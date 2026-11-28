/*
 * XREFs of sub_1803352FC @ 0x1803352FC
 * Callers:
 *     sub_180335494 @ 0x180335494 (sub_180335494.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 */

DirectUI::ElementProvider *__fastcall sub_1803352FC(DirectUI::ElementProvider *a1)
{
  DirectUI::ElementProvider::ElementProvider(a1);
  *(_QWORD *)a1 = off_180675820;
  *((_QWORD *)a1 + 2) = &off_180675848;
  *((_QWORD *)a1 + 3) = off_18067DBD8;
  *((_QWORD *)a1 + 4) = off_18067DC20;
  sub_180100CE8();
  *(_QWORD *)a1 = off_180675820;
  *((_QWORD *)a1 + 2) = &off_180675848;
  *((_QWORD *)a1 + 3) = off_18067DBD8;
  *((_QWORD *)a1 + 4) = off_18067DC20;
  return a1;
}
