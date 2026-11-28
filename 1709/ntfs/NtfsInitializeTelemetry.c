/*
 * XREFs of NtfsInitializeTelemetry @ 0x1C022C380
 * Callers:
 *     DriverEntry @ 0x1C022ABAC (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C002EE80 (memset.c)
 *     TraceLoggingRegisterEx @ 0x1C015BF90 (TraceLoggingRegisterEx.c)
 *     NtfsInitializeIoPerfTelemetry @ 0x1C022C478 (NtfsInitializeIoPerfTelemetry.c)
 */

TLG_STATUS __fastcall NtfsInitializeTelemetry(__int64 a1)
{
  memset(&TelemetryGlobalData, 0, 0xF0uLL);
  qword_1C0084608 = MEMORY[0xFFFFF78000000014];
  qword_1C0084610 = MEMORY[0xFFFFF78000000014];
  stru_1C00846B8.Owner = 0LL;
  stru_1C00846B8.Contention = 0;
  qword_1C0084618 = MEMORY[0xFFFFF78000000320];
  xmmword_1C0084628 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  stru_1C00846B8.Count = 1;
  KeInitializeEvent(&stru_1C00846B8.Event, SynchronizationEvent, 0);
  RtlInitializeGenericTableAvl(
    &Table,
    (PRTL_AVL_COMPARE_ROUTINE)NtfsTelemetryFailedMountDataCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsTelemetryFailedMountDataAllocate,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    0LL);
  qword_1C0084648 = 288000000000LL;
  qword_1C0084638 = 864000000000LL;
  NtfsInitializeIoPerfTelemetry(a1);
  return TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1C0083090, 0LL, 0LL);
}
