/*
 * XREFs of sub_180336620 @ 0x180336620
 * Callers:
 *     sub_180336950 @ 0x180336950 (sub_180336950.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

void __fastcall sub_180336620(DirectUI::ElementProvider *a1)
{
  *(_QWORD *)a1 = off_180675DC8;
  *((_QWORD *)a1 + 2) = &off_180675D90;
  *((_QWORD *)a1 + 3) = off_18067DBD8;
  *((_QWORD *)a1 + 4) = off_18067DC20;
  sub_1801E5028();
  DirectUI::ElementProvider::~ElementProvider(a1);
}
