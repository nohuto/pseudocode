/*
 * XREFs of ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z @ 0x1804CF610
 * Callers:
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1804CE960 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18008BC30 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x18008CE54 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x18008D0B8 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18008D46C (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CUADBLog::SetFileTime(__int64 SecuritySet, const struct FNNRW3 *a2, const struct _FILETIME *a3)
{
  int CountWithDefault; // edi
  char *v7; // rdi
  __int64 i; // rcx
  const struct FNNRW3 *v9; // r8
  _QWORD v11[2]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v12[16]; // [rsp+30h] [rbp-88h] BYREF
  char v13; // [rsp+40h] [rbp-78h] BYREF
  int v14; // [rsp+68h] [rbp-50h]
  __int64 v15; // [rsp+6Ch] [rbp-4Ch]
  int v16; // [rsp+80h] [rbp-38h]

  CountWithDefault = 0;
  if ( (unsigned int)CUADBLog::_TryLockShort((CUADBLog *)SecuritySet) )
  {
    memset_0(v12, 0, 0x48uLL);
    v14 = -1;
    v7 = &v13;
    for ( i = 10LL; i; --i )
    {
      *(_DWORD *)v7 = -1082130432;
      v7 += 4;
    }
    v16 &= 0xFFFFFFF8;
    CountWithDefault = CUADBLog::_GetCountWithDefault(SecuritySet, a2, 0, (struct CUACount *)v12);
    if ( CountWithDefault >= 0 )
    {
      v15 = (__int64)*a3;
      v11[0] = SecuritySet;
      v11[1] = a2;
      CountWithDefault = CUACount::SaveTo((CUACount *)v12, 1, v9, (struct NRWINFO *)v11);
      if ( CountWithDefault >= 0 )
        CUADBLog::_SaveSession((CUADBLog *)SecuritySet);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(SecuritySet + 48));
  }
  return (unsigned int)CountWithDefault;
}
