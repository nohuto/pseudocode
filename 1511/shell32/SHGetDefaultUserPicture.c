/*
 * XREFs of SHGetDefaultUserPicture @ 0x1802C5480
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHGetUserPicturePath @ 0x1802C5610 (SHGetUserPicturePath.c)
 */

__int64 __fastcall SHGetDefaultUserPicture(char *a1, unsigned int a2)
{
  __int64 v2; // r15
  __int64 result; // rax
  int v5; // esi
  HANDLE FirstFileW; // rbx
  unsigned int v7; // edi
  _WIN32_FIND_DATAW FindFileData; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pszPath[264]; // [rsp+270h] [rbp+170h] BYREF

  v2 = a2;
  result = SHGetUserPicturePath(0LL, 2LL, pszPath, 260LL);
  if ( (int)result >= 0 )
  {
    v5 = 0;
    if ( PathCchAppend(pszPath, 0x104uLL, L"*.*") < 0 )
      return 2147500037LL;
    FirstFileW = FindFirstFileW(pszPath, &FindFileData);
    if ( !Seed )
      Seed = GetTickCount();
    if ( FirstFileW == (HANDLE)-1LL )
      return 2147500037LL;
    v7 = 0;
    do
    {
      if ( FindFileData.cFileName[0] != 46
        || FindFileData.cFileName[1] && (FindFileData.cFileName[1] != 46 || FindFileData.cFileName[2]) )
      {
        ++v7;
        if ( RtlRandomEx(&Seed) <= 0x7FFFFFFF / v7 )
        {
          v5 = 1;
          PathRemoveFileSpecW(pszPath);
          PathCchAppend(pszPath, 0x104uLL, FindFileData.cFileName);
        }
      }
    }
    while ( FindNextFileW(FirstFileW, &FindFileData) && v7 < 0x64 );
    FindClose(FirstFileW);
    if ( !v5 )
      return 2147500037LL;
    else
      return StringCchCopyW(a1, v2, (char *)pszPath);
  }
  return result;
}
