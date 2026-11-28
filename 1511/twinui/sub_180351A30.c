/*
 * XREFs of sub_180351A30 @ 0x180351A30
 * Callers:
 *     sub_180351A80 @ 0x180351A80 (sub_180351A80.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

void __fastcall sub_180351A30(DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = off_1806776F0;
  *((_QWORD *)a1 + 2) = &off_1806776D0;
  *((_QWORD *)a1 + 4) = off_1806770B0;
  sub_1801E5028();
  sub_18034F408(a1);
}
