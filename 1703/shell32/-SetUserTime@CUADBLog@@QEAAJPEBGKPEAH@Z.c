/*
 * XREFs of ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18045438C
 * Callers:
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1804536D0 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x180083BB8 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x180084FE8 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x18008583C (-_CheckSessionExpired@CUADBLog@@IEAAHXZ.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x180085870 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x180086050 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180086108 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUADBLog::SetUserTime(CUADBLog *this, unsigned __int16 *a2, int a3, int *a4)
{
  int CountWithDefault; // edi
  char *v9; // rdi
  __int64 i; // rcx
  const struct FNNRW3 *v11; // r8
  _QWORD v13[2]; // [rsp+20h] [rbp-59h] BYREF
  _BYTE v14[12]; // [rsp+30h] [rbp-49h] BYREF
  int v15; // [rsp+3Ch] [rbp-3Dh]
  char v16; // [rsp+40h] [rbp-39h] BYREF
  int v17; // [rsp+68h] [rbp-11h]
  __int64 v18; // [rsp+78h] [rbp-1h]
  int v19; // [rsp+80h] [rbp+7h]

  *a4 = 0;
  CountWithDefault = 0;
  if ( (unsigned int)CUADBLog::_TryLockShort(this) )
  {
    memset_0(v14, 0, 0x48uLL);
    v17 = -1;
    v9 = &v16;
    for ( i = 10LL; i; --i )
    {
      *(_DWORD *)v9 = -1082130432;
      v9 += 4;
    }
    v19 &= 0xFFFFFFF8;
    CountWithDefault = CUADBLog::_GetCountWithDefault((const WCHAR *)this, a2, 0, (struct CUACount *)v14);
    if ( CountWithDefault >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 48LL))(v18, (unsigned int)(a3 - v15));
      v15 = a3;
      CUADBLog::_CheckUpdateNMax(this, (char *)a2, (struct CUACount *)v14);
      v13[0] = this;
      v13[1] = a2;
      CountWithDefault = CUACount::SaveTo((CUACount *)v14, 1, v11, (struct NRWINFO *)v13);
      if ( CountWithDefault >= 0 )
        CUADBLog::_SaveSession((WCHAR *)this);
    }
    *a4 = CUADBLog::_CheckSessionExpired((WCHAR *)this);
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  }
  return (unsigned int)CountWithDefault;
}
