/*
 * XREFs of sub_1804D9360 @ 0x1804D9360
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804BD068 @ 0x1804BD068 (sub_1804BD068.c)
 */

LPVOID *__fastcall sub_1804D9360(LPVOID *a1, char a2)
{
  *a1 = &off_18069A790;
  sub_1804BD068(a1 + 47);
  DirectUI::TouchButton::~TouchButton((DirectUI::TouchButton *)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
