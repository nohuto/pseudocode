/*
 * XREFs of sub_180396F50 @ 0x180396F50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_180396A6C @ 0x180396A6C (sub_180396A6C.c)
 */

__int64 __fastcall sub_180396F50(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::TouchButton **a4)
{
  DirectUI::TouchButton *v7; // rax
  DirectUI::TouchButton *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::TouchButton *)sub_180056694(0x1C8uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_180396A6C((__int64)v7);
    v9 = DirectUI::TouchButton::Initialize(v8, 0xBu, a2, a3);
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
