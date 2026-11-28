/*
 * XREFs of sub_1803227FC @ 0x1803227FC
 * Callers:
 *     sub_180322850 @ 0x180322850 (sub_180322850.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

void __fastcall sub_1803227FC(DirectUI::ElementProvider *a1)
{
  *(_QWORD *)a1 = off_180674810;
  *((_QWORD *)a1 + 2) = &off_180674838;
  *((_QWORD *)a1 + 3) = off_18067DBD8;
  *((_QWORD *)a1 + 4) = off_18067DC20;
  sub_1801E5028();
  DirectUI::ElementProvider::~ElementProvider(a1);
}
