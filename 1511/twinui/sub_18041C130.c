/*
 * XREFs of sub_18041C130 @ 0x18041C130
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18041C130(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = *a1;
  ++*((_DWORD *)a1 + 8);
  return (*(__int64 (__fastcall **)(__int64 *, __int64))(v2 + 56))(a1, a2);
}
