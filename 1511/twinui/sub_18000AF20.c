/*
 * XREFs of sub_18000AF20 @ 0x18000AF20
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
 *     sub_18000B678 @ 0x18000B678 (sub_18000B678.c)
 *     sub_18004AFEC @ 0x18004AFEC (sub_18004AFEC.c)
 *     sub_18005AFE0 @ 0x18005AFE0 (sub_18005AFE0.c)
 */

__int64 __fastcall sub_18000AF20(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // rdx

  sub_18004AFEC(a1 + 960, 0LL);
  LOBYTE(v6) = a2 < 0;
  sub_18000B678(a1, v6);
  sub_18005AFE0(a3, *(unsigned int *)(a1 + 248), *(unsigned int *)(a1 + 252));
  *(_DWORD *)(a1 + 248) = 0;
  *(_DWORD *)(a1 + 252) = 0;
  return sub_18010D850(a3, (unsigned int)a2);
}
