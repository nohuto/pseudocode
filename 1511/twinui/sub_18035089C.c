/*
 * XREFs of sub_18035089C @ 0x18035089C
 * Callers:
 *     sub_180350A00 @ 0x180350A00 (sub_180350A00.c)
 *     sub_180350B00 @ 0x180350B00 (sub_180350B00.c)
 * Callees:
 *     sub_1801E5028 @ 0x1801E5028 (sub_1801E5028.c)
 */

void __fastcall sub_18035089C(DirectUI::ElementProvider *a1)
{
  *(_QWORD *)a1 = off_1806774C0;
  *((_QWORD *)a1 + 2) = &off_180677728;
  *((_QWORD *)a1 + 3) = off_18067DBD8;
  *((_QWORD *)a1 + 4) = off_18067DC20;
  sub_1801E5028();
  DirectUI::ElementProvider::~ElementProvider(a1);
}
