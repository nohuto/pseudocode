/*
 * XREFs of sub_18035CE04 @ 0x18035CE04
 * Callers:
 *     sub_18035D900 @ 0x18035D900 (sub_18035D900.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 */

__int64 __fastcall sub_18035CE04(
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
    DirectUI::TouchButton::TouchButton(v7);
    *((_QWORD *)v8 + 45) = 0LL;
    *((_QWORD *)v8 + 46) = 0LL;
    *(_QWORD *)v8 = &off_180678240;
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
