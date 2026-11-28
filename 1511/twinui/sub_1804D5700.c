/*
 * XREFs of sub_1804D5700 @ 0x1804D5700
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1804D4A08 @ 0x1804D4A08 (sub_1804D4A08.c)
 */

__int64 __fastcall sub_1804D5700(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::TouchButton **a4)
{
  DirectUI::TouchButton *v7; // rax
  DirectUI::TouchButton *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::TouchButton *)sub_180056694(0x178uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_1804D4A08(v7);
    v9 = DirectUI::TouchButton::Initialize(v8, 0, a2, a3);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
