/*
 * XREFs of sub_18035D45C @ 0x18035D45C
 * Callers:
 *     sub_18035D910 @ 0x18035D910 (sub_18035D910.c)
 *     sub_18035EAE4 @ 0x18035EAE4 (sub_18035EAE4.c)
 * Callees:
 *     sub_180353880 @ 0x180353880 (sub_180353880.c)
 */

__int64 __fastcall sub_18035D45C(__int64 a1)
{
  sub_180353880(a1);
  *(_QWORD *)a1 = &off_1806780D8;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_BYTE *)(a1 + 216) = 0;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = 0LL;
  return a1;
}
