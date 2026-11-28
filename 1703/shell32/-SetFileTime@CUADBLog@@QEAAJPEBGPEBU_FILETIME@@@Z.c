/*
 * XREFs of ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z @ 0x1804542A4
 * Callers:
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1804536D0 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x180083BB8 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x180084FE8 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?_SaveSession@CUADBLog@@IEAAJXZ @ 0x180086050 (-_SaveSession@CUADBLog@@IEAAJXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180086108 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

__int64 __fastcall CUADBLog::SetFileTime(CUADBLog *this, const unsigned __int16 *a2, const struct _FILETIME *a3)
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
  if ( (unsigned int)CUADBLog::_TryLockShort(this) )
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
    CountWithDefault = CUADBLog::_GetCountWithDefault((const WCHAR *)this, a2, 0, (struct CUACount *)v12);
    if ( CountWithDefault >= 0 )
    {
      v15 = (__int64)*a3;
      v11[0] = this;
      v11[1] = a2;
      CountWithDefault = CUACount::SaveTo((CUACount *)v12, 1, v9, (struct NRWINFO *)v11);
      if ( CountWithDefault >= 0 )
        CUADBLog::_SaveSession((WCHAR *)this);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  }
  return (unsigned int)CountWithDefault;
}
