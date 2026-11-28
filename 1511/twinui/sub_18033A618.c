/*
 * XREFs of sub_18033A618 @ 0x18033A618
 * Callers:
 *     sub_18033A760 @ 0x18033A760 (sub_18033A760.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 */

__int64 __fastcall sub_18033A618(struct DirectUI::Element *a1, unsigned int *a2, DirectUI::TouchEdit2 **a3)
{
  DirectUI::TouchEdit2 *v6; // rax
  DirectUI::TouchEdit2 *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (DirectUI::TouchEdit2 *)sub_180056694(0xF8uLL);
  v7 = v6;
  if ( v6 )
  {
    DirectUI::TouchEdit2::TouchEdit2(v6);
    *(_QWORD *)v7 = &off_1806764B0;
    *((_QWORD *)v7 + 25) = &off_1806766D8;
    v8 = DirectUI::TouchEdit2::Initialize(v7, a1, a2);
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
