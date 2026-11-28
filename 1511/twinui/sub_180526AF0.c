/*
 * XREFs of sub_180526AF0 @ 0x180526AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180526B70 @ 0x180526B70 (sub_180526B70.c)
 */

__int64 __fastcall sub_180526AF0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned int v8; // ebx
  RTL_SRWLOCK *v10; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**(_QWORD **)(a1 + 96) + 24LL))(*(_QWORD *)(a1 + 96), &v10);
  v8 = sub_180526B70(a1, a2, a3, a4);
  sub_180141DD8(&v10);
  return v8;
}
