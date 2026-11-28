/*
 * XREFs of NtfsInitializeIoPerfTelemetry @ 0x1C021AC88
 * Callers:
 *     NtfsInitializeTelemetry @ 0x1C021AB90 (NtfsInitializeTelemetry.c)
 * Callees:
 *     FsLibCleanupIoPerfTelemetrySettings @ 0x1C002527C (FsLibCleanupIoPerfTelemetrySettings.c)
 *     FsLibInitializeIoPerfTelemetrySettings @ 0x1C0025340 (FsLibInitializeIoPerfTelemetrySettings.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     FsLibInitializeIoPerfTelemetry @ 0x1C021AEAC (FsLibInitializeIoPerfTelemetry.c)
 */

void *__fastcall NtfsInitializeIoPerfTelemetry(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v10; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int16 v11; // [rsp+5Ch] [rbp-2Dh]
  __int16 v12; // [rsp+70h] [rbp-19h] BYREF
  int v13; // [rsp+72h] [rbp-17h]
  __int64 (__fastcall *v14)(_QWORD *, _QWORD *, __int64 *); // [rsp+78h] [rbp-11h]
  __int64 (__fastcall *v15)(__int64, __int64 *); // [rsp+80h] [rbp-9h]
  __int16 v16; // [rsp+88h] [rbp-1h]
  int v17; // [rsp+8Ah] [rbp+1h]
  __int64 (__fastcall *v18)(_QWORD *, _QWORD *, __int64 *); // [rsp+90h] [rbp+7h]
  __int64 (__fastcall *v19)(__int64, __int64 *); // [rsp+98h] [rbp+Fh]
  __int16 v20; // [rsp+A0h] [rbp+17h]
  int v21; // [rsp+A2h] [rbp+19h]
  __int64 (__fastcall *v22)(_QWORD *, _QWORD *, __int64 *); // [rsp+A8h] [rbp+1Fh]
  __int64 (__fastcall *v23)(__int64, __int64 *); // [rsp+B0h] [rbp+27h]

  v3 = a1;
  if ( FsLibInitializeIoPerfTelemetrySettings(a1, a2, a3, &v10) )
  {
    v4 = v10;
    v5 = v11;
    v13 = 18;
    v14 = FsLibSummarizeAddReadWriteCounters;
    *(_DWORD *)(v10 + 16) = 24;
    *(_DWORD *)(v4 + 20) = 24;
    v6 = 5 * v5;
    *(_DWORD *)(v4 + 32) = 0;
    v15 = FsLibSummarizeStoreReadWriteCounters;
    *(_QWORD *)(v4 + 24) = 500LL;
    v16 = 32;
    v18 = FsLibSummarizeAddTrimCounters;
    v19 = FsLibSummarizeStoreTrimCounters;
    v20 = 16;
    v22 = FsLibSummarizeAddFlushCounters;
    v23 = FsLibSummarizeStoreFlushCounters;
    *(_QWORD *)v4 = &DefaultReadWriteIoSizeLevels;
    *(_QWORD *)(v4 + 8) = &DefaultReadWriteLatencyLevels;
    *(_QWORD *)(v4 + 40) = &DefaultTrimIoSizeLevels;
    *(_QWORD *)(v4 + 48) = &DefaultTrimLatencyLevels;
    *(_DWORD *)(v4 + 56) = 24;
    *(_DWORD *)(v4 + 60) = 24;
    *(_QWORD *)(v4 + 64) = 10LL;
    *(_DWORD *)(v4 + 72) = 0x10000;
    *(_QWORD *)(v4 + 88) = &DefaultFlushLatencyLevels;
    *(_QWORD *)(v4 + 80) = 0LL;
    *(_DWORD *)(v4 + 96) = 0;
    *(_DWORD *)(v4 + 100) = 24;
    *(_QWORD *)(v4 + 104) = 10LL;
    *(_DWORD *)(v4 + 112) = 0x20000;
    *(_QWORD *)(v4 + 8 * v6) = &DefaultReadWriteIoSizeLevelsDax;
    *(_QWORD *)(v4 + 8 * v6 + 8) = &DefaultReadWriteLatencyLevelsDax;
    *(_DWORD *)(v4 + 8 * v6 + 16) = 24;
    *(_DWORD *)(v4 + 8 * v6 + 20) = 24;
    *(_QWORD *)(v4 + 8 * v6 + 24) = 500LL;
    *(_DWORD *)(v4 + 8 * v6 + 32) = 1;
    v12 = 24;
    v17 = 65538;
    v21 = 131074;
    v7 = 5LL * (unsigned __int16)(v5 + 1);
    *(_DWORD *)(v4 + 8 * v7 + 16) = 24;
    *(_QWORD *)(v4 + 8 * v7) = &DefaultTrimIoSizeLevelsDax;
    *(_QWORD *)(v4 + 8 * v7 + 8) = &DefaultTrimLatencyLevelsDax;
    *(_DWORD *)(v4 + 8 * v7 + 20) = 24;
    *(_QWORD *)(v4 + 8 * v7 + 24) = 10LL;
    *(_DWORD *)(v4 + 8 * v7 + 32) = 65537;
    v8 = 5LL * (unsigned __int16)(v5 + 2);
    *(_QWORD *)(v4 + 8 * v8) = 0LL;
    *(_QWORD *)(v4 + 8 * v8 + 8) = &DefaultFlushLatencyLevelsDax;
    *(_DWORD *)(v4 + 8 * v8 + 16) = 0;
    *(_DWORD *)(v4 + 8 * v8 + 20) = 24;
    *(_QWORD *)(v4 + 8 * v8 + 24) = 10LL;
    *(_DWORD *)(v4 + 8 * v8 + 32) = 131073;
    FsLibInitializeIoPerfTelemetry(v3, (unsigned int)&v10, (unsigned int)&v12, 500);
  }
  return FsLibCleanupIoPerfTelemetrySettings(&v10);
}
