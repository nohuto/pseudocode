/*
 * XREFs of sub_180054FA8 @ 0x180054FA8
 * Callers:
 *     sub_1800551C8 @ 0x1800551C8 (sub_1800551C8.c)
 *     sub_1804FD650 @ 0x1804FD650 (sub_1804FD650.c)
 * Callees:
 *     sub_180055BB0 @ 0x180055BB0 (sub_180055BB0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180054FA8(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(_QWORD); // rdi

  v1 = *(_QWORD *)(a1 + 48);
  result = 0LL;
  if ( v1 )
  {
    v3 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 40LL);
    if ( v3 == sub_180055BB0 )
      return sub_180055BB0(*(_QWORD *)(a1 + 48));
    else
      return v3(*(_QWORD *)(a1 + 48));
  }
  return result;
}
