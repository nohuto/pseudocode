/*
 * XREFs of sub_180387034 @ 0x180387034
 * Callers:
 *     sub_180384FE0 @ 0x180384FE0 (sub_180384FE0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180203DE4 @ 0x180203DE4 (sub_180203DE4.c)
 *     sub_180227284 @ 0x180227284 (sub_180227284.c)
 *     sub_180384F34 @ 0x180384F34 (sub_180384F34.c)
 */

char __fastcall sub_180387034(const WCHAR **a1, __int64 a2, const WCHAR **a3)
{
  const WCHAR *v5; // rax
  char v6; // bl
  bool v7; // di

  v5 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 192LL))(a2);
  v6 = 1;
  v7 = sub_180203DE4(a1 + 30, v5, -1) == 2;
  if ( sub_180227284(a1 + 3, a3) != 2 || sub_180384F34(a1 + 7, a3 + 4) != 2 || !v7 )
    return 0;
  return v6;
}
