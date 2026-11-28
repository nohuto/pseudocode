/*
 * XREFs of ?_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ @ 0x1803AD7FC
 * Callers:
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x1803AD1D0 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 * Callees:
 *     SHCreateSharedMutex @ 0x18008F898 (SHCreateSharedMutex.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800C9700 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CUdfFormatter::_OpenMutexForDrive(CUdfFormatter *this)
{
  int v2; // ebx
  __int64 v3; // rcx
  WCHAR pszRoot[4]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int16 v6[8]; // [rsp+28h] [rbp-50h] BYREF
  __int128 v7; // [rsp+38h] [rbp-40h]
  __int64 v8; // [rsp+48h] [rbp-30h]
  int v9; // [rsp+50h] [rbp-28h]
  __int64 v10; // [rsp+54h] [rbp-24h]

  v2 = -2147467259;
  if ( PathBuildRootW(pszRoot, *(_DWORD *)this) )
  {
    v9 = *(_DWORD *)L"_";
    *(_OWORD *)v6 = *(_OWORD *)L"UdfFormatterForDrive_";
    pszRoot[1] = 0;
    v8 = *(_QWORD *)L"rive_";
    v7 = *(_OWORD *)L"tterForDrive_";
    v10 = 0LL;
    v2 = StringCchCatW(v6, 26LL, (char *)pszRoot);
    if ( v2 >= 0 )
    {
      v2 = SHCreateSharedMutex(v3, v6, (_QWORD *)this + 4);
      if ( v2 >= 0 )
      {
        if ( WaitForSingleObject(*((HANDLE *)this + 4), 0) )
        {
          v2 = -2147467259;
          CloseHandle(*((HANDLE *)this + 4));
          *((_QWORD *)this + 4) = 0LL;
        }
        else
        {
          return 0;
        }
      }
    }
  }
  return (unsigned int)v2;
}
