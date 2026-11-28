/*
 * XREFs of sub_1804C1E60 @ 0x1804C1E60
 * Callers:
 *     sub_18016D760 @ 0x18016D760 (sub_18016D760.c)
 *     sub_18016D770 @ 0x18016D770 (sub_18016D770.c)
 *     sub_18016D780 @ 0x18016D780 (sub_18016D780.c)
 *     sub_18016D790 @ 0x18016D790 (sub_18016D790.c)
 *     sub_1804BFAC4 @ 0x1804BFAC4 (sub_1804BFAC4.c)
 *     sub_1804C0D0C @ 0x1804C0D0C (sub_1804C0D0C.c)
 *     sub_1804C20A8 @ 0x1804C20A8 (sub_1804C20A8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804C1E60(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 68));
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 96LL))(a1 + 32, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
