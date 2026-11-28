/*
 * XREFs of sub_1804A7A48 @ 0x1804A7A48
 * Callers:
 *     sub_1804A83A0 @ 0x1804A83A0 (sub_1804A83A0.c)
 *     sub_1804A86A0 @ 0x1804A86A0 (sub_1804A86A0.c)
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 */

__int64 __fastcall sub_1804A7A48(_WORD *a1, LPVOID *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdi
  _WORD *v6; // rax
  int v7; // edi

  if ( a2 && (*a2 = 0LL, a1) && *a1 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a1[v4] );
    v5 = v4 + 1;
    v6 = CoTaskMemAlloc(2 * v5);
    *a2 = v6;
    if ( v6 )
    {
      v7 = sub_18004C07C(v6, v5, (__int64)a1);
      if ( v7 < 0 )
      {
        CoTaskMemFree(*a2);
        *a2 = 0LL;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v7;
}
