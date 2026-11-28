/*
 * XREFs of sub_1804B99C0 @ 0x1804B99C0
 * Callers:
 *     sub_1804B9C70 @ 0x1804B9C70 (sub_1804B9C70.c)
 *     sub_1804BB530 @ 0x1804BB530 (sub_1804BB530.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804B99C0(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rdi

  sub_180008184(a1 + 2);
  result = sub_180008184(a1 + 1);
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
