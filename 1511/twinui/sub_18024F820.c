/*
 * XREFs of sub_18024F820 @ 0x18024F820
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D4648 @ 0x1800D4648 (sub_1800D4648.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18024F820(RTL_SRWLOCK *a1, __int64 a2)
{
  PVOID Ptr; // rdi
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D4648(a1 + 7, &v6);
  Ptr = a1[11].Ptr;
  if ( Ptr )
    (*(void (__fastcall **)(PVOID, __int64))(*(_QWORD *)Ptr + 24LL))(Ptr, a2);
  sub_180141DD8(&v6);
  return 0LL;
}
