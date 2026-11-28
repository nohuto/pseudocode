/*
 * XREFs of sub_18049D2E0 @ 0x18049D2E0
 * Callers:
 *     sub_18016D0E0 @ 0x18016D0E0 (sub_18016D0E0.c)
 *     sub_18016D0F0 @ 0x18016D0F0 (sub_18016D0F0.c)
 *     sub_18016D100 @ 0x18016D100 (sub_18016D100.c)
 *     sub_18016D110 @ 0x18016D110 (sub_18016D110.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18049D2E0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 31);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 80LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
