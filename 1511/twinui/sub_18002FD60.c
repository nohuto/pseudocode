/*
 * XREFs of sub_18002FD60 @ 0x18002FD60
 * Callers:
 *     sub_18002CE90 @ 0x18002CE90 (sub_18002CE90.c)
 *     sub_18002CF80 @ 0x18002CF80 (sub_18002CF80.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

_QWORD *__fastcall sub_18002FD60(__int64 a1, _QWORD *a2)
{
  *a2 = *(_QWORD *)(a1 + 360);
  sub_180007414(a2);
  return a2;
}
