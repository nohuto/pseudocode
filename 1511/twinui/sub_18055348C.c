/*
 * XREFs of sub_18055348C @ 0x18055348C
 * Callers:
 *     sub_1805535D0 @ 0x1805535D0 (sub_1805535D0.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 */

__int64 __fastcall sub_18055348C(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Element *)sub_180056694(0xC0uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::Element::Element(v7);
    *(_QWORD *)v8 = &off_18069FBC8;
    v9 = DirectUI::Element::Initialize(v8, 0, a2, a3);
    if ( v9 < 0 )
    {
      DirectUI::Element::Destroy(v8, 0);
    }
    else
    {
      DirectUI::Element::SetBackgroundColor(v8, 0);
      *a4 = v8;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
