/*
 * XREFs of NtfsInitializeIoPerfTelemetry @ 0x1C020FCF4
 * Callers:
 *     NtfsInitializeTelemetry @ 0x1C020FC68 (NtfsInitializeTelemetry.c)
 * Callees:
 *     memset @ 0x1C0027A80 (memset.c)
 *     FsLibInitializeIoPerfTelemetry @ 0x1C020FDA8 (FsLibInitializeIoPerfTelemetry.c)
 */

__int64 __fastcall NtfsInitializeIoPerfTelemetry(int a1)
{
  int v2; // r8d
  int v3; // r9d
  _QWORD v5[14]; // [rsp+50h] [rbp-19h] BYREF

  memset(&v5[1], 0, 0x68uLL);
  v5[8] = 0LL;
  v5[10] = 0x1800000000LL;
  v5[0] = &DefaultIoSizeLevels;
  v5[1] = &DefaultLatencyLevels;
  v5[4] = &DefaultTrimIoSizeLevels;
  v5[5] = &DefaultTrimLatencyLevels;
  v5[2] = 0x1800000018LL;
  v5[9] = &DefaultFlushLatencyLevels;
  v5[6] = 0x1800000018LL;
  v5[7] = 10LL;
  v5[11] = 10LL;
  v5[3] = 500LL;
  return FsLibInitializeIoPerfTelemetry(a1, (unsigned int)v5, v2, v3);
}
