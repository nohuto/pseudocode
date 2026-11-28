/*
 * XREFs of ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x1804CF4DC
 * Callers:
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1804CE960 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18008BC30 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?GetCount@CUACount@@QEAAIW4_tagCOUNTTYPE@@@Z @ 0x18008BD8C (-GetCount@CUACount@@QEAAIW4_tagCOUNTTYPE@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x18008CE54 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x18008D0B8 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18008D46C (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804CF068 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z @ 0x1804CF8F4 (-_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z.c)
 */

__int64 __fastcall CUADBLog::SetExcludeNewAppFromMFU(__int64 SecuritySet, const struct FNNRW3 *a2, int a3)
{
  int v6; // r14d
  __int64 v7; // rcx
  char *v8; // rdi
  int CountWithDefault; // edi
  int Count; // eax
  const struct FNNRW3 *v11; // r8
  int v12; // edx
  _QWORD v14[2]; // [rsp+20h] [rbp-49h] BYREF
  _BYTE v15[12]; // [rsp+30h] [rbp-39h] BYREF
  int v16; // [rsp+3Ch] [rbp-2Dh]
  char v17; // [rsp+40h] [rbp-29h] BYREF
  int v18; // [rsp+68h] [rbp-1h]
  int v19; // [rsp+74h] [rbp+Bh]
  int v20; // [rsp+80h] [rbp+17h]

  v6 = 0;
  if ( (unsigned int)CUADBLog::_TryLockShort((CUADBLog *)SecuritySet) )
  {
    memset_0(v15, 0, 0x48uLL);
    v18 = -1;
    v7 = 10LL;
    v8 = &v17;
    while ( v7 )
    {
      *(_DWORD *)v8 = -1082130432;
      v8 += 4;
      --v7;
    }
    v20 &= 0xFFFFFFF8;
    CountWithDefault = CUADBLog::_GetCountWithDefault(SecuritySet, a2, 0, (struct CUACount *)v15);
    if ( CountWithDefault >= 0 )
    {
      Count = CUACount::GetCount((__int64)v15, 0);
      v12 = 1;
      if ( Count || (unsigned int)CUACount::GetCount((__int64)v15, 1) || v16 )
        v6 = v12;
      v19 = a3;
      v14[0] = SecuritySet;
      v14[1] = a2;
      CountWithDefault = CUACount::SaveTo((CUACount *)v15, v12, v11, (struct NRWINFO *)v14);
      if ( CountWithDefault >= 0 )
        CUADBLog::_SaveSession((CUADBLog *)SecuritySet);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(SecuritySet + 48));
  }
  else
  {
    CountWithDefault = CUADBLog::_QueueDeleteOrRename(SecuritySet, a3 != 0 ? 2 : 0, a2, 0LL);
  }
  if ( v6 )
    return (unsigned int)CUADBLog::DeleteEntry2(SecuritySet, a2, 0);
  return (unsigned int)CountWithDefault;
}
