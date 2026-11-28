/*
 * XREFs of sub_18039C830 @ 0x18039C830
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18039D7B4 @ 0x18039D7B4 (sub_18039D7B4.c)
 */

__int64 __fastcall sub_18039C830(__int64 a1)
{
  __int64 v2; // rsi

  if ( *(_QWORD *)(a1 + 424) )
  {
    v2 = a1 - 552;
    sub_18039D7B4(a1 - 552, 0LL);
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 424) + 32LL))(
             *(_QWORD *)(a1 + 424),
             *(unsigned int *)(a1 + 432),
             v2);
  }
  else
  {
    DirectUI::Element::Destroy((DirectUI::Element *)(a1 - 552), 1);
    return 0LL;
  }
}
