/*
 * XREFs of sub_180009230 @ 0x180009230
 * Callers:
 *     sub_180143244 @ 0x180143244 (sub_180143244.c)
 *     sub_18015C880 @ 0x18015C880 (sub_18015C880.c)
 *     sub_18015C890 @ 0x18015C890 (sub_18015C890.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180009230(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 13);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 32LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
