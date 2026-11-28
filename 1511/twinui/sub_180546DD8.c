/*
 * XREFs of sub_180546DD8 @ 0x180546DD8
 * Callers:
 *     sub_180546F3C @ 0x180546F3C (sub_180546F3C.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_18005756C @ 0x18005756C (sub_18005756C.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_18058D234 @ 0x18058D234 (sub_18058D234.c)
 */

__int64 __fastcall sub_180546DD8(WCHAR *lpString2, PCNZWCH sourceString, PWSTR pszPathOut)
{
  WCHAR *v4; // rbx
  int v6; // edi
  unsigned int v7; // edi
  int v8; // r9d
  int v9; // eax
  PCWSTR pszPathIn; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h]
  __int64 v13; // [rsp+40h] [rbp-28h]
  __int64 v14; // [rsp+80h] [rbp+18h] BYREF

  *pszPathOut = 0;
  v4 = pszPathOut;
  v6 = sub_18005756C(lpString2, 0x208uLL, &v14);
  if ( v6 < 0 )
    return (unsigned int)v6;
  v7 = v14;
  v8 = v14;
  if ( (unsigned int)v14 > 8 )
    v8 = 8;
  if ( CompareStringOrdinal(L"file:///", 8, lpString2, v8, 1) == 2 )
  {
    v9 = SHExpandEnvironmentStringsW(lpString2 + 8, v4, 520LL);
  }
  else
  {
    if ( v7 > 0x14 )
      v7 = 20;
    if ( CompareStringOrdinal(L"ms-appdata:///local/", 20, lpString2, v7, 1) == 2 )
    {
      pszPathIn = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      sub_1800C57DC((__int64)&pszPathIn);
      v12 = -1LL;
      v13 = -1LL;
      v6 = sub_18058D234(sourceString);
      if ( v6 >= 0 )
        v6 = PathCchCombine(v4, 0x208uLL, pszPathIn, lpString2 + 20);
      sub_1800C57DC((__int64)&pszPathIn);
      goto LABEL_14;
    }
    v9 = sub_18004C07C(v4, 520LL, (__int64)lpString2);
  }
  v6 = v9;
LABEL_14:
  if ( v6 >= 0 )
  {
    while ( *v4 )
    {
      if ( *v4 == 47 )
        *v4 = 92;
      ++v4;
    }
  }
  return (unsigned int)v6;
}
