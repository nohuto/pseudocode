/*
 * XREFs of sub_1800D2410 @ 0x1800D2410
 * Callers:
 *     sub_1800D22E4 @ 0x1800D22E4 (sub_1800D22E4.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1800D2410(__int64 a1, _QWORD *a2)
{
  if ( !a2 )
    __fastfail(7u);
  *a2 = &off_1805F4680;
  a2[1] = *(_QWORD *)(a1 + 8);
  return a2;
}
