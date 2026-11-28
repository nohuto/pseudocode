/*
 * XREFs of sub_1805C4160 @ 0x1805C4160
 * Callers:
 *     sub_180171900 @ 0x180171900 (sub_180171900.c)
 *     sub_180171910 @ 0x180171910 (sub_180171910.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1805C4160(__int64 a1, _QWORD *a2, unsigned int a3)
{
  __int64 v4; // [rsp+0h] [rbp-18h]

  if ( a3 > 2 )
    v4 = 0LL;
  else
    v4 = *(_QWORD *)(a1 + 128);
  *a2 = v4;
  return a2;
}
