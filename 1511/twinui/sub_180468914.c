/*
 * XREFs of sub_180468914 @ 0x180468914
 * Callers:
 *     sub_180469E04 @ 0x180469E04 (sub_180469E04.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_180468814 @ 0x180468814 (sub_180468814.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180468914(int a1, HWND a2, __int64 a3, unsigned int *a4, _QWORD *a5)
{
  DirectUI::TouchHWNDElement *v8; // rax
  DirectUI::TouchHWNDElement *v9; // rdi
  int v10; // ebx
  __int64 v11; // r8

  *a5 = 0LL;
  v8 = (DirectUI::TouchHWNDElement *)sub_180056694(0x1A0uLL);
  v9 = v8;
  if ( v8 )
  {
    DirectUI::TouchHWNDElement::TouchHWNDElement(v8);
    *(_QWORD *)v9 = &off_1806917E8;
    v10 = DirectUI::TouchHWNDElement::Initialize(v9, a2, 1, 0x18u, 0LL, a4);
    if ( v10 < 0 || (v10 = sub_180468814(a1, (int)v9, v11), v10 < 0) )
      DirectUI::Element::Destroy(v9, 0);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
