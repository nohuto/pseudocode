/*
 * XREFs of sub_18008CD44 @ 0x18008CD44
 * Callers:
 *     sub_18005E7E8 @ 0x18005E7E8 (sub_18005E7E8.c)
 * Callees:
 *     sub_18013FDC4 @ 0x18013FDC4 (sub_18013FDC4.c)
 */

__int64 __fastcall sub_18008CD44(__int64 a1)
{
  sub_18013FDC4();
  *(_QWORD *)a1 = off_180601950;
  *(_QWORD *)(a1 + 200) = off_180601BE0;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_DWORD *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 252) = 0;
  *(_QWORD *)(a1 + 256) = 0LL;
  return a1;
}
