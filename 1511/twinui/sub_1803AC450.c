/*
 * XREFs of sub_1803AC450 @ 0x1803AC450
 * Callers:
 *     sub_1803AC610 @ 0x1803AC610 (sub_1803AC610.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

void __fastcall sub_1803AC450(DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = off_18067EE70;
  *((_QWORD *)a1 + 2) = off_18067EDD8;
  *((_QWORD *)a1 + 4) = off_18067EE80;
  sub_1801E5028();
  sub_18034F45C(a1);
}
