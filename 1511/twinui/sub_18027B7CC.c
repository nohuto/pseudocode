/*
 * XREFs of sub_18027B7CC @ 0x18027B7CC
 * Callers:
 *     sub_18027C860 @ 0x18027C860 (sub_18027C860.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18027B7CC(RTL_SRWLOCK *a1, __int128 **a2)
{
  __int64 Ptr; // rbx
  unsigned int v5; // edi
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+60h] [rbp+18h] BYREF

  sub_1800D466C(a1 + 12, &v9);
  Ptr = (__int64)a1[6].Ptr;
  v8 = Ptr;
  sub_180007414(&v8);
  v5 = -2147023728;
  if ( Ptr )
  {
    v7 = **a2;
    v5 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD))(*(_QWORD *)Ptr + 40LL))(Ptr, &v7, *(_QWORD *)a2[1]);
  }
  sub_1800CE624(&v8);
  sub_180133920(&v9);
  return v5;
}
