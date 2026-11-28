/*
 * XREFs of ??1UtcJsonEtwReader@@UEAA@XZ @ 0x1800FD0DC
 * Callers:
 *     _Microsoft::Diagnostics::CETWConsumer::CETWConsumer_::_1_::dtor$8 @ 0x180057EDB (_Microsoft--Diagnostics--CETWConsumer--CETWConsumer_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::CETWConsumer::CETWConsumer_::_1_::dtor$9 @ 0x180057EEE (_Microsoft--Diagnostics--CETWConsumer--CETWConsumer_--_1_--dtor$9.c)
 *     ??1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800FCDF4 (--1CETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_EUtcJsonEtwReader@@UEAAPEAXI@Z @ 0x1800FD4F0 (--_EUtcJsonEtwReader@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??R?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadata@UtcJsonEtwReader@@@Z @ 0x1800FD30C (--R-$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadat.c)
 */

void __fastcall UtcJsonEtwReader::~UtcJsonEtwReader(UtcJsonEtwReader *this)
{
  if ( *((_QWORD *)this + 24) )
    std::default_delete<UtcJsonEtwReader::EventProvidedMetadata>::operator()();
  JsonEtwReader::~JsonEtwReader(this);
}
