/*
 * XREFs of sub_1804FED00 @ 0x1804FED00
 * Callers:
 *     sub_1804FF760 @ 0x1804FF760 (sub_1804FF760.c)
 *     sub_180501CE0 @ 0x180501CE0 (sub_180501CE0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020A5C4 @ 0x18020A5C4 (sub_18020A5C4.c)
 */

__int64 __fastcall sub_1804FED00(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 result; // rax
  __int64 v4; // rsi

  v1 = a1[5];
  if ( v1 )
  {
    a1[5] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  result = sub_18020A5C4((__int64)(a1 + 1));
  v4 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return result;
}
