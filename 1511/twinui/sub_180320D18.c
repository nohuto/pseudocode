/*
 * XREFs of sub_180320D18 @ 0x180320D18
 * Callers:
 *     sub_180321B50 @ 0x180321B50 (sub_180321B50.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

DirectUI::ElementProvider *__fastcall sub_180320D18(DirectUI::ElementProvider *a1)
{
  DirectUI::ElementProvider *result; // rax

  DirectUI::ElementProvider::ElementProvider(a1);
  *(_QWORD *)a1 = off_1806745E8;
  *((_QWORD *)a1 + 2) = &off_1806745B0;
  *((_QWORD *)a1 + 3) = off_18067DBD8;
  *((_QWORD *)a1 + 4) = off_18067DC20;
  sub_180100CE8();
  *(_QWORD *)a1 = off_180674550;
  *((_QWORD *)a1 + 2) = &off_180674578;
  *((_QWORD *)a1 + 3) = off_18067DBD8;
  *((_QWORD *)a1 + 4) = off_18067DC20;
  result = a1;
  *((_QWORD *)a1 + 35) = 0LL;
  return result;
}
