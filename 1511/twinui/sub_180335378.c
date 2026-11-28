/*
 * XREFs of sub_180335378 @ 0x180335378
 * Callers:
 *     sub_1803353D0 @ 0x1803353D0 (sub_1803353D0.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

void __fastcall sub_180335378(DirectUI::ElementProvider *a1)
{
  *(_QWORD *)a1 = off_180675820;
  *((_QWORD *)a1 + 2) = &off_180675848;
  *((_QWORD *)a1 + 3) = off_18067DBD8;
  *((_QWORD *)a1 + 4) = off_18067DC20;
  sub_1801E5028();
  DirectUI::ElementProvider::~ElementProvider(a1);
}
