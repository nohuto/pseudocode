/*
 * XREFs of sub_18021A94C @ 0x18021A94C
 * Callers:
 *     sub_180217590 @ 0x180217590 (sub_180217590.c)
 *     sub_180217A20 @ 0x180217A20 (sub_180217A20.c)
 *     sub_180217B20 @ 0x180217B20 (sub_180217B20.c)
 *     sub_180217C50 @ 0x180217C50 (sub_180217C50.c)
 *     sub_180218888 @ 0x180218888 (sub_180218888.c)
 *     sub_18021ADFC @ 0x18021ADFC (sub_18021ADFC.c)
 *     sub_18021CEA0 @ 0x18021CEA0 (sub_18021CEA0.c)
 *     sub_180220190 @ 0x180220190 (sub_180220190.c)
 *     sub_180220280 @ 0x180220280 (sub_180220280.c)
 *     sub_180223610 @ 0x180223610 (sub_180223610.c)
 *     sub_1802239C4 @ 0x1802239C4 (sub_1802239C4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18021A94C(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 42);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 48LL))(a1, 1LL);
  return v1;
}
