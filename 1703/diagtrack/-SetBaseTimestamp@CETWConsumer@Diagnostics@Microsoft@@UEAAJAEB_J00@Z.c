/*
 * XREFs of ?SetBaseTimestamp@CETWConsumer@Diagnostics@Microsoft@@UEAAJAEB_J00@Z @ 0x180155900
 * Callers:
 *     <none>
 * Callees:
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x18016BAAC (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::SetBaseTimestamp(
        Microsoft::Diagnostics::CETWConsumer *this,
        const __int64 *a2,
        const __int64 *a3,
        const __int64 *a4)
{
  JsonEventReaderBase::EnableRawTimestamp((Microsoft::Diagnostics::CETWConsumer *)((char *)this + 616), a2, a3, a4);
  return 0LL;
}
