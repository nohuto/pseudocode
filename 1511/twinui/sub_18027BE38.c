/*
 * XREFs of sub_18027BE38 @ 0x18027BE38
 * Callers:
 *     sub_18027BD58 @ 0x18027BD58 (sub_18027BD58.c)
 *     sub_18027CB60 @ 0x18027CB60 (sub_18027CB60.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18027BE38(RTL_SRWLOCK **a1)
{
  PVOID Ptr; // rdi
  __int128 v4; // [rsp+30h] [rbp-18h] BYREF
  RTL_SRWLOCK *v5; // [rsp+50h] [rbp+8h] BYREF

  sub_1800D466C(*a1 + 12, &v5);
  Ptr = (*a1)[7].Ptr;
  v4 = *(_OWORD *)&a1[1]->Ptr;
  (*(void (__fastcall **)(PVOID, __int128 *, __int64, __int64, __int64))(*(_QWORD *)Ptr + 40LL))(
    Ptr,
    &v4,
    1LL,
    1LL,
    -2LL);
  sub_180133920(&v5);
  return (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)a1[2]->Ptr + 48LL))(a1[2]->Ptr, LODWORD(a1[3]->Ptr));
}
