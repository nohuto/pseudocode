/*
 * XREFs of sub_180350614 @ 0x180350614
 * Callers:
 *     sub_180350FEC @ 0x180350FEC (sub_180350FEC.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

DirectUI::ElementProvider *__fastcall sub_180350614(DirectUI::ElementProvider *a1)
{
  DirectUI::ElementProvider::ElementProvider(a1);
  *(_QWORD *)a1 = off_1806774C0;
  *((_QWORD *)a1 + 2) = &off_180677728;
  *((_QWORD *)a1 + 3) = off_18067DBD8;
  *((_QWORD *)a1 + 4) = off_18067DC20;
  sub_180100CE8();
  *(_QWORD *)a1 = off_180677378;
  *((_QWORD *)a1 + 2) = &off_1806773E8;
  *((_QWORD *)a1 + 3) = off_1806773A0;
  *((_QWORD *)a1 + 4) = off_180677460;
  *((_QWORD *)a1 + 35) = off_180677420;
  *((_QWORD *)a1 + 36) = 0LL;
  *((_QWORD *)a1 + 37) = 0LL;
  return a1;
}
