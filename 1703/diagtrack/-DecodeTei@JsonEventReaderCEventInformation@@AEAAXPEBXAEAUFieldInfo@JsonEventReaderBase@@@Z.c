/*
 * XREFs of ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004D860
 * Callers:
 *     ?DecodeFirstChild@JsonEventReaderCEventInformation@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@AEAU23@@Z @ 0x18004D830 (-DecodeFirstChild@JsonEventReaderCEventInformation@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@AEA.c)
 *     ?DecodeNextSibling@JsonEventReaderCEventInformation@@MEAA_NAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004DCA0 (-DecodeNextSibling@JsonEventReaderCEventInformation@@MEAA_NAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004EBC0 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004FC40 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?PeekIntProperty@JsonEventReaderBase@@IEBAGI@Z @ 0x1800500E0 (-PeekIntProperty@JsonEventReaderBase@@IEBAGI@Z.c)
 *     ?DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBG0PEBXIGGHGGAEAUFieldInfo@1@@Z @ 0x180050510 (-DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBG0PEBXIGGHGGAEAUFieldInfo@1@@Z.c)
 */

void __fastcall JsonEventReaderCEventInformation::DecodeTei(
        JsonEventReaderCEventInformation *this,
        _DWORD *a2,
        struct JsonEventReaderBase::FieldInfo *a3)
{
  _DWORD *v4; // r9
  JsonEventReaderCEventInformation *v5; // r10
  unsigned __int16 v6; // ax
  __int64 v7; // rcx
  unsigned int v8; // r11d
  int v9; // ecx
  unsigned __int16 v10; // dx

  v4 = a2;
  v5 = this;
  if ( (a2[2] & 1) == 0
    && (unsigned int)(((__int64)a2 - *(_QWORD *)(*((_QWORD *)this + 9) + 64LL)) >> 6) < *((_DWORD *)this + 22) )
  {
    v6 = JsonEventReaderBase::PeekIntProperty(this, a2[4]);
    *(_WORD *)(*(_QWORD *)(v7 + 80) + 2LL * v8) = v6;
  }
  v9 = v4[2];
  if ( (v9 & 1) != 0 )
    v10 = *((_WORD *)v4 + 17);
  else
    v10 = *((_WORD *)v4 + 10);
  JsonEventReaderBase::DecodeTeiImpl(
    v5,
    *((_DWORD *)v5 + 22),
    *((const unsigned __int16 **)v5 + 10),
    *(const unsigned __int16 **)v4,
    v4,
    v4[15],
    *((_WORD *)v4 + 8),
    v10,
    v9,
    *((_WORD *)v4 + 29),
    *((_WORD *)v4 + 28),
    a3);
}
