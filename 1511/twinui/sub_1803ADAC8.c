/*
 * XREFs of sub_1803ADAC8 @ 0x1803ADAC8
 * Callers:
 *     sub_1803ADC50 @ 0x1803ADC50 (sub_1803ADC50.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1803A0D28 @ 0x1803A0D28 (sub_1803A0D28.c)
 *     sub_1803A12E8 @ 0x1803A12E8 (sub_1803A12E8.c)
 */

__int64 __fastcall sub_1803ADAC8(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::TouchButton **a4)
{
  DirectUI::TouchButton *v7; // rax
  DirectUI::TouchButton *v8; // rbx
  __int64 v9; // rdx
  int v10; // edi

  *a4 = 0LL;
  v7 = (DirectUI::TouchButton *)sub_180056694(0x1F8uLL);
  v8 = v7;
  if ( v7 )
  {
    sub_1803A0D28(v7);
    *(_QWORD *)v8 = &off_18067F120;
    *((_QWORD *)v8 + 45) = off_18067F2F0;
    *((_QWORD *)v8 + 46) = &off_18067F310;
    v10 = sub_1803A12E8((volatile signed __int32 **)v8, v9, a2, a3);
    if ( v10 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
