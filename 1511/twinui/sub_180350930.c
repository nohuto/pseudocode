/*
 * XREFs of sub_180350930 @ 0x180350930
 * Callers:
 *     sub_180350B50 @ 0x180350B50 (sub_180350B50.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

void __fastcall sub_180350930(DirectUI::RefcountBase *a1)
{
  *(_QWORD *)a1 = off_1806772F8;
  *((_QWORD *)a1 + 2) = off_1806774F8;
  *((_QWORD *)a1 + 4) = off_180677500;
  sub_1801E5028();
  sub_18034F3B4(a1);
}
