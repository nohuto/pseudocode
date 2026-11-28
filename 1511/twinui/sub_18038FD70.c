/*
 * XREFs of sub_18038FD70 @ 0x18038FD70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_18038FB7C @ 0x18038FB7C (sub_18038FB7C.c)
 */

__int64 __fastcall sub_18038FD70(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Selector **a4)
{
  DirectUI::Selector *v7; // rax
  DirectUI::Selector *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::Selector *)sub_180056694(0xF0uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_18038FB7C((__int64)v7);
    v9 = DirectUI::Selector::Initialize(v8, a2, a3);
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
