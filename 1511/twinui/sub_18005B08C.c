/*
 * XREFs of sub_18005B08C @ 0x18005B08C
 * Callers:
 *     sub_180009AF0 @ 0x180009AF0 (sub_180009AF0.c)
 *     sub_18000A190 @ 0x18000A190 (sub_18000A190.c)
 *     sub_18000ABD0 @ 0x18000ABD0 (sub_18000ABD0.c)
 *     sub_18000B090 @ 0x18000B090 (sub_18000B090.c)
 *     sub_18000B7B0 @ 0x18000B7B0 (sub_18000B7B0.c)
 *     sub_18005B308 @ 0x18005B308 (sub_18005B308.c)
 *     sub_1800ABBC0 @ 0x1800ABBC0 (sub_1800ABBC0.c)
 *     sub_1803C5A48 @ 0x1803C5A48 (sub_1803C5A48.c)
 *     sub_1803C5EC0 @ 0x1803C5EC0 (sub_1803C5EC0.c)
 *     sub_1803C60B0 @ 0x1803C60B0 (sub_1803C60B0.c)
 *     sub_1803C62C8 @ 0x1803C62C8 (sub_1803C62C8.c)
 *     sub_1803C67D0 @ 0x1803C67D0 (sub_1803C67D0.c)
 * Callees:
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 *     sub_180133948 @ 0x180133948 (sub_180133948.c)
 *     free @ 0x18014AB54 (free.c)
 *     sub_18021D43C @ 0x18021D43C (sub_18021D43C.c)
 */

void __fastcall sub_18005B08C(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = off_180613078;
  sub_18010D270(a1);
  sub_180133948(a1 + 312);
  sub_1800A3DF8(a1 + 144);
  if ( *(_BYTE *)(a1 + 128) )
  {
    free(*(void **)(a1 + 120));
    *(_BYTE *)(a1 + 128) = 0;
  }
  *(_QWORD *)(a1 + 120) = 0LL;
  if ( *(_DWORD *)(a1 + 56) == 1 )
  {
    v2 = *(_QWORD *)(a1 + 96);
    *(_DWORD *)(a1 + 56) = 2;
    sub_18021D43C(v2, a1 + 64);
  }
  *(_DWORD *)(a1 + 56) = 3;
  if ( *(_DWORD *)(a1 + 32) )
    sub_1800A4E84(a1 + 8);
}
