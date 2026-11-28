/*
 * XREFs of sub_1804D815C @ 0x1804D815C
 * Callers:
 *     sub_1804D67A0 @ 0x1804D67A0 (sub_1804D67A0.c)
 *     sub_1804D7C60 @ 0x1804D7C60 (sub_1804D7C60.c)
 *     sub_1804D8200 @ 0x1804D8200 (sub_1804D8200.c)
 *     sub_1804E02B8 @ 0x1804E02B8 (sub_1804E02B8.c)
 *     sub_1805D16E8 @ 0x1805D16E8 (sub_1805D16E8.c)
 *     sub_1805D241C @ 0x1805D241C (sub_1805D241C.c)
 *     sub_1805D4510 @ 0x1805D4510 (sub_1805D4510.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1804D815C(DirectUI::Element *a1, __int64 a2)
{
  __int64 v3; // rsi

  if ( !*((_BYTE *)a1 + 324) )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a2 + 152LL))(a2, a2, 3LL);
    if ( v3 )
    {
      DirectUI::Element::SetActive(a1, 0);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 168LL))(v3);
      *((_BYTE *)a1 + 324) = 1;
    }
  }
  return *((_BYTE *)a1 + 324);
}
