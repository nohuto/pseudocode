/*
 * XREFs of sub_18057AF60 @ 0x18057AF60
 * Callers:
 *     sub_1805740F0 @ 0x1805740F0 (sub_1805740F0.c)
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 */

__int64 __fastcall sub_18057AF60(LPCWSTR lpSrcStr, LPWSTR *a2, _DWORD *a3)
{
  __int64 v3; // rdi
  int v7; // eax
  __int64 v8; // rcx
  SIZE_T cchDest; // rbp
  int v10; // ebx
  LPWSTR v11; // rsi
  LPWSTR lpDestStr; // [rsp+78h] [rbp+20h] BYREF

  v3 = -1LL;
  do
    ++v3;
  while ( lpSrcStr[v3] );
  v7 = LCMapStringW(0x400u, 0x408u, lpSrcStr, v3, 0LL, 0);
  cchDest = v7;
  if ( v7 > 0 || (v10 = sub_1800B1F90(), v10 >= 0) )
  {
    v10 = sub_18004A584(v8, 1, cchDest, (void **)&lpDestStr);
    if ( v10 >= 0 )
    {
      v11 = lpDestStr;
      if ( LCMapStringW(0x400u, 0x408u, lpSrcStr, v3, lpDestStr, cchDest) )
      {
        v10 = 0;
      }
      else
      {
        v10 = sub_1800B1F90();
        if ( v10 < 0 )
        {
LABEL_10:
          CoTaskMemFree(v11);
          return (unsigned int)v10;
        }
      }
      *a2 = v11;
      v11 = 0LL;
      *a3 = cchDest;
      goto LABEL_10;
    }
  }
  return (unsigned int)v10;
}
