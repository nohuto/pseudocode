/*
 * XREFs of sub_1802B8550 @ 0x1802B8550
 * Callers:
 *     sub_1802B86C0 @ 0x1802B86C0 (sub_1802B86C0.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 */

__int64 __fastcall sub_1802B8550(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::Selector **a3)
{
  DirectUI::Selector *v6; // rax
  DirectUI::Selector *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (DirectUI::Selector *)sub_180056694(0xC0uLL);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::Selector::Selector(v6);
    *(_QWORD *)v7 = &off_18061D800;
    v8 = DirectUI::Selector::Initialize(v7, a1, a2);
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
