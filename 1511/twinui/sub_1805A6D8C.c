/*
 * XREFs of sub_1805A6D8C @ 0x1805A6D8C
 * Callers:
 *     sub_1805A6AE0 @ 0x1805A6AE0 (sub_1805A6AE0.c)
 *     sub_1805A7684 @ 0x1805A7684 (sub_1805A7684.c)
 *     sub_1805A79FC @ 0x1805A79FC (sub_1805A79FC.c)
 * Callees:
 *     sub_1805A7E34 @ 0x1805A7E34 (sub_1805A7E34.c)
 */

__int64 __fastcall sub_1805A6D8C(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rdx

  v1 = *(_DWORD *)(a1 + 48);
  if ( !v1 )
  {
    v3 = 3LL;
LABEL_7:
    sub_1805A7E34(a1, v3);
    return sub_1805A7D24(a1);
  }
  if ( (v1 & 1) != 0 )
  {
    v3 = 6LL;
    goto LABEL_7;
  }
  if ( (v1 & 4) != 0 )
  {
    v3 = 9LL;
    goto LABEL_7;
  }
  return sub_1805A7D24(a1);
}
