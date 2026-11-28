/*
 * XREFs of sub_180475BA4 @ 0x180475BA4
 * Callers:
 *     sub_180475DE0 @ 0x180475DE0 (sub_180475DE0.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180475BA4(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Element **a4)
{
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Element *)sub_180056694(0xD0uLL);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::Element::Element(v7);
    *(_QWORD *)v8 = &off_180692B20;
    *((_QWORD *)v8 + 25) = 0LL;
    *((_QWORD *)v8 + 24) = off_180612C68;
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
