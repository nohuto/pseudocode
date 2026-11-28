/*
 * XREFs of ?GetVolumeMountPath@@YAJPEBGPEAG_K@Z @ 0x1800AC214
 * Callers:
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ @ 0x18005526C (-_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ.c)
 *     ?GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z @ 0x1800AC18C (-GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall GetVolumeMountPath(LPCWSTR lpszVolumeName, unsigned __int16 *a2)
{
  signed int LastError; // eax
  int Error; // ebx
  WCHAR *v6; // rax
  WCHAR *v7; // rsi
  const WCHAR *i; // rbx
  const WCHAR *v9; // rdx
  __int64 v10; // rcx
  signed __int64 v11; // rdx
  unsigned __int16 v12; // ax
  __int64 v14; // rax
  DWORD cchReturnLength; // [rsp+20h] [rbp-28h] BYREF

  if ( GetVolumePathNamesForVolumeNameW(lpszVolumeName, 0LL, 0, &cchReturnLength) )
    return (unsigned int)-2147467259;
  LastError = GetLastError();
  Error = LastError;
  if ( LastError > 0 )
    Error = (unsigned __int16)LastError | 0x80070000;
  if ( Error >= 0 )
    return (unsigned int)-2147467259;
  if ( Error != -2147024662 )
    return (unsigned int)Error;
  if ( cchReturnLength <= 2 )
    return (unsigned int)-2147467259;
  if ( is_mul_ok(cchReturnLength, 2uLL) )
  {
    v6 = (WCHAR *)LocalAlloc(0x40u, 2LL * cchReturnLength);
    v7 = v6;
    if ( v6 )
    {
      if ( GetVolumePathNamesForVolumeNameW(lpszVolumeName, v6, cchReturnLength, &cchReturnLength)
        || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        for ( i = v7; *i; i += v14 + 1 )
        {
          if ( PathIsRootW(i) )
            break;
          v14 = -1LL;
          do
            ++v14;
          while ( i[v14] );
        }
        v9 = v7;
        v10 = 260LL;
        if ( *i )
          v9 = i;
        Error = 0;
        v11 = (char *)v9 - (char *)a2;
        do
        {
          if ( v10 == -2147483386 )
            break;
          v12 = *(unsigned __int16 *)((char *)a2 + v11);
          if ( !v12 )
            break;
          *a2++ = v12;
          --v10;
        }
        while ( v10 );
        if ( !v10 )
        {
          --a2;
          Error = -2147024774;
        }
        *a2 = 0;
      }
      LocalFree(v7);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)Error;
}
