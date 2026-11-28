/*
 * XREFs of sub_18002D5E4 @ 0x18002D5E4
 * Callers:
 *     sub_18002DC9C @ 0x18002DC9C (sub_18002DC9C.c)
 *     sub_18002E0F4 @ 0x18002E0F4 (sub_18002E0F4.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_18002D5E4(__int64 *a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *a1;
    *a1 = a2;
    sub_1800CA7D0(&v5);
  }
  return a1;
}
