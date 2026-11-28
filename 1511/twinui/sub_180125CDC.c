/*
 * XREFs of sub_180125CDC @ 0x180125CDC
 * Callers:
 *     sub_180125724 @ 0x180125724 (sub_180125724.c)
 * Callees:
 *     sub_1800D16C4 @ 0x1800D16C4 (sub_1800D16C4.c)
 *     sub_180125D4C @ 0x180125D4C (sub_180125D4C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180125CDC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D16C4((__int64 *)(a1 + 16), a2);
  if ( *(_QWORD *)(a1 + 24) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
    v6 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 24) = a3;
    sub_180125D4C(&v6);
  }
  return 0LL;
}
