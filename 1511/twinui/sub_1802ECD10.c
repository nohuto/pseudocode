/*
 * XREFs of sub_1802ECD10 @ 0x1802ECD10
 * Callers:
 *     sub_1802EA6E4 @ 0x1802EA6E4 (sub_1802EA6E4.c)
 *     sub_1802EBF14 @ 0x1802EBF14 (sub_1802EBF14.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EA1CC @ 0x1802EA1CC (sub_1802EA1CC.c)
 */

__int64 __fastcall sub_1802ECD10(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 40) + 96LL))(
             *(_QWORD *)(a1 + 40),
             &v3);
  if ( (int)result >= 0 )
    return sub_1802EA1CC(a1, v3, 0);
  return result;
}
