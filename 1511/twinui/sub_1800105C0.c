/*
 * XREFs of sub_1800105C0 @ 0x1800105C0
 * Callers:
 *     sub_180056DEC @ 0x180056DEC (sub_180056DEC.c)
 *     sub_18015C8A0 @ 0x18015C8A0 (sub_18015C8A0.c)
 *     sub_18015C8B0 @ 0x18015C8B0 (sub_18015C8B0.c)
 *     sub_18015C8C0 @ 0x18015C8C0 (sub_18015C8C0.c)
 *     sub_18015C8D0 @ 0x18015C8D0 (sub_18015C8D0.c)
 *     sub_1801E2A70 @ 0x1801E2A70 (sub_1801E2A70.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800105C0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 13);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
