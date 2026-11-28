/*
 * XREFs of sub_1800B49C0 @ 0x1800B49C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180098BB0 @ 0x180098BB0 (sub_180098BB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B49C0(__int64 a1, int a2, LPVOID *a3)
{
  __int64 (__fastcall *v3)(__int64, char, LPVOID *); // rdi

  v3 = *(__int64 (__fastcall **)(__int64, char, LPVOID *))(*(_QWORD *)(a1 - 48) + 80LL);
  if ( v3 == sub_180098BB0 )
    return sub_180098BB0(a1 - 48, a2, a3);
  else
    return v3(a1 - 48, a2, a3);
}
