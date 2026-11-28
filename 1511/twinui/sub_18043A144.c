/*
 * XREFs of sub_18043A144 @ 0x18043A144
 * Callers:
 *     sub_1804398F0 @ 0x1804398F0 (sub_1804398F0.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180594FB0 @ 0x180594FB0 (sub_180594FB0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18043A144(_QWORD *a1)
{
  __int64 v1; // rbp
  _QWORD *v2; // rsi
  RTL_SRWLOCK *v3; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(*a1 + 312LL);
  v2 = (_QWORD *)a1[1];
  sub_1800D466C((RTL_SRWLOCK *)(v1 + 160), &v3);
  *(_QWORD *)(v1 + 32) = *v2;
  (*(void (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(v1 + 104) + 16LL))(*(_QWORD *)(v1 + 104), v2);
  sub_180594FB0(v1);
  sub_180133920(&v3);
}
