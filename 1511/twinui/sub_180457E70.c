/*
 * XREFs of sub_180457E70 @ 0x180457E70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180457E70(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 632);
  if ( !v1 || !*(_QWORD *)(a1 + 280) )
    return 2147500037LL;
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)v1 + 24LL))(*(_QWORD *)(a1 + 632), 0LL, 1LL);
  if ( (int)result >= 0 )
    *(_BYTE *)(a1 + 1003) = 0;
  return result;
}
