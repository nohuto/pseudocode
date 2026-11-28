/*
 * XREFs of sub_180141140 @ 0x180141140
 * Callers:
 *     sub_180140FF0 @ 0x180140FF0 (sub_180140FF0.c)
 *     sub_180141078 @ 0x180141078 (sub_180141078.c)
 *     sub_1801E2F34 @ 0x1801E2F34 (sub_1801E2F34.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180141140(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 80LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
