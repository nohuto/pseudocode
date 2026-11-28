/*
 * XREFs of sub_180338760 @ 0x180338760
 * Callers:
 *     sub_180338800 @ 0x180338800 (sub_180338800.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 */

void __fastcall sub_180338760(DirectUI::TouchButton *a1)
{
  *(_QWORD *)a1 = &off_180676088;
  *((_QWORD *)a1 + 45) = off_180676210;
  sub_180049F70((__int64)a1 + 368);
  DirectUI::TouchButton::~TouchButton(a1);
}
