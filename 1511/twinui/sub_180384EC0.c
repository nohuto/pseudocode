/*
 * XREFs of sub_180384EC0 @ 0x180384EC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180384EC0(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 324) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 768LL))(a2);
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a2 + 776LL))(a2, a1 + 304, 5LL);
}
