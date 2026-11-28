/*
 * XREFs of sub_180506460 @ 0x180506460
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180506460(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rsi

  v3 = *(_QWORD *)(a1 + 56);
  if ( !v3 )
    return 2147943568LL;
  if ( !*(_BYTE *)(a1 + 88) )
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)v3 + 40LL))(*(_QWORD *)(a1 + 56), a2, a3);
  return 0LL;
}
