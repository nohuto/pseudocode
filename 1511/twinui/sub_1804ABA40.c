/*
 * XREFs of sub_1804ABA40 @ 0x1804ABA40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1804ABE54 @ 0x1804ABE54 (sub_1804ABE54.c)
 */

__int64 *__fastcall sub_1804ABA40(__int64 *a1, char a2)
{
  if ( a1[46] )
  {
    a1[46] = 0LL;
    sub_1804ABE54();
  }
  sub_180008184(a1 + 45);
  DirectUI::TouchButton::~TouchButton((DirectUI::TouchButton *)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
