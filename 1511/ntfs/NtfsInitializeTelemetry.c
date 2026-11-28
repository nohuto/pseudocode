/*
 * XREFs of NtfsInitializeTelemetry @ 0x1C01F5628
 * Callers:
 *     DriverEntry @ 0x1C01F4168 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsInitializeIoPerfTelemetry @ 0x1C01F5694 (NtfsInitializeIoPerfTelemetry.c)
 */

TLG_STATUS __fastcall NtfsInitializeTelemetry(__int64 a1)
{
  TLG_PENABLECALLBACK v2; // rdx
  PVOID v3; // r8

  memset(&TelemetryGlobalData, 0, 0x38uLL);
  qword_1C0074328 = MEMORY[0xFFFFF78000000014];
  qword_1C0074330 = MEMORY[0xFFFFF78000000320];
  xmmword_1C0074340 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  NtfsInitializeIoPerfTelemetry(a1);
  return TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1C0073040, v2, v3);
}
