/*
 * XREFs of sub_180107A80 @ 0x180107A80
 * Callers:
 *     sub_1801290A4 @ 0x1801290A4 (sub_1801290A4.c)
 *     sub_1801389CC @ 0x1801389CC (sub_1801389CC.c)
 *     sub_18016CFE0 @ 0x18016CFE0 (sub_18016CFE0.c)
 *     sub_18016CFF0 @ 0x18016CFF0 (sub_18016CFF0.c)
 *     sub_18016D000 @ 0x18016D000 (sub_18016D000.c)
 *     sub_18016D010 @ 0x18016D010 (sub_18016D010.c)
 *     sub_18016D020 @ 0x18016D020 (sub_18016D020.c)
 *     sub_18049A870 @ 0x18049A870 (sub_18049A870.c)
 *     sub_18049B090 @ 0x18049B090 (sub_18049B090.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180107A80(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 108));
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 64LL))(a1 + 32, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
