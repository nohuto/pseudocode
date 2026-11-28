/*
 * XREFs of sub_18033BBF4 @ 0x18033BBF4
 * Callers:
 *     sub_18033BEFC @ 0x18033BEFC (sub_18033BEFC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_18033BBF4(__int64 a1, __int64 a2, int a3)
{
  int *v3; // r9
  bool result; // al
  int v5; // ecx

  v3 = *(int **)(a1 + 176);
  result = 0;
  v5 = 0;
  if ( v3 )
    v5 = *v3;
  if ( v5 )
    return (int)(((unsigned int)(v5 + 1) >> 1) - a3 + (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 40LL))(a2)) < 0;
  return result;
}
