/*
 * XREFs of sub_180098030 @ 0x180098030
 * Callers:
 *     sub_18012112C @ 0x18012112C (sub_18012112C.c)
 *     sub_18013C64C @ 0x18013C64C (sub_18013C64C.c)
 *     sub_18015D530 @ 0x18015D530 (sub_18015D530.c)
 *     sub_18015D540 @ 0x18015D540 (sub_18015D540.c)
 *     sub_18015D550 @ 0x18015D550 (sub_18015D550.c)
 *     sub_18015D560 @ 0x18015D560 (sub_18015D560.c)
 *     sub_18015D570 @ 0x18015D570 (sub_18015D570.c)
 *     sub_18016DDC0 @ 0x18016DDC0 (sub_18016DDC0.c)
 *     sub_18016DDD0 @ 0x18016DDD0 (sub_18016DDD0.c)
 *     sub_1801E43EC @ 0x1801E43EC (sub_1801E43EC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180098030(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 108));
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 64LL))(a1 + 16, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
