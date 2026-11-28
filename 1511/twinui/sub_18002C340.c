/*
 * XREFs of sub_18002C340 @ 0x18002C340
 * Callers:
 *     sub_18002C980 @ 0x18002C980 (sub_18002C980.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 __fastcall sub_18002C340(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)(a1 + 272);
  sub_180007414((_QWORD *)(a1 + 272));
  *a2 = *v2;
  return 0LL;
}
