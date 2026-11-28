/*
 * XREFs of GetLocalizedName @ 0x180293AB4
 * Callers:
 *     GetMUIString @ 0x180291BF8 (GetMUIString.c)
 *     MatchStandardNameEnumProc @ 0x180294620 (MatchStandardNameEnumProc.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     StringCchCopyW @ 0x18029212C (StringCchCopyW.c)
 *     StringCchCatW @ 0x180292C1C (StringCchCatW.c)
 *     FindResourceId @ 0x1802936C4 (FindResourceId.c)
 *     GetStringFromReg @ 0x180294280 (GetStringFromReg.c)
 *     LoadStringResource @ 0x1802944D4 (LoadStringResource.c)
 *     LoadMUILibraryW @ 0x18029510C (LoadMUILibraryW.c)
 */

__int64 __fastcall GetLocalizedName(
        HKEY hKey,
        __int64 a2,
        const WCHAR *a3,
        const WCHAR *a4,
        STRSAFE_LPWSTR pszDest,
        size_t cchDest)
{
  int StringFromReg; // ebx
  BOOL v10; // esi
  bool v11; // zf
  DWORD v12; // edx
  LANGID v13; // r8
  HINSTANCE MUILibraryW; // rdi
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  DWORD cbData; // [rsp+34h] [rbp-CCh] BYREF
  wchar_t v18[20]; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t pszSrc[128]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+160h] [rbp+60h] BYREF

  StringFromReg = -2147467259;
  v10 = 0;
  memset_0(pszSrc, 0, sizeof(pszSrc));
  cbData = 256;
  v11 = dword_1804589B4 == 0;
  *pszDest = 0;
  if ( !v11 )
    goto LABEL_12;
  dword_1804589B4 = 1;
  if ( GetSystemDirectoryW(Buffer, 0x104u) )
  {
    if ( StringCchCatW((STRSAFE_LPWSTR)Buffer, 0x104uLL, L"\\tzres.dll") >= 0 )
    {
      MUILibraryW = LoadMUILibraryW(Buffer, v12, v13);
      if ( MUILibraryW )
      {
        memset_0(v18, 0, 0x24uLL);
        dword_1804589B4 = 0;
        v10 = 1;
        StringFromReg = GetStringFromReg(hKey, a3, v18, 0x12uLL, 18);
        if ( StringFromReg >= 0 )
        {
          StringFromReg = FindResourceId(v18, &v16);
          if ( StringFromReg >= 0 )
          {
            StringFromReg = LoadStringResource(MUILibraryW);
            if ( StringFromReg >= 0 )
            {
              StringFromReg = StringCchCopyW(pszDest, (unsigned int)cchDest, pszSrc);
              v10 = StringFromReg < 0;
            }
          }
        }
        FreeLibrary(MUILibraryW);
      }
    }
  }
  if ( dword_1804589B4 || v10 )
  {
LABEL_12:
    StringFromReg = -2147467259;
    if ( !RegQueryValueExW(hKey, a4, 0LL, 0LL, (LPBYTE)pszSrc, &cbData) )
    {
      StringFromReg = StringCchCopyW(pszDest, (unsigned int)cchDest, pszSrc);
      if ( StringFromReg >= 0 )
        return 262659;
    }
  }
  return (unsigned int)StringFromReg;
}
