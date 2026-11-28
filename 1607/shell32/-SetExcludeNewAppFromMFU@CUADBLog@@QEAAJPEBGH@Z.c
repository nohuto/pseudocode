/*
 * XREFs of ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x1804D2C28
 * Callers:
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1804D20E0 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?GetCount@CUACount@@QEAAIW4_tagCOUNTTYPE@@@Z @ 0x180098044 (-GetCount@CUACount@@QEAAIW4_tagCOUNTTYPE@@@Z.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x180098064 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x180098E20 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x180099C0C (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180099CB8 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804D27F8 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z @ 0x1804D3030 (-_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z.c)
 */

__int64 __fastcall CUADBLog::SetExcludeNewAppFromMFU(CUADBLog *this, unsigned __int16 *a2, int a3)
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
  if ( (unsigned int)CUADBLog::_TryLockShort(this) )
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
    CountWithDefault = CUADBLog::_GetCountWithDefault((const WCHAR *)this, a2, 0, (struct CUACount *)v15);
    if ( CountWithDefault >= 0 )
    {
      Count = CUACount::GetCount((__int64)v15, 0);
      v12 = 1;
      if ( Count || (unsigned int)CUACount::GetCount((__int64)v15, 1) || v16 )
        v6 = v12;
      v19 = a3;
      v14[0] = this;
      v14[1] = a2;
      CountWithDefault = CUACount::SaveTo((CUACount *)v15, v12, v11, (struct NRWINFO *)v14);
      if ( CountWithDefault >= 0 )
        CUADBLog::_SaveSession(this);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  }
  else
  {
    CountWithDefault = CUADBLog::_QueueDeleteOrRename(this, a3 != 0 ? 2 : 0, a2, 0LL);
  }
  if ( v6 )
    return (unsigned int)CUADBLog::DeleteEntry2(this, a2, 0);
  return (unsigned int)CountWithDefault;
}
