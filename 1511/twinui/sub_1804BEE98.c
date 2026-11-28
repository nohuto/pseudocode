/*
 * XREFs of sub_1804BEE98 @ 0x1804BEE98
 * Callers:
 *     sub_1804BDE68 @ 0x1804BDE68 (sub_1804BDE68.c)
 *     sub_1804BE474 @ 0x1804BE474 (sub_1804BE474.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1804BD56C @ 0x1804BD56C (sub_1804BD56C.c)
 *     sub_1804BF1D0 @ 0x1804BF1D0 (sub_1804BF1D0.c)
 */

signed __int32 __fastcall sub_1804BEE98(__int64 a1)
{
  signed __int32 result; // eax
  void **v2; // rbx
  WCHAR pszUniqueName[264]; // [rsp+30h] [rbp-228h] BYREF

  result = 0;
  v2 = (void **)(a1 + 24);
  if ( !*(_QWORD *)(a1 + 24) )
  {
    result = sub_1804BF1D0();
    if ( result >= 0 )
    {
      if ( PathMakeUniqueName(pszUniqueName, 0x104u, L"StQlTn.png", L"StQlTn.png", &pszDest) )
        return sub_1804BD56C((const wchar_t *)pszUniqueName, 260, v2);
      result = sub_1800B1F90();
      if ( result >= 0 )
        return sub_1804BD56C((const wchar_t *)pszUniqueName, 260, v2);
    }
  }
  return result;
}
