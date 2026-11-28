/*
 * XREFs of StartsWith @ 0x180053270
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004EBC0 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004F920 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004FC40 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?GetSchemaTypeName@UtcJsonEtwReader@@AEAAPEBGAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEAV23@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x18015EB44 (-GetSchemaTypeName@UtcJsonEtwReader@@AEAAPEBGAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl.c)
 * Callees:
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 */

bool __fastcall StartsWith(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  char v3; // bl

  v2 = *(_QWORD *)(a2 + 8);
  v3 = 0;
  if ( *(_QWORD *)(a1 + 8) > v2 )
    return memcmp_0(*(const void **)a1, *(const void **)a2, 2 * v2) == 0;
  return v3;
}
