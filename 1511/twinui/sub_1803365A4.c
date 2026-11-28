/*
 * XREFs of sub_1803365A4 @ 0x1803365A4
 * Callers:
 *     sub_180336B90 @ 0x180336B90 (sub_180336B90.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

DirectUI::ElementProvider *__fastcall sub_1803365A4(DirectUI::ElementProvider *a1)
{
  DirectUI::ElementProvider::ElementProvider(a1);
  *(_QWORD *)a1 = off_180675DC8;
  *((_QWORD *)a1 + 2) = &off_180675D90;
  *((_QWORD *)a1 + 3) = off_18067DBD8;
  *((_QWORD *)a1 + 4) = off_18067DC20;
  sub_180100CE8();
  *(_QWORD *)a1 = off_180675DC8;
  *((_QWORD *)a1 + 2) = &off_180675D90;
  *((_QWORD *)a1 + 3) = off_18067DBD8;
  *((_QWORD *)a1 + 4) = off_18067DC20;
  return a1;
}
