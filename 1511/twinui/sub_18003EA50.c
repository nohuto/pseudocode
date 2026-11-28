/*
 * XREFs of sub_18003EA50 @ 0x18003EA50
 * Callers:
 *     sub_180017580 @ 0x180017580 (sub_180017580.c)
 * Callees:
 *     sub_18003E83C @ 0x18003E83C (sub_18003E83C.c)
 *     sub_1800BF4D0 @ 0x1800BF4D0 (sub_1800BF4D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003EA50(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  void (__fastcall *v5)(_QWORD, char *); // rsi
  int v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  char v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v5 = *(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)v2 + 32LL);
  if ( (char *)v5 == (char *)sub_1800BF4D0 )
    sub_1800BF4D0(v2, &v10);
  else
    v5(*(_QWORD *)(a1 + 64), &v10);
  if ( *(_DWORD *)(a1 + 88) == 1 && (*(_DWORD *)(a1 + 88) = 0, v6 = sub_18003E83C(a1, a2), v7 = v6, v6 < 0) )
    sub_1800E45D0(
      retaddr,
      73LL,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
      (unsigned int)v6);
  else
    v7 = 0;
  sub_180133920(&v10);
  return v7;
}
