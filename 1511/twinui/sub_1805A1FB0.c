/*
 * XREFs of sub_1805A1FB0 @ 0x1805A1FB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805A1988 @ 0x1805A1988 (sub_1805A1988.c)
 *     sub_1805A1FE0 @ 0x1805A1FE0 (sub_1805A1FE0.c)
 */

__int64 __fastcall sub_1805A1FB0(LPVOID *a1)
{
  if ( a1 )
  {
    sub_1805A1FE0(*a1, *((unsigned int *)a1 + 2));
    sub_1805A1988(a1);
  }
  return 0LL;
}
