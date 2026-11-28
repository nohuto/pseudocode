/*
 * XREFs of sub_180340B74 @ 0x180340B74
 * Callers:
 *     sub_180340370 @ 0x180340370 (sub_180340370.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18034A1A8 @ 0x18034A1A8 (sub_18034A1A8.c)
 */

__int64 __fastcall sub_180340B74(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  __int64 result; // rax
  char v7; // [rsp+50h] [rbp+8h] BYREF

  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, char *))(**(_QWORD **)(a1 + 40) + 200LL))(
         *(_QWORD *)(a1 + 40),
         a2,
         a3,
         0LL,
         &v7) != -2147483637 )
    return sub_18034A1A8(*(_QWORD *)(a1 + 24), &v7, a4);
  result = 0LL;
  *a4 = 0LL;
  return result;
}
