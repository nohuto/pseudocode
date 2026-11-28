/*
 * XREFs of sub_18005A664 @ 0x18005A664
 * Callers:
 *     sub_18005A578 @ 0x18005A578 (sub_18005A578.c)
 * Callees:
 *     sub_18005A61C @ 0x18005A61C (sub_18005A61C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_18005A664(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *a1;
    *a1 = a2;
    sub_18005A61C(&v5);
  }
  return a1;
}
