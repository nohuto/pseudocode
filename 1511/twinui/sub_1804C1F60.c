/*
 * XREFs of sub_1804C1F60 @ 0x1804C1F60
 * Callers:
 *     sub_18016D7A0 @ 0x18016D7A0 (sub_18016D7A0.c)
 *     sub_18016D7B0 @ 0x18016D7B0 (sub_18016D7B0.c)
 *     sub_18016D7C0 @ 0x18016D7C0 (sub_18016D7C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804C1F60(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 13);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 64LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
