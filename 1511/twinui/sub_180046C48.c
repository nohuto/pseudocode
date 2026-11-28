/*
 * XREFs of sub_180046C48 @ 0x180046C48
 * Callers:
 *     sub_1800C324C @ 0x1800C324C (sub_1800C324C.c)
 *     sub_1800F7790 @ 0x1800F7790 (sub_1800F7790.c)
 *     sub_1802AC9F0 @ 0x1802AC9F0 (sub_1802AC9F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180046C48(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v2 = 0;
  if ( a1 )
  {
    (*(void (__fastcall **)(__int64, const WCHAR *, unsigned int *))(*(_QWORD *)a1 + 88LL))(
      a1,
      L"Microsoft.Windows.Desktop",
      &v2);
    return v2;
  }
  return result;
}
