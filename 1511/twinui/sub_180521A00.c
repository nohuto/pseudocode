/*
 * XREFs of sub_180521A00 @ 0x180521A00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE29C @ 0x1800CE29C (sub_1800CE29C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180521A00(__int64 a1)
{
  __int64 v1; // rsi

  v1 = *(_QWORD *)(a1 + 64);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 24LL))(*(_QWORD *)(a1 + 64));
  sub_1800CE29C((__int64 *)(a1 + 72));
  return 0LL;
}
