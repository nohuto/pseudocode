/*
 * XREFs of sub_1800CD660 @ 0x1800CD660
 * Callers:
 *     sub_180052390 @ 0x180052390 (sub_180052390.c)
 *     sub_1800523F0 @ 0x1800523F0 (sub_1800523F0.c)
 *     sub_180053560 @ 0x180053560 (sub_180053560.c)
 *     sub_1800585E0 @ 0x1800585E0 (sub_1800585E0.c)
 *     sub_1800CAC7C @ 0x1800CAC7C (sub_1800CAC7C.c)
 *     sub_1800CD7D8 @ 0x1800CD7D8 (sub_1800CD7D8.c)
 *     sub_18011CC78 @ 0x18011CC78 (sub_18011CC78.c)
 *     sub_18011D098 @ 0x18011D098 (sub_18011D098.c)
 *     sub_180129C58 @ 0x180129C58 (sub_180129C58.c)
 *     sub_18013702C @ 0x18013702C (sub_18013702C.c)
 *     sub_180137A4C @ 0x180137A4C (sub_180137A4C.c)
 *     sub_18013856C @ 0x18013856C (sub_18013856C.c)
 *     sub_18015E080 @ 0x18015E080 (sub_18015E080.c)
 *     sub_18015E090 @ 0x18015E090 (sub_18015E090.c)
 *     sub_18015E1C0 @ 0x18015E1C0 (sub_18015E1C0.c)
 *     sub_18016CDC0 @ 0x18016CDC0 (sub_18016CDC0.c)
 *     sub_18016CDD0 @ 0x18016CDD0 (sub_18016CDD0.c)
 *     sub_1801E2604 @ 0x1801E2604 (sub_1801E2604.c)
 *     sub_1801E2638 @ 0x1801E2638 (sub_1801E2638.c)
 *     sub_1801E30D8 @ 0x1801E30D8 (sub_1801E30D8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CD660(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 116));
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 64LL))(a1 + 32, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
