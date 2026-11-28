/*
 * XREFs of sub_1803CE210 @ 0x1803CE210
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803CD334 @ 0x1803CD334 (sub_1803CD334.c)
 */

__int64 __fastcall sub_1803CE210(__int64 a1, int a2, int a3, __int64 a4)
{
  if ( a2 == 1 && a3 >= 0 )
    return (unsigned int)sub_1803CD334((_QWORD *)(a1 + 8), a4);
  return (unsigned int)a3;
}
