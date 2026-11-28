/*
 * XREFs of sub_180320EAC @ 0x180320EAC
 * Callers:
 *     sub_180321100 @ 0x180321100 (sub_180321100.c)
 *     sub_180321140 @ 0x180321140 (sub_180321140.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

void __fastcall sub_180320EAC(DirectUI::ElementProvider *a1)
{
  *(_QWORD *)a1 = off_1806745E8;
  *((_QWORD *)a1 + 2) = &off_1806745B0;
  *((_QWORD *)a1 + 3) = off_18067DBD8;
  *((_QWORD *)a1 + 4) = off_18067DC20;
  sub_1801E5028();
  DirectUI::ElementProvider::~ElementProvider(a1);
}
