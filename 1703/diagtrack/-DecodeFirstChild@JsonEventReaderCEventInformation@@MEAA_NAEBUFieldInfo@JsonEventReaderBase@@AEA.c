/*
 * XREFs of ?DecodeFirstChild@JsonEventReaderCEventInformation@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@AEAU23@@Z @ 0x18004D830
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004FC40 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004D860 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 */

char __fastcall JsonEventReaderCEventInformation::DecodeFirstChild(
        JsonEventReaderCEventInformation *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        struct JsonEventReaderBase::FieldInfo *a3)
{
  JsonEventReaderCEventInformation::DecodeTei(
    this,
    (const void *)(*(_QWORD *)(*((_QWORD *)this + 9) + 64LL)
                 + ((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)a2 + 4) + 32LL) << 6)),
    a3);
  return 1;
}
