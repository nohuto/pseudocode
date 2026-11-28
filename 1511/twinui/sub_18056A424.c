/*
 * XREFs of sub_18056A424 @ 0x18056A424
 * Callers:
 *     sub_180427C28 @ 0x180427C28 (sub_180427C28.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18056A794 @ 0x18056A794 (sub_18056A794.c)
 */

__int64 __fastcall sub_18056A424(WCHAR *a1, WCHAR *a2)
{
  int v3; // ebx
  DWORD pcchUnescaped; // [rsp+30h] [rbp-248h] BYREF
  LPCWSTR lpszUrlName[3]; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszUnescaped[264]; // [rsp+50h] [rbp-228h] BYREF

  pcchUnescaped = 260;
  v3 = UrlUnescapeW(a1, pszUnescaped, &pcchUnescaped, 0);
  if ( v3 >= 0 )
  {
    sub_18056A794(pszUnescaped);
    memset(lpszUrlName, 0, sizeof(lpszUrlName));
    v3 = sub_1800C5F00((wchar_t **)lpszUrlName, L"%s%s%s", L"temp:", pszUnescaped, L"\\thumb");
    if ( v3 >= 0 )
    {
      if ( CreateUrlCacheEntryW(lpszUrlName[0], 0, L"png", a2, 0) )
        v3 = 0;
      else
        v3 = sub_1800B1F90();
    }
    sub_1800C57DC((__int64)lpszUrlName);
  }
  return (unsigned int)v3;
}
