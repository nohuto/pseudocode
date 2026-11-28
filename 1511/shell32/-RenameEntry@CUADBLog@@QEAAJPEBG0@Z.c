/*
 * XREFs of ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x1804CF2C0
 * Callers:
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x18008CDC4 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18008D578 (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x1804CE860 (-RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z.c)
 * Callees:
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18008BC30 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x18008CE54 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x18008D0B8 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18008D46C (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_CheckRenameNMaxEntries@CUADBLog@@IEAAJPEBG0@Z @ 0x1804CF820 (-_CheckRenameNMaxEntries@CUADBLog@@IEAAJPEBG0@Z.c)
 *     ?_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z @ 0x1804CF8F4 (-_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z.c)
 */

__int64 __fastcall CUADBLog::RenameEntry(__int64 SecuritySet, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  char *v6; // rdi
  __int64 i; // rcx
  const struct FNNRW3 *v8; // r8
  int v9; // edi
  const struct FNNRW3 *v10; // r8
  __int64 v12; // [rsp+20h] [rbp-49h] BYREF
  const unsigned __int16 *v13; // [rsp+28h] [rbp-41h]
  _BYTE v14[16]; // [rsp+30h] [rbp-39h] BYREF
  char v15; // [rsp+40h] [rbp-29h] BYREF
  int v16; // [rsp+68h] [rbp-1h]
  int v17; // [rsp+80h] [rbp+17h]

  if ( (unsigned int)CUADBLog::_TryLockShort((CUADBLog *)SecuritySet) )
  {
    memset_0(v14, 0, 0x48uLL);
    v16 = -1;
    v6 = &v15;
    for ( i = 10LL; i; --i )
    {
      *(_DWORD *)v6 = -1082130432;
      v6 += 4;
    }
    v17 &= 0xFFFFFFF8;
    if ( (unsigned int)CUADBLog::_GetCountWithDefault(SecuritySet, (const struct FNNRW3 *)a2, 0, (struct CUACount *)v14) )
    {
      v9 = -2147467259;
    }
    else
    {
      v12 = SecuritySet;
      v13 = a3;
      v9 = CUACount::SaveTo((CUACount *)v14, 1, v8, (struct NRWINFO *)&v12);
      if ( v9 >= 0 )
      {
        v17 |= 4u;
        v13 = a2;
        v9 = CUACount::SaveTo((CUACount *)v14, 1, v10, (struct NRWINFO *)&v12);
        if ( v9 >= 0 )
        {
          v9 = CUADBLog::_CheckRenameNMaxEntries((CUADBLog *)SecuritySet, a2, a3);
          if ( v9 >= 0 )
            CUADBLog::_SaveSession((CUADBLog *)SecuritySet);
        }
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(SecuritySet + 48));
  }
  else
  {
    return (unsigned int)CUADBLog::_QueueDeleteOrRename(SecuritySet, 1LL, a2, a3);
  }
  return (unsigned int)v9;
}
