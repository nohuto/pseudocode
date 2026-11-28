/*
 * XREFs of sub_180322890 @ 0x180322890
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801F4F00 @ 0x1801F4F00 (sub_1801F4F00.c)
 */

DirectUI::TouchButton *__fastcall sub_180322890(DirectUI::TouchButton *a1, char a2)
{
  volatile signed __int32 *v4; // rcx

  v4 = (volatile signed __int32 *)*((_QWORD *)a1 + 54);
  if ( v4 )
  {
    *((_QWORD *)a1 + 54) = 0LL;
    sub_1801F4F00(v4);
  }
  sub_1800C57DC((__int64)a1 + 384);
  DirectUI::TouchButton::~TouchButton(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
