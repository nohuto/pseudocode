/*
 * XREFs of sub_1803B9110 @ 0x1803B9110
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803B9630 @ 0x1803B9630 (sub_1803B9630.c)
 */

__int64 __fastcall sub_1803B9110(__int64 a1)
{
  __int64 v1; // rsi

  v1 = a1 - 224;
  sub_1803B9630(a1 - 224, 0LL);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 112) + 32LL))(
           *(_QWORD *)(a1 + 112),
           *(unsigned int *)(a1 + 120),
           v1);
}
