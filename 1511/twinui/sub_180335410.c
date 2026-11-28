/*
 * XREFs of sub_180335410 @ 0x180335410
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

DirectUI::TouchButton *__fastcall sub_180335410(DirectUI::TouchButton *a1, char a2)
{
  __int64 v2; // rsi

  v2 = *((_QWORD *)a1 + 54);
  if ( v2 )
  {
    *((_QWORD *)a1 + 54) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  sub_1800C57DC((__int64)a1 + 408);
  DirectUI::TouchButton::~TouchButton(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
