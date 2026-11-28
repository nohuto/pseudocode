/*
 * XREFs of ?CopyFileAndUpdatePS@SecondaryTileHelpers@@SAJPEAUIPropertyStore@@HPEBG111@Z @ 0x18058CD90
 * Callers:
 *     ?FixUpImagePropertiesAndCopyFiles@SecondaryTileHelpers@@SAJW4FUIPACFOPTIONS@@PEAUIPropertyStore@@P6AJ1HPEBG222@ZP6AJ2@Z@Z @ 0x18058D57C (-FixUpImagePropertiesAndCopyFiles@SecondaryTileHelpers@@SAJW4FUIPACFOPTIONS@@PEAUIPropertyStore@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?UpdatePS@SecondaryTileHelpers@@SAJPEAUIPropertyStore@@HPEBG111@Z @ 0x18058E02C (-UpdatePS@SecondaryTileHelpers@@SAJPEAUIPropertyStore@@HPEBG111@Z.c)
 */

__int64 __fastcall SecondaryTileHelpers::CopyFileAndUpdatePS(
        struct IPropertyStore *a1,
        int a2,
        LPCWSTR lpExistingFileName,
        const unsigned __int16 *a4,
        char *lpNewFileName,
        unsigned __int16 *a6)
{
  int Error; // ecx
  int v11; // eax
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v14; // [rsp+20h] [rbp-268h]
  WCHAR pszPath[264]; // [rsp+30h] [rbp-258h] BYREF

  Error = StringCchCopyW((char *)pszPath, 260LL, lpNewFileName);
  if ( Error >= 0 )
  {
    Error = PathCchRemoveFileSpec(pszPath, 0x104uLL);
    if ( Error >= 0 )
    {
      v11 = STORAGE_SHCreateDirectory(0LL, pszPath);
      Error = v11;
      if ( v11 > 0 )
        Error = (unsigned __int16)v11 | 0x80070000;
      if ( (int)(Error + 0x80000000) < 0 || Error == -2147024713 )
      {
        if ( CopyFileW(lpExistingFileName, (LPCWSTR)lpNewFileName, 1) )
          return (unsigned int)SecondaryTileHelpers::UpdatePS(a1, a2, v12, a4, v14, a6);
        Error = ResultFromKnownLastError();
        if ( ((Error + 0x80000000) & 0x80000000) != 0 || Error == -2147024816 )
          return (unsigned int)SecondaryTileHelpers::UpdatePS(a1, a2, v12, a4, v14, a6);
      }
    }
  }
  return (unsigned int)Error;
}
