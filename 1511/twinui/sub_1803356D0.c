/*
 * XREFs of sub_1803356D0 @ 0x1803356D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803351B4 @ 0x1803351B4 (sub_1803351B4.c)
 */

__int64 __fastcall sub_1803356D0(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, DirectUI::Element **a4)
{
  DirectUI::TouchButton *v7; // rax
  DirectUI::Element *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (DirectUI::TouchButton *)sub_1803351B4();
  v8 = v7;
  if ( v7 )
  {
    v9 = DirectUI::TouchButton::Initialize(v7, 0, a2, a3);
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
