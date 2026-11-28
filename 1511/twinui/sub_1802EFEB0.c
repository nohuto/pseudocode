/*
 * XREFs of sub_1802EFEB0 @ 0x1802EFEB0
 * Callers:
 *     sub_1802F5DB0 @ 0x1802F5DB0 (sub_1802F5DB0.c)
 * Callees:
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802EFEB0(__int64 a1, const wchar_t *a2, unsigned int a3)
{
  __int64 v6; // rdi
  __int64 result; // rax

  if ( (qword_18075F640 & 0x4000) != 0 )
    sub_180050F78(a1, &stru_18065A000, a2, a3);
  v6 = *(_QWORD *)(a1 + 56);
  result = 0LL;
  if ( v6 )
    return (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v6 + 40LL))(v6, a2, a3);
  return result;
}
