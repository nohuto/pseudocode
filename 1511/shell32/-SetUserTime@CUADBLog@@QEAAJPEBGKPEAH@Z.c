/*
 * XREFs of ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1804CF700
 * Callers:
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1804CE960 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18008BC30 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x18008CE54 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x18008CEE4 (-_CheckSessionExpired@CUADBLog@@IEAAHXZ.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x18008D0B8 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18008D46C (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x18008D640 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CUADBLog::SetUserTime(__int64 SecuritySet, const struct FNNRW3 *a2, int a3, int *a4)
{
  int CountWithDefault; // edi
  char *v9; // rdi
  __int64 i; // rcx
  const struct FNNRW3 *v11; // rdx
  const struct FNNRW3 *v12; // r8
  _QWORD v14[2]; // [rsp+20h] [rbp-69h] BYREF
  _BYTE v15[12]; // [rsp+30h] [rbp-59h] BYREF
  int v16; // [rsp+3Ch] [rbp-4Dh]
  char v17; // [rsp+40h] [rbp-49h] BYREF
  int v18; // [rsp+68h] [rbp-21h]
  __int64 v19; // [rsp+78h] [rbp-11h]
  int v20; // [rsp+80h] [rbp-9h]

  *a4 = 0;
  CountWithDefault = 0;
  if ( (unsigned int)CUADBLog::_TryLockShort((CUADBLog *)SecuritySet) )
  {
    memset_0(v15, 0, 0x48uLL);
    v18 = -1;
    v9 = &v17;
    for ( i = 10LL; i; --i )
    {
      *(_DWORD *)v9 = -1082130432;
      v9 += 4;
    }
    v20 &= 0xFFFFFFF8;
    CountWithDefault = CUADBLog::_GetCountWithDefault(SecuritySet, a2, 0, (struct CUACount *)v15);
    if ( CountWithDefault >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 48LL))(v19, (unsigned int)(a3 - v16));
      v16 = a3;
      CUADBLog::_CheckUpdateNMax((CUADBLog *)SecuritySet, (char *)a2, (struct CUACount *)v15);
      v14[0] = SecuritySet;
      v14[1] = a2;
      CountWithDefault = CUACount::SaveTo((CUACount *)v15, 1, v12, (struct NRWINFO *)v14);
      if ( CountWithDefault >= 0 )
        CUADBLog::_SaveSession((CUADBLog *)SecuritySet);
    }
    *a4 = CUADBLog::_CheckSessionExpired((CUADBLog *)SecuritySet, v11);
    LeaveCriticalSection((LPCRITICAL_SECTION)(SecuritySet + 48));
  }
  return (unsigned int)CountWithDefault;
}
