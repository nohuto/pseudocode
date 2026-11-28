/*
 * XREFs of sub_1804D3994 @ 0x1804D3994
 * Callers:
 *     sub_1804D56E0 @ 0x1804D56E0 (sub_1804D56E0.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 */

__int64 __fastcall sub_1804D3994(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::TouchButton **a4)
{
  DirectUI::TouchHyperLink *v7; // rax
  DirectUI::TouchButton *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::TouchHyperLink *)sub_180056694(0x168uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::TouchHyperLink::TouchHyperLink(v7);
    *(_QWORD *)v8 = &off_18061E988;
    v9 = DirectUI::TouchButton::Initialize(v8, 0xBu, a2, a3);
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
