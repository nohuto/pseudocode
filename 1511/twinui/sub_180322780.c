/*
 * XREFs of sub_180322780 @ 0x180322780
 * Callers:
 *     sub_1803228F0 @ 0x1803228F0 (sub_1803228F0.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

DirectUI::ElementProvider *__fastcall sub_180322780(DirectUI::ElementProvider *a1)
{
  DirectUI::ElementProvider::ElementProvider(a1);
  *(_QWORD *)a1 = off_180674810;
  *((_QWORD *)a1 + 2) = &off_180674838;
  *((_QWORD *)a1 + 3) = off_18067DBD8;
  *((_QWORD *)a1 + 4) = off_18067DC20;
  sub_180100CE8();
  *(_QWORD *)a1 = off_180674810;
  *((_QWORD *)a1 + 2) = &off_180674838;
  *((_QWORD *)a1 + 3) = off_18067DBD8;
  *((_QWORD *)a1 + 4) = off_18067DC20;
  return a1;
}
