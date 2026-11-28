/*
 * XREFs of sub_18005F730 @ 0x18005F730
 * Callers:
 *     sub_180126FE0 @ 0x180126FE0 (sub_180126FE0.c)
 * Callees:
 *     sub_180060D50 @ 0x180060D50 (sub_180060D50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005F730(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v3)(__int64, _QWORD, __int64); // rsi
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 32) )
  {
    v3 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(a1 - 216) + 72LL);
    LOBYTE(a3) = 1;
    if ( v3 == sub_180060D50 )
      return sub_180060D50(a1 - 216, *(_QWORD *)(a1 + 32), a3);
    else
      return v3(a1 - 216, *(_QWORD *)(a1 + 32), a3);
  }
  return result;
}
