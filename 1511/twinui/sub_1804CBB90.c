/*
 * XREFs of sub_1804CBB90 @ 0x1804CBB90
 * Callers:
 *     sub_18016DA40 @ 0x18016DA40 (sub_18016DA40.c)
 *     sub_18016DA50 @ 0x18016DA50 (sub_18016DA50.c)
 *     sub_18016F2E0 @ 0x18016F2E0 (sub_18016F2E0.c)
 *     sub_18016F2F0 @ 0x18016F2F0 (sub_18016F2F0.c)
 *     sub_1805128D0 @ 0x1805128D0 (sub_1805128D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804CBB90(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 11);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
