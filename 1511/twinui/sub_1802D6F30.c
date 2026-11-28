/*
 * XREFs of sub_1802D6F30 @ 0x1802D6F30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802D6F30(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 152);
  v4 = a2;
  return (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 104LL))(v2, &v4);
}
