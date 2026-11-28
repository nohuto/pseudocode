/*
 * XREFs of sub_18024FAA0 @ 0x18024FAA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18024FAA0(RTL_SRWLOCK *a1, __int64 a2, PVOID a3)
{
  PVOID Ptr; // rbx
  PVOID v7; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+18h] BYREF

  sub_1800D466C(a1 + 10, &v8);
  if ( a1[12].Ptr != a3 )
  {
    v7 = a3;
    sub_180007414(&v7);
    Ptr = a1[12].Ptr;
    a1[12].Ptr = a3;
    if ( Ptr )
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  sub_180133920(&v8);
  return 0LL;
}
