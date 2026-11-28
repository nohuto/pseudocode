/*
 * XREFs of sub_180562F90 @ 0x180562F90
 * Callers:
 *     sub_180562F28 @ 0x180562F28 (sub_180562F28.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1805630CC @ 0x1805630CC (sub_1805630CC.c)
 */

__int64 __fastcall sub_180562F90(PCWSTR pszPathIn, PCWSTR pszMore)
{
  HRESULT v3; // ebx
  HANDLE FirstFileW; // rdi
  HRESULT v5; // eax
  HRESULT v6; // eax
  _WIN32_FIND_DATAW FindFileData; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR v9[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR pszPathOut[264]; // [rsp+480h] [rbp+380h] BYREF

  v3 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore);
  if ( v3 >= 0 )
  {
    v3 = -2147023727;
    FirstFileW = FindFirstFileW(pszPathOut, &FindFileData);
    if ( FirstFileW != (HANDLE)-1LL )
    {
      v3 = sub_1805630CC(0LL, 0LL, 0LL);
      do
      {
        if ( FindFileData.cFileName[0] != 46
          || FindFileData.cFileName[1] && (FindFileData.cFileName[1] != 46 || FindFileData.cFileName[2]) )
        {
          v5 = PathCchCombine(v9, 0x104uLL, pszPathIn, FindFileData.cFileName);
          if ( v5 >= 0 )
            v5 = sub_1805630CC(0LL, v9, FindFileData.dwFileAttributes);
          if ( v3 >= 0 )
            v3 = v5;
        }
      }
      while ( FindNextFileW(FirstFileW, &FindFileData) );
      v6 = sub_1805630CC(0LL, 0LL, 1LL);
      if ( v3 >= 0 )
        v3 = v6;
      FindClose(FirstFileW);
    }
  }
  return (unsigned int)v3;
}
