/*
 * XREFs of sub_18037840C @ 0x18037840C
 * Callers:
 *     sub_180033DC8 @ 0x180033DC8 (sub_180033DC8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180378520 @ 0x180378520 (sub_180378520.c)
 */

__int64 __fastcall sub_18037840C(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v7 = 0LL;
  v6 = 0;
  result = (*(__int64 (__fastcall **)(__int64, __int64 *, unsigned int *))(*(_QWORD *)v2 + 128LL))(v2, &v7, &v6);
  if ( (int)result >= 0 )
    return sub_180378520(a1, a2, v7, v6);
  return result;
}
