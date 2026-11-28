/*
 * XREFs of sub_1804D4A08 @ 0x1804D4A08
 * Callers:
 *     sub_1804D5700 @ 0x1804D5700 (sub_1804D5700.c)
 *     sub_1804D93B0 @ 0x1804D93B0 (sub_1804D93B0.c)
 *     sub_1804D94E8 @ 0x1804D94E8 (sub_1804D94E8.c)
 *     sub_1804D963C @ 0x1804D963C (sub_1804D963C.c)
 * Callees:
 *     <none>
 */

DirectUI::TouchButton *__fastcall sub_1804D4A08(DirectUI::TouchButton *a1)
{
  DirectUI::TouchButton::TouchButton(a1);
  *((_DWORD *)a1 + 90) = 0;
  *(_QWORD *)a1 = &off_18069A150;
  return a1;
}
