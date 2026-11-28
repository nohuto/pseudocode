/*
 * XREFs of sub_18032E1A4 @ 0x18032E1A4
 * Callers:
 *     sub_18032E8A0 @ 0x18032E8A0 (sub_18032E8A0.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

void __fastcall sub_18032E1A4(DirectUI::ElementProvider *a1)
{
  *(_QWORD *)a1 = off_180674F50;
  *((_QWORD *)a1 + 2) = &off_180674F78;
  *((_QWORD *)a1 + 3) = off_18067DBD8;
  *((_QWORD *)a1 + 4) = off_18067DC20;
  sub_1801E5028();
  DirectUI::ElementProvider::~ElementProvider(a1);
}
