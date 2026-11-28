/*
 * XREFs of sub_18054426C @ 0x18054426C
 * Callers:
 *     sub_1805447A0 @ 0x1805447A0 (sub_1805447A0.c)
 *     sub_1805451E8 @ 0x1805451E8 (sub_1805451E8.c)
 *     sub_180545324 @ 0x180545324 (sub_180545324.c)
 * Callees:
 *     sub_18053E5E0 @ 0x18053E5E0 (sub_18053E5E0.c)
 */

__int64 __fastcall sub_18054426C(__int64 a1, _WORD *a2)
{
  char v2; // al

  v2 = 0;
  if ( a2 )
    v2 = *a2 != 0;
  sub_18053E5E0(*(_QWORD *)(a1 + 16), v2);
  return 0LL;
}
