/*
 * XREFs of sub_1805B88F0 @ 0x1805B88F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 */

__int64 __fastcall sub_1805B88F0(__int64 a1, unsigned int a2, char a3)
{
  __int64 v6; // rax
  char v8; // [rsp+50h] [rbp+18h] BYREF

  (*(void (__fastcall **)(_QWORD, __int64, __int64, char *))(**(_QWORD **)(a1 + 56) + 64LL))(
    *(_QWORD *)(a1 + 56),
    1LL,
    4LL,
    &v8);
  v6 = **(_QWORD **)(a1 + 120);
  if ( a3 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(v6 + 640))(*(_QWORD *)(a1 + 120), a2);
  else
    (*(void (__fastcall **)(_QWORD, _QWORD))(v6 + 632))(*(_QWORD *)(a1 + 120), a2);
  sub_1805BAD80(a1 - 24, 0LL);
  return (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56), &v8);
}
