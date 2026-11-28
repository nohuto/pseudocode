/*
 * XREFs of sub_1803AF710 @ 0x1803AF710
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803B03C0 @ 0x1803B03C0 (sub_1803B03C0.c)
 */

__int64 __fastcall sub_1803AF710(__int64 a1)
{
  __int64 v1; // rsi

  v1 = a1 - 400;
  sub_1803B03C0(a1 - 400, 0LL);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 320) + 32LL))(
           *(_QWORD *)(a1 + 320),
           *(unsigned int *)(a1 + 328),
           v1);
}
