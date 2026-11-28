/*
 * XREFs of sub_18039A4E8 @ 0x18039A4E8
 * Callers:
 *     sub_18039ABF4 @ 0x18039ABF4 (sub_18039ABF4.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

DirectUI::ElementProvider *__fastcall sub_18039A4E8(DirectUI::ElementProvider *a1)
{
  DirectUI::ElementProvider::ElementProvider(a1);
  *(_QWORD *)a1 = off_18067DCE0;
  *((_QWORD *)a1 + 2) = &off_18067DBA0;
  *((_QWORD *)a1 + 3) = off_18067DBD8;
  *((_QWORD *)a1 + 4) = off_18067DC20;
  sub_180100CE8();
  *(_QWORD *)a1 = off_18067DCE0;
  *((_QWORD *)a1 + 2) = &off_18067DBA0;
  *((_QWORD *)a1 + 3) = off_18067DBD8;
  *((_QWORD *)a1 + 4) = off_18067DC20;
  return a1;
}
