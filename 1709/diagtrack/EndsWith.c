/*
 * XREFs of EndsWith @ 0x18015A034
 * Callers:
 *     ?GetSchemaTypeName@UtcJsonEtwReader@@AEAAPEBGAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEAV23@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x18013A07C (-GetSchemaTypeName@UtcJsonEtwReader@@AEAAPEBGAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl.c)
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18013B880 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18013CAB0 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x18015A6D0 (-OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x180019D67 (memcmp_0.c)
 */

bool __fastcall EndsWith(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v2; // r9
  char v3; // bl
  unsigned __int64 v4; // rax

  v2 = a1[1];
  v3 = 0;
  v4 = *(_QWORD *)(a2 + 8);
  if ( v2 > v4 )
    return memcmp_0((const void *)(*a1 + 2 * (v2 - v4)), *(const void **)a2, 2 * v4) == 0;
  return v3;
}
