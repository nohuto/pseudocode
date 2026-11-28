/*
 * XREFs of sub_180218250 @ 0x180218250
 * Callers:
 *     sub_18015D300 @ 0x18015D300 (sub_18015D300.c)
 *     sub_18015D310 @ 0x18015D310 (sub_18015D310.c)
 *     sub_18015D320 @ 0x18015D320 (sub_18015D320.c)
 *     sub_18015D330 @ 0x18015D330 (sub_18015D330.c)
 *     sub_18015D340 @ 0x18015D340 (sub_18015D340.c)
 *     sub_18015D350 @ 0x18015D350 (sub_18015D350.c)
 *     sub_18015D360 @ 0x18015D360 (sub_18015D360.c)
 *     sub_18015D370 @ 0x18015D370 (sub_18015D370.c)
 *     sub_18015D380 @ 0x18015D380 (sub_18015D380.c)
 *     sub_18015D390 @ 0x18015D390 (sub_18015D390.c)
 *     sub_180217EC4 @ 0x180217EC4 (sub_180217EC4.c)
 *     sub_1802182F0 @ 0x1802182F0 (sub_1802182F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180218250(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 22);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 22, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 72))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
