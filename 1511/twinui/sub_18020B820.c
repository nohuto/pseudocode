/*
 * XREFs of sub_18020B820 @ 0x18020B820
 * Callers:
 *     sub_18015C900 @ 0x18015C900 (sub_18015C900.c)
 *     sub_18015C910 @ 0x18015C910 (sub_18015C910.c)
 *     sub_1802078C0 @ 0x1802078C0 (sub_1802078C0.c)
 *     sub_18020B910 @ 0x18020B910 (sub_18020B910.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18020B820(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
  if ( (*(_BYTE *)(a1 + 48) & 4) == 0 && v1 == 2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  return v1;
}
