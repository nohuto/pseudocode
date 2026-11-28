/*
 * XREFs of ?PathGetVolumeRoot@@YAJPEBGPEAG_K@Z @ 0x1800AAFB0
 * Callers:
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x1800AB320 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?PathResolveReparsePoints@@YAJPEBGPEAG_K@Z @ 0x180318488 (-PathResolveReparsePoints@@YAJPEBGPEAG_K@Z.c)
 */

__int64 __fastcall PathGetVolumeRoot(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  int Error; // ebx
  DWORD FileAttributesW; // eax
  __int64 v5; // rcx
  unsigned __int64 v6; // r8
  __int16 v7; // di
  WCHAR pszPath[264]; // [rsp+20h] [rbp-238h] BYREF

  *a2 = 0;
  Error = StringCchCopyW(pszPath, 0x104uLL, a1);
  if ( Error >= 0 )
  {
    if ( !PathRemoveFileSpecW(pszPath) || PathIsRootW(pszPath) )
    {
      Error = 0;
    }
    else
    {
      do
      {
        FileAttributesW = GetFileAttributesW(pszPath);
        v7 = FileAttributesW;
        if ( FileAttributesW == -1 )
        {
          Error = ResultFromKnownLastError(v5);
          if ( Error < 0 )
            return (unsigned int)Error;
        }
        else
        {
          Error = 0;
        }
        if ( (v7 & 0x10) != 0 && (v7 & 0x400) != 0 )
        {
          Error = PathResolveReparsePoints(pszPath, pszPath, v6);
          if ( Error == 1 )
            break;
        }
        if ( Error < 0 )
          return (unsigned int)Error;
      }
      while ( PathRemoveFileSpecW(pszPath) && !PathIsRootW(pszPath) );
    }
    if ( Error >= 0 )
    {
      Error = StringCchCopyW(a2, 0x104uLL, pszPath);
      if ( Error >= 0 )
        return (unsigned int)PathCchAddBackslash(a2, 0x104uLL);
    }
  }
  return (unsigned int)Error;
}
