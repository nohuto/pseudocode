/*
 * XREFs of ??_ETelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180104EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180104E24 (--1TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::TelemetryProtocolFilterDef *__fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::`vector deleting destructor'(
        Microsoft::Diagnostics::TelemetryProtocolFilterDef *this,
        char a2)
{
  Microsoft::Diagnostics::TelemetryProtocolFilterDef::~TelemetryProtocolFilterDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
