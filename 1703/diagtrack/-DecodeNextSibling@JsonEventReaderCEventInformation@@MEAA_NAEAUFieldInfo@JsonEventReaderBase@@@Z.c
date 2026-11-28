/*
 * XREFs of ?DecodeNextSibling@JsonEventReaderCEventInformation@@MEAA_NAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004DCA0
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004FC40 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004D860 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 */

char __fastcall JsonEventReaderCEventInformation::DecodeNextSibling(
        JsonEventReaderCEventInformation *this,
        struct JsonEventReaderBase::FieldInfo *a2)
{
  JsonEventReaderCEventInformation::DecodeTei(this, (_DWORD *)(*((_QWORD *)a2 + 4) + 64LL), a2);
  return 1;
}
