/*
 * XREFs of ?AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1801211C0
 * Callers:
 *     ?FinalizeSignature@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEventSignatureBuilder@23@AEBVETWTriggerInst@23@K@Z @ 0x18000F110 (-FinalizeSignature@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?AddWString@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180121194 (-AddWString@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits.c)
 *     ?AddPartBNameSchema@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180138DF0 (-AddPartBNameSchema@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@.c)
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180139160 (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801394DC (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x180139860 (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 *     ?BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180139BE8 (-BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?AddUInt16@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXG@Z @ 0x180121064 (-AddUInt16@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXG@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(
        Microsoft::Diagnostics::EventSignatureBuilder *this,
        __int64 a2)
{
  u_short *v2; // rbx
  __int64 v4; // rdi

  v2 = *(u_short **)a2;
  v4 = *(_QWORD *)a2 + 2LL * *(_QWORD *)(a2 + 8);
  while ( v2 != (u_short *)v4 )
    Microsoft::Diagnostics::EventSignatureBuilder::AddUInt16(this, *v2++);
}
