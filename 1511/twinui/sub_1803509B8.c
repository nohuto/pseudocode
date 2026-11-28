/*
 * XREFs of sub_1803509B8 @ 0x1803509B8
 * Callers:
 *     sub_180350AC0 @ 0x180350AC0 (sub_180350AC0.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

void __fastcall sub_1803509B8(DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = off_180677490;
  *((_QWORD *)a1 + 2) = off_180677488;
  *((_QWORD *)a1 + 4) = off_1806774A0;
  sub_1801E5028();
  sub_18034F4B0(a1);
}
