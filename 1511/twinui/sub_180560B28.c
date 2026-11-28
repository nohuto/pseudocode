/*
 * XREFs of sub_180560B28 @ 0x180560B28
 * Callers:
 *     sub_180205848 @ 0x180205848 (sub_180205848.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180560B28(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v2 = 0;
  if ( a1 )
  {
    (*(void (__fastcall **)(__int64, const WCHAR *, unsigned int *))(*(_QWORD *)a1 + 88LL))(
      a1,
      L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
      &v2);
    return v2;
  }
  return result;
}
