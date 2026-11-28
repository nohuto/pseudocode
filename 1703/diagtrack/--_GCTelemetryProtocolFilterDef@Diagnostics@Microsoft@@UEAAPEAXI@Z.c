/*
 * XREFs of ??_GCTelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180141580
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801414BC (--1CTelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CTelemetryProtocolFilterDef *__fastcall Microsoft::Diagnostics::CTelemetryProtocolFilterDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::CTelemetryProtocolFilterDef *this,
        char a2)
{
  Microsoft::Diagnostics::CTelemetryProtocolFilterDef::~CTelemetryProtocolFilterDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
