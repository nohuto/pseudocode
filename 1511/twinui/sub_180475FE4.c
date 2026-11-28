/*
 * XREFs of sub_180475FE4 @ 0x180475FE4
 * Callers:
 *     sub_1804762D0 @ 0x1804762D0 (sub_1804762D0.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_18047609C @ 0x18047609C (sub_18047609C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180475FE4(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Element *)sub_180056694(0xF8uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_18047609C(v7);
    v9 = DirectUI::Element::Initialize(v8, 0, a2, a3);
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
