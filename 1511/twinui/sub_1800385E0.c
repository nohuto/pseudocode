/*
 * XREFs of sub_1800385E0 @ 0x1800385E0
 * Callers:
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_180074FD0 @ 0x180074FD0 (sub_180074FD0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

_QWORD *__fastcall sub_1800385E0(__int64 a1, _QWORD *a2)
{
  *a2 = *(_QWORD *)(a1 + 824);
  sub_180007414(a2);
  return a2;
}
