/*
 * XREFs of sub_1805498D4 @ 0x1805498D4
 * Callers:
 *     sub_180562074 @ 0x180562074 (sub_180562074.c)
 * Callees:
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     memcpy @ 0x18014B924 (memcpy.c)
 *     sub_180549870 @ 0x180549870 (sub_180549870.c)
 */

__int64 __fastcall sub_1805498D4(const ITEMIDLIST *a1, __int64 a2, void **a3)
{
  unsigned __int16 *v4; // rax
  const void *v5; // rsi
  unsigned int v6; // ebx
  size_t v7; // rbp
  __int64 v8; // rcx

  v4 = sub_180549870(a1, -1091633113);
  if ( v4
    && v4[4] == 2
    && (v5 = v4 + 5, v6 = 1, v7 = 2 * SHCORE_213(v4 + 5) + 2, (int)sub_18004A584(v8, 1, v7, a3) >= 0) )
  {
    memcpy(*a3, v5, v7);
  }
  else
  {
    return 0;
  }
  return v6;
}
