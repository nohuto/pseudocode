/*
 * XREFs of sub_1800DC710 @ 0x1800DC710
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800DC710(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rsi

  *a2 = 0LL;
  if ( !*(_QWORD *)(a1 + 128) )
    return 2147943568LL;
  v4 = *(_QWORD *)(a1 + 128);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 8LL))(*(_QWORD *)(a1 + 128));
  *a2 = *(_QWORD *)(a1 + 128);
  return 0LL;
}
