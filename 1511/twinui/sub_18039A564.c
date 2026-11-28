/*
 * XREFs of sub_18039A564 @ 0x18039A564
 * Callers:
 *     sub_18039A940 @ 0x18039A940 (sub_18039A940.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

void __fastcall sub_18039A564(DirectUI::ElementProvider *a1)
{
  *(_QWORD *)a1 = off_18067DCE0;
  *((_QWORD *)a1 + 2) = &off_18067DBA0;
  *((_QWORD *)a1 + 3) = off_18067DBD8;
  *((_QWORD *)a1 + 4) = off_18067DC20;
  sub_1801E5028();
  DirectUI::ElementProvider::~ElementProvider(a1);
}
