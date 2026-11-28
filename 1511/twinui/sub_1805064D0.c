/*
 * XREFs of sub_1805064D0 @ 0x1805064D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805064D0(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi

  v2 = *(_QWORD *)(a1 + 48);
  if ( !v2 )
    return 2147943568LL;
  if ( !*(_BYTE *)(a1 + 80) )
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)v2 + 32LL))(*(_QWORD *)(a1 + 48), 0LL, a2);
  return 0LL;
}
