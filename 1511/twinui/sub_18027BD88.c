/*
 * XREFs of sub_18027BD88 @ 0x18027BD88
 * Callers:
 *     sub_18027BCE8 @ 0x18027BCE8 (sub_18027BCE8.c)
 *     sub_18027BEF8 @ 0x18027BEF8 (sub_18027BEF8.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027B9E8 @ 0x18027B9E8 (sub_18027B9E8.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18027BD88(RTL_SRWLOCK ***a1)
{
  RTL_SRWLOCK **v2; // rdx
  PVOID Ptr; // rdi
  __int128 v4; // [rsp+30h] [rbp-18h] BYREF
  RTL_SRWLOCK *v5; // [rsp+50h] [rbp+8h] BYREF

  v2 = a1[2];
  *(_QWORD *)&v4 = a1[1];
  *((_QWORD *)&v4 + 1) = v2;
  sub_18027B9E8(**a1, (__int128 **)&v4);
  sub_1800D466C(**a1 + 12, &v5);
  Ptr = (**a1)[7].Ptr;
  v4 = *(_OWORD *)a1[1];
  (*(void (__fastcall **)(PVOID, __int128 *, __int64, __int64, __int64))(*(_QWORD *)Ptr + 40LL))(
    Ptr,
    &v4,
    2LL,
    2LL,
    -2LL);
  sub_180133920(&v5);
}
