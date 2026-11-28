/*
 * XREFs of sub_18005689C @ 0x18005689C
 * Callers:
 *     sub_180056680 @ 0x180056680 (sub_180056680.c)
 * Callees:
 *     sub_18005587C @ 0x18005587C (sub_18005587C.c)
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18005689C(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Element **a4)
{
  int v7; // edi
  DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (DirectUI::Element *)sub_180056694(0xE8uLL);
  v9 = v8;
  if ( v8 )
  {
    sub_18005587C((__int64)v8);
    v7 = DirectUI::Element::Initialize(v9, 2u, a2, a3);
    if ( v7 < 0 || (v7 = DirectUI::Element::SetActive(v9, 7), v7 < 0) )
      DirectUI::Element::Destroy(v9, 0);
    else
      *a4 = v9;
  }
  return (unsigned int)v7;
}
