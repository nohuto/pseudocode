/*
 * XREFs of ?GetVolumeMountPath@@YAJPEBGPEAG_K@Z @ 0x1800AAD40
 * Callers:
 *     ?_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ @ 0x1800A7A40 (-_EnsureVolumeRootRBs@CRecycleBinManager@@AEAAJXZ.c)
 *     ?GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z @ 0x1800AACB8 (-GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetVolumeMountPath(LPCWSTR lpszVolumeName, unsigned __int16 *a2)
{
  __int64 v4; // rcx
  int Error; // ebx
  WCHAR *v6; // rax
  WCHAR *v7; // rdi
  __int64 v8; // rcx
  const WCHAR *i; // rbx
  const unsigned __int16 *v10; // r8
  __int64 v12; // rax
  DWORD cchReturnLength; // [rsp+20h] [rbp-28h] BYREF

  if ( GetVolumePathNamesForVolumeNameW(lpszVolumeName, 0LL, 0, &cchReturnLength) )
    return (unsigned int)-2147467259;
  Error = ResultFromKnownLastError(v4);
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
        || (Error = ResultFromKnownLastError(v8), Error >= 0) )
      {
        for ( i = v7; *i; i += v12 + 1 )
        {
          if ( PathIsRootW(i) )
            break;
          v12 = -1LL;
          do
            ++v12;
          while ( i[v12] );
        }
        v10 = v7;
        if ( *i )
          v10 = i;
        Error = StringCchCopyW(a2, 0x104uLL, v10);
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
