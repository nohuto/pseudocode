/*
 * XREFs of sub_1800AAA50 @ 0x1800AAA50
 * Callers:
 *     sub_1800AA5F8 @ 0x1800AA5F8 (sub_1800AA5F8.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AAA50(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 80) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *(_QWORD *)(a1 + 80);
    *(_QWORD *)(a1 + 80) = a2;
    return sub_1800CA7D0(&v5);
  }
  return result;
}
