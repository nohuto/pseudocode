/*
 * XREFs of sub_1804F3CB0 @ 0x1804F3CB0
 * Callers:
 *     sub_1804F4240 @ 0x1804F4240 (sub_1804F4240.c)
 *     sub_1804F8430 @ 0x1804F8430 (sub_1804F8430.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804F3CB0(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 result; // rax
  __int64 v4; // rsi

  v1 = a1[1];
  if ( v1 )
  {
    a1[1] = 0LL;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  v4 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return result;
}
