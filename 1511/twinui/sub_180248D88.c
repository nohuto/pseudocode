/*
 * XREFs of sub_180248D88 @ 0x180248D88
 * Callers:
 *     sub_180246B50 @ 0x180246B50 (sub_180246B50.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180248D88(RTL_SRWLOCK *a1)
{
  PVOID Ptr; // rsi
  unsigned int v3; // edi
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C(a1 + 6, &v5);
  Ptr = a1[3].Ptr;
  v3 = 0;
  if ( Ptr )
    v3 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 72LL))(Ptr);
  sub_180133920(&v5);
  return v3;
}
