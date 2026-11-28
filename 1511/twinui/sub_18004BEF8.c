/*
 * XREFs of sub_18004BEF8 @ 0x18004BEF8
 * Callers:
 *     sub_18004CCE0 @ 0x18004CCE0 (sub_18004CCE0.c)
 *     sub_18004D7A8 @ 0x18004D7A8 (sub_18004D7A8.c)
 *     sub_18038A854 @ 0x18038A854 (sub_18038A854.c)
 *     sub_1804B6304 @ 0x1804B6304 (sub_1804B6304.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 */

__int64 __fastcall sub_18004BEF8(LPCWSTR psz, PCWSTR pszMore, char a3, WCHAR **a4)
{
  HRESULT v7; // ebx
  WCHAR *v8; // rsi
  __int64 v9; // r14
  __int64 v10; // rax
  size_t v11; // r15
  bool v12; // zf
  HRESULT v14; // eax
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  v7 = 0;
  v8 = 0LL;
  v9 = 0LL;
  if ( !a3 && !PathIsRelativeW(pszMore) )
  {
    v7 = -2147024809;
    goto LABEL_21;
  }
  v10 = -1LL;
  if ( psz )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( psz[v9] );
  }
  else if ( !a3 )
  {
    v7 = -2147467261;
    goto LABEL_21;
  }
  do
    ++v10;
  while ( pszMore[v10] );
  v11 = v9 + v10 + 2;
  v8 = (WCHAR *)CoTaskMemAlloc(2 * v11);
  if ( !v8 )
  {
    v7 = -2147024882;
    goto LABEL_21;
  }
  if ( psz && *psz )
  {
    v7 = PathCchCombine(v8, v11, psz, pszMore);
  }
  else
  {
    if ( a3 )
    {
      sub_18004C07C(v8, v11, pszMore);
      goto LABEL_12;
    }
    v7 = -2147024809;
  }
  if ( v7 < 0 )
    goto LABEL_21;
LABEL_12:
  if ( psz && *psz != 45 )
  {
    v12 = psz[v9 - 1] == 92;
    pv = 0LL;
    if ( v12 )
    {
      CoTaskMemFree(0LL);
      v7 = SHStrDupW(psz, (LPWSTR *)&pv);
      if ( v7 < 0 )
      {
LABEL_18:
        CoTaskMemFree(pv);
        goto LABEL_19;
      }
      v14 = PathCchRemoveBackslash((PWSTR)pv, v9 + 1);
      psz = (LPCWSTR)pv;
      v7 = v14;
    }
    if ( v7 >= 0 && !PathIsPrefixW(psz, v8) )
      v7 = -2147024809;
    goto LABEL_18;
  }
LABEL_19:
  if ( v7 >= 0 )
  {
    *a4 = v8;
    v8 = 0LL;
  }
LABEL_21:
  CoTaskMemFree(v8);
  return (unsigned int)v7;
}
