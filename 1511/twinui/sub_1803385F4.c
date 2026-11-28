/*
 * XREFs of sub_1803385F4 @ 0x1803385F4
 * Callers:
 *     sub_180338B00 @ 0x180338B00 (sub_180338B00.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_180338698 @ 0x180338698 (sub_180338698.c)
 */

__int64 __fastcall sub_1803385F4(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::TouchButton **a4)
{
  DirectUI::TouchButton *v7; // rax
  DirectUI::TouchButton *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::TouchButton *)sub_180056694(0x190uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_180338698(v7);
    v9 = DirectUI::TouchButton::Initialize(v8, 0xBu, a2, a3);
    if ( v9 < 0 )
    {
      DirectUI::Element::Destroy(v8, 0);
    }
    else
    {
      DirectUI::Element::MarkSelfLayout(v8);
      DirectUI::Element::SetTooltip(v8, 1);
      *a4 = v8;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
