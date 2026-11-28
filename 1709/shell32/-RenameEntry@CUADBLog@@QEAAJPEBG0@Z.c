/*
 * XREFs of ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x180456A48
 * Callers:
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x1800C64F4 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x180455FA0 (-RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z.c)
 * Callees:
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800C5D94 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x1800C65A4 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x1800C6D3C (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x1800C75E0 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?_CheckRenameNMaxEntries@CUADBLog@@IEAAJPEBG0@Z @ 0x180456F68 (-_CheckRenameNMaxEntries@CUADBLog@@IEAAJPEBG0@Z.c)
 *     ?_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z @ 0x180457038 (-_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z.c)
 */

__int64 __fastcall CUADBLog::RenameEntry(CUADBLog *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  char *v6; // rdi
  __int64 i; // rcx
  const struct FNNRW3 *v8; // r8
  int v9; // edi
  const struct FNNRW3 *v10; // r8
  CUADBLog *v12; // [rsp+20h] [rbp-49h] BYREF
  const unsigned __int16 *v13; // [rsp+28h] [rbp-41h]
  _BYTE v14[16]; // [rsp+30h] [rbp-39h] BYREF
  char v15; // [rsp+40h] [rbp-29h] BYREF
  int v16; // [rsp+68h] [rbp-1h]
  int v17; // [rsp+80h] [rbp+17h]

  if ( (unsigned int)CUADBLog::_TryLockShort(this) )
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
    if ( (unsigned int)CUADBLog::_GetCountWithDefault((const WCHAR *)this, a2, 0, (struct CUACount *)v14) )
    {
      v9 = -2147467259;
    }
    else
    {
      v12 = this;
      v13 = a3;
      v9 = CUACount::SaveTo((CUACount *)v14, 1, v8, (struct NRWINFO *)&v12);
      if ( v9 >= 0 )
      {
        v17 |= 4u;
        v13 = a2;
        v9 = CUACount::SaveTo((CUACount *)v14, 1, v10, (struct NRWINFO *)&v12);
        if ( v9 >= 0 )
        {
          v9 = CUADBLog::_CheckRenameNMaxEntries(this, a2, a3);
          if ( v9 >= 0 )
            CUADBLog::_SaveSession(this);
        }
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  }
  else
  {
    return (unsigned int)CUADBLog::_QueueDeleteOrRename(this, 1LL, a2, a3);
  }
  return (unsigned int)v9;
}
