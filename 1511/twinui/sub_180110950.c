/*
 * XREFs of sub_180110950 @ 0x180110950
 * Callers:
 *     sub_180006510 @ 0x180006510 (sub_180006510.c)
 *     sub_180028C70 @ 0x180028C70 (sub_180028C70.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_180110950(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 224);
  sub_180007414((_QWORD *)(a1 + 224));
  *a2 = *v2;
  return 0LL;
}
