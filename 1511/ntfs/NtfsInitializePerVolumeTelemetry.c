/*
 * XREFs of NtfsInitializePerVolumeTelemetry @ 0x1C0109F30
 * Callers:
 *     NtfsInitializeVcb @ 0x1C0109700 (NtfsInitializeVcb.c)
 * Callees:
 *     FsLibInitializeTelemetryPerfData @ 0x1C00213A4 (FsLibInitializeTelemetryPerfData.c)
 *     FsLibFreeTelemetryPerfData @ 0x1C0026FB4 (FsLibFreeTelemetryPerfData.c)
 */

ULONGLONG __fastcall NtfsInitializePerVolumeTelemetry(LARGE_INTEGER *a1)
{
  unsigned int v2; // esi
  char v3; // cl
  unsigned int v4; // ebp
  ULONGLONG result; // rax

  v2 = dword_1C00736C4;
  v3 = 0;
  v4 = dword_1C00736C0;
  result = (unsigned int)_InterlockedIncrement(&dword_1C0073768);
  if ( (int)result > 20 )
  {
    _InterlockedDecrement(&dword_1C0073768);
    v3 = 1;
  }
  if ( !byte_1C007377A
    && !v3
    && (_DWORD)Size
    && (_DWORD)dword_1C0073708
    && (_DWORD)dword_1C00736C4
    && (_DWORD)dword_1C00736C0
    && NtfsNumberProcessors )
  {
    if ( !FsLibInitializeTelemetryPerfData((LARGE_INTEGER *)&a1[1053].QuadPart, Size, dword_1C0073708)
      || !FsLibInitializeTelemetryPerfData((LARGE_INTEGER *)&a1[1055].QuadPart, v2, v4) )
    {
      FsLibFreeTelemetryPerfData((__int64)&a1[1053]);
      FsLibFreeTelemetryPerfData((__int64)&a1[1055]);
      _InterlockedDecrement(&dword_1C0073768);
    }
    a1[1057] = KeQueryPerformanceCounter(0LL);
    result = KeQueryUnbiasedInterruptTime();
    a1[1058].QuadPart = result;
  }
  a1[1073].QuadPart = 0LL;
  a1[1074].QuadPart = 0LL;
  a1[1075].QuadPart = 0LL;
  a1[1076].QuadPart = 0LL;
  a1[1077].QuadPart = 0LL;
  a1[1078].QuadPart = 0LL;
  a1[1079].QuadPart = 0LL;
  a1[1080].QuadPart = 0LL;
  a1[1064].QuadPart = 0LL;
  a1[1063].QuadPart = 0LL;
  return result;
}
