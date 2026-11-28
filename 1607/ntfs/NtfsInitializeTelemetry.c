/*
 * XREFs of NtfsInitializeTelemetry @ 0x1C020FC68
 * Callers:
 *     DriverEntry @ 0x1C020E048 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsInitializeIoPerfTelemetry @ 0x1C020FCF4 (NtfsInitializeIoPerfTelemetry.c)
 */

TLG_STATUS __fastcall NtfsInitializeTelemetry(__int64 a1)
{
  PVOID v2; // r8

  memset(&TelemetryGlobalData, 0, 0x48uLL);
  qword_1C0079268 = MEMORY[0xFFFFF78000000014];
  qword_1C0079270 = MEMORY[0xFFFFF78000000014];
  qword_1C0079278 = MEMORY[0xFFFFF78000000320];
  qword_1C0079298 = 288000000000LL;
  xmmword_1C0079288 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  NtfsInitializeIoPerfTelemetry(a1);
  return TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1C0078020, 0LL, v2);
}
