/*
 * XREFs of sub_18005B2D0 @ 0x18005B2D0
 * Callers:
 *     sub_18000A190 @ 0x18000A190 (sub_18000A190.c)
 *     sub_18000ABD0 @ 0x18000ABD0 (sub_18000ABD0.c)
 *     sub_18000B090 @ 0x18000B090 (sub_18000B090.c)
 *     sub_18000B7B0 @ 0x18000B7B0 (sub_18000B7B0.c)
 *     sub_1800ABBC0 @ 0x1800ABBC0 (sub_1800ABBC0.c)
 *     sub_1803C5EC0 @ 0x1803C5EC0 (sub_1803C5EC0.c)
 *     sub_1803C60B0 @ 0x1803C60B0 (sub_1803C60B0.c)
 *     sub_1803C62C8 @ 0x1803C62C8 (sub_1803C62C8.c)
 *     sub_1803C67D0 @ 0x1803C67D0 (sub_1803C67D0.c)
 * Callees:
 *     sub_18010D660 @ 0x18010D660 (sub_18010D660.c)
 */

_QWORD *__fastcall sub_18005B2D0(__int64 a1, _QWORD *a2, __int64 a3)
{
  LOBYTE(a3) = **(_DWORD **)(a1 + 48) == 1;
  sub_18010D660(a2, a1, a3);
  *a2 = off_180613078;
  return a2;
}
