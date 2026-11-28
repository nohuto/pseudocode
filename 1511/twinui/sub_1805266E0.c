/*
 * XREFs of sub_1805266E0 @ 0x1805266E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805266E0(__int64 a1, __int64 a2, _DWORD *a3)
{
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**(_QWORD **)(a1 + 96) + 24LL))(*(_QWORD *)(a1 + 96), &v7);
  *a3 = (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 48LL))(*(_QWORD *)(a1 + 64), a2);
  sub_180141DD8(&v7);
  return 0LL;
}
