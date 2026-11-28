/*
 * XREFs of sub_1805A3BFC @ 0x1805A3BFC
 * Callers:
 *     sub_1805A3D40 @ 0x1805A3D40 (sub_1805A3D40.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 */

__int64 __fastcall sub_1805A3BFC(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::RichText **a3)
{
  DirectUI::RichText *v6; // rax
  DirectUI::RichText *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (DirectUI::RichText *)sub_180056694(0x148uLL);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::RichText::RichText(v6);
    *((_BYTE *)v7 + 320) = 0;
    *(_QWORD *)v7 = &off_1806A1638;
    v8 = DirectUI::RichText::Initialize(v7, a1, a2);
    if ( v8 < 0 )
      DirectUI::Element::Destroy(v7, 0);
    else
      *a3 = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
