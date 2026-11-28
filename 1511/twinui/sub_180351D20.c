/*
 * XREFs of sub_180351D20 @ 0x180351D20
 * Callers:
 *     sub_180351D70 @ 0x180351D70 (sub_180351D70.c)
 *     sub_180351E10 @ 0x180351E10 (sub_180351E10.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

void __fastcall sub_180351D20(DirectUI::ElementProvider *a1)
{
  *(_QWORD *)a1 = off_180677700;
  *((_QWORD *)a1 + 2) = &off_180677728;
  *((_QWORD *)a1 + 3) = off_18067DBD8;
  *((_QWORD *)a1 + 4) = off_18067DC20;
  sub_1801E5028();
  DirectUI::ElementProvider::~ElementProvider(a1);
}
