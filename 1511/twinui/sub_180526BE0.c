/*
 * XREFs of sub_180526BE0 @ 0x180526BE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180526D00 @ 0x180526D00 (sub_180526D00.c)
 */

__int64 __fastcall sub_180526BE0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**(_QWORD **)(a1 + 96) + 32LL))(*(_QWORD *)(a1 + 96), &v8);
  v6 = sub_180526D00(a1, a2, a3);
  sub_180133920(&v8);
  return v6;
}
