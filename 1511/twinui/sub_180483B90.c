/*
 * XREFs of sub_180483B90 @ 0x180483B90
 * Callers:
 *     sub_18016C650 @ 0x18016C650 (sub_18016C650.c)
 *     sub_18016C660 @ 0x18016C660 (sub_18016C660.c)
 *     sub_18016C670 @ 0x18016C670 (sub_18016C670.c)
 *     sub_18016C680 @ 0x18016C680 (sub_18016C680.c)
 *     sub_18016C690 @ 0x18016C690 (sub_18016C690.c)
 *     sub_18016C6A0 @ 0x18016C6A0 (sub_18016C6A0.c)
 *     sub_18016C6B0 @ 0x18016C6B0 (sub_18016C6B0.c)
 *     sub_18016C6C0 @ 0x18016C6C0 (sub_18016C6C0.c)
 *     sub_18016C6D0 @ 0x18016C6D0 (sub_18016C6D0.c)
 *     sub_18016C6E0 @ 0x18016C6E0 (sub_18016C6E0.c)
 *     sub_18016C6F0 @ 0x18016C6F0 (sub_18016C6F0.c)
 *     sub_18016C700 @ 0x18016C700 (sub_18016C700.c)
 *     sub_18016C710 @ 0x18016C710 (sub_18016C710.c)
 *     sub_18016C720 @ 0x18016C720 (sub_18016C720.c)
 *     sub_18016C730 @ 0x18016C730 (sub_18016C730.c)
 *     sub_18016C740 @ 0x18016C740 (sub_18016C740.c)
 *     sub_18016C750 @ 0x18016C750 (sub_18016C750.c)
 *     sub_18016C760 @ 0x18016C760 (sub_18016C760.c)
 *     sub_18016C770 @ 0x18016C770 (sub_18016C770.c)
 *     sub_18016C780 @ 0x18016C780 (sub_18016C780.c)
 *     sub_18016C790 @ 0x18016C790 (sub_18016C790.c)
 *     sub_18016C7A0 @ 0x18016C7A0 (sub_18016C7A0.c)
 *     sub_18016C7B0 @ 0x18016C7B0 (sub_18016C7B0.c)
 *     sub_18016C7C0 @ 0x18016C7C0 (sub_18016C7C0.c)
 *     sub_18016C7D0 @ 0x18016C7D0 (sub_18016C7D0.c)
 *     sub_18016C7E0 @ 0x18016C7E0 (sub_18016C7E0.c)
 *     sub_18016C7F0 @ 0x18016C7F0 (sub_18016C7F0.c)
 *     sub_18016C800 @ 0x18016C800 (sub_18016C800.c)
 *     sub_18016C810 @ 0x18016C810 (sub_18016C810.c)
 *     sub_18016C820 @ 0x18016C820 (sub_18016C820.c)
 *     sub_18016C830 @ 0x18016C830 (sub_18016C830.c)
 *     sub_18016C840 @ 0x18016C840 (sub_18016C840.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180483B90(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 1412));
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 40) + 24LL))(a1 + 40, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
