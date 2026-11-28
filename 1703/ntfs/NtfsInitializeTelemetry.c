/*
 * XREFs of NtfsInitializeTelemetry @ 0x1C021AB90
 * Callers:
 *     DriverEntry @ 0x1C021B394 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsInitializeIoPerfTelemetry @ 0x1C021AC88 (NtfsInitializeIoPerfTelemetry.c)
 */

TLG_STATUS __fastcall NtfsInitializeTelemetry(__int64 a1)
{
  memset(&TelemetryGlobalData, 0, 0xF0uLL);
  qword_1C007F5C8 = MEMORY[0xFFFFF78000000014];
  qword_1C007F5D0 = MEMORY[0xFFFFF78000000014];
  stru_1C007F678.Owner = 0LL;
  stru_1C007F678.Contention = 0;
  qword_1C007F5D8 = MEMORY[0xFFFFF78000000320];
  xmmword_1C007F5E8 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  stru_1C007F678.Count = 1;
  KeInitializeEvent(&stru_1C007F678.Event, SynchronizationEvent, 0);
  RtlInitializeGenericTableAvl(
    &Table,
    (PRTL_AVL_COMPARE_ROUTINE)NtfsTelemetryFailedMountDataCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsTelemetryFailedMountDataAllocate,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    0LL);
  qword_1C007F608 = 288000000000LL;
  qword_1C007F5F8 = 864000000000LL;
  NtfsInitializeIoPerfTelemetry(a1);
  return TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1C007E020, 0LL, 0LL);
}
