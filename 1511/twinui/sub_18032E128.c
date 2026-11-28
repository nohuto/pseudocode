/*
 * XREFs of sub_18032E128 @ 0x18032E128
 * Callers:
 *     sub_18032EA14 @ 0x18032EA14 (sub_18032EA14.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

DirectUI::ElementProvider *__fastcall sub_18032E128(DirectUI::ElementProvider *a1)
{
  DirectUI::ElementProvider::ElementProvider(a1);
  *(_QWORD *)a1 = off_180674F50;
  *((_QWORD *)a1 + 2) = &off_180674F78;
  *((_QWORD *)a1 + 3) = off_18067DBD8;
  *((_QWORD *)a1 + 4) = off_18067DC20;
  sub_180100CE8();
  *(_QWORD *)a1 = off_180674F50;
  *((_QWORD *)a1 + 2) = &off_180674F78;
  *((_QWORD *)a1 + 3) = off_18067DBD8;
  *((_QWORD *)a1 + 4) = off_18067DC20;
  return a1;
}
