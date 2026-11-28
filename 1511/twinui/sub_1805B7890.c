/*
 * XREFs of sub_1805B7890 @ 0x1805B7890
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 */

__int64 __fastcall sub_1805B7890(__int64 a1)
{
  unsigned int v2; // esi
  char v4; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, char *))(**(_QWORD **)(a1 + 72) + 64LL))(
    *(_QWORD *)(a1 + 72),
    1LL,
    0LL,
    &v4);
  v2 = sub_1805BAD80(a1 - 8, 1LL);
  (*(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 72) + 72LL))(*(_QWORD *)(a1 + 72), &v4);
  return v2;
}
