/*
 * XREFs of sub_180350974 @ 0x180350974
 * Callers:
 *     sub_180350A80 @ 0x180350A80 (sub_180350A80.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

void __fastcall sub_180350974(DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = off_1806774E8;
  *((_QWORD *)a1 + 2) = off_180677370;
  *((_QWORD *)a1 + 4) = off_18067EE80;
  sub_1801E5028();
  sub_18034F45C(a1);
}
