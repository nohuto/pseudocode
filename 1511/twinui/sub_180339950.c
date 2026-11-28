/*
 * XREFs of sub_180339950 @ 0x180339950
 * Callers:
 *     sub_1803399E8 @ 0x1803399E8 (sub_1803399E8.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_180339BE0 @ 0x180339BE0 (sub_180339BE0.c)
 */

__int64 __fastcall sub_180339950(__int64 a1, __int64 a2, __int64 a3, DirectUI::TouchButton **a4)
{
  DirectUI::TouchButton *v5; // rax
  DirectUI::TouchButton *v6; // rbx
  int v7; // edi

  *a4 = 0LL;
  v5 = (DirectUI::TouchButton *)sub_180056694(0x180uLL);
  v6 = v5;
  if ( v5 )
  {
    DirectUI::TouchButton::TouchButton(v5);
    *(_QWORD *)v6 = &off_18061DC78;
    *((_DWORD *)v6 + 95) = 0;
    *((_DWORD *)v6 + 94) = 0;
    *(_OWORD *)((char *)v6 + 360) = xmmword_1805EE448;
    v7 = sub_180339BE0(v6);
    if ( v7 < 0 )
      DirectUI::Element::Destroy(v6, 0);
    else
      *a4 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
