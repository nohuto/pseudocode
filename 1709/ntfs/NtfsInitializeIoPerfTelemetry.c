/*
 * XREFs of NtfsInitializeIoPerfTelemetry @ 0x1C022C478
 * Callers:
 *     NtfsInitializeTelemetry @ 0x1C022C380 (NtfsInitializeTelemetry.c)
 * Callees:
 *     FsLibCleanupIoPerfTelemetrySettings @ 0x1C002A760 (FsLibCleanupIoPerfTelemetrySettings.c)
 *     FsLibInitializeIoPerfTelemetrySettings @ 0x1C002A828 (FsLibInitializeIoPerfTelemetrySettings.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     FsLibInitializeIoPerfTelemetry @ 0x1C022C6A8 (FsLibInitializeIoPerfTelemetry.c)
 */

void *__fastcall NtfsInitializeIoPerfTelemetry(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rdx
  _QWORD *v12; // rax
  _QWORD *v14; // [rsp+58h] [rbp-29h] BYREF
  unsigned __int16 v15; // [rsp+64h] [rbp-1Dh]
  __int16 v16; // [rsp+78h] [rbp-9h] BYREF
  int v17; // [rsp+7Ah] [rbp-7h]
  __int64 (__fastcall *v18)(_QWORD *, _QWORD *, __int64 *); // [rsp+80h] [rbp-1h]
  __int64 (__fastcall *v19)(__int64, __int64 *); // [rsp+88h] [rbp+7h]
  __int16 v20; // [rsp+90h] [rbp+Fh]
  int v21; // [rsp+92h] [rbp+11h]
  __int64 (__fastcall *v22)(_QWORD *, _QWORD *, __int64 *); // [rsp+98h] [rbp+17h]
  __int64 (__fastcall *v23)(__int64, __int64 *); // [rsp+A0h] [rbp+1Fh]
  __int16 v24; // [rsp+A8h] [rbp+27h]
  int v25; // [rsp+AAh] [rbp+29h]
  __int64 (__fastcall *v26)(_QWORD *, _QWORD *, __int64 *); // [rsp+B0h] [rbp+2Fh]
  __int64 (__fastcall *v27)(__int64, __int64 *); // [rsp+B8h] [rbp+37h]

  v3 = a1;
  if ( FsLibInitializeIoPerfTelemetrySettings(a1, a2, a3, &v14) )
  {
    v17 = 18;
    v16 = 24;
    v18 = FsLibSummarizeAddReadWriteCounters;
    v21 = 65538;
    v19 = FsLibSummarizeStoreReadWriteCounters;
    v25 = 131074;
    v20 = 32;
    v22 = FsLibSummarizeAddTrimCounters;
    v23 = FsLibSummarizeStoreTrimCounters;
    v24 = 16;
    v26 = FsLibSummarizeAddFlushCounters;
    v27 = FsLibSummarizeStoreFlushCounters;
    v4 = v14;
    *v14 = &DefaultReadWriteIoSizeLevels;
    v4[1] = &DefaultReadWriteLatencyLevels;
    *((_DWORD *)v4 + 4) = 24;
    *((_DWORD *)v4 + 5) = 24;
    v4[3] = 500LL;
    *((_DWORD *)v4 + 8) = 0;
    v5 = v14;
    v14[5] = &DefaultTrimIoSizeLevels;
    v5[6] = &DefaultTrimLatencyLevels;
    *((_DWORD *)v5 + 14) = 24;
    *((_DWORD *)v5 + 15) = 24;
    v5[8] = 10LL;
    *((_DWORD *)v5 + 18) = 0x10000;
    v6 = v14;
    v14[11] = &DefaultFlushLatencyLevels;
    v6[10] = 0LL;
    *((_DWORD *)v6 + 24) = 0;
    *((_DWORD *)v6 + 25) = 24;
    v6[13] = 10LL;
    *((_DWORD *)v6 + 28) = 0x20000;
    v7 = 5LL * v15;
    v8 = v14;
    v14[v7] = &DefaultReadWriteIoSizeLevelsDax;
    v8[v7 + 1] = &DefaultReadWriteLatencyLevelsDax;
    LODWORD(v8[v7 + 2]) = 24;
    HIDWORD(v8[v7 + 2]) = 24;
    v8[v7 + 3] = 500LL;
    LODWORD(v8[v7 + 4]) = 1;
    v9 = 5LL * (unsigned __int16)(v15 + 1);
    v10 = v14;
    v14[v9] = &DefaultTrimIoSizeLevelsDax;
    v10[v9 + 1] = &DefaultTrimLatencyLevelsDax;
    LODWORD(v10[v9 + 2]) = 24;
    HIDWORD(v10[v9 + 2]) = 24;
    v10[v9 + 3] = 10LL;
    LODWORD(v10[v9 + 4]) = 65537;
    v11 = 5LL * (unsigned __int16)(v15 + 2);
    v12 = v14;
    v14[v11] = 0LL;
    LODWORD(v12[v11 + 2]) = 0;
    v12[v11 + 1] = &DefaultFlushLatencyLevelsDax;
    HIDWORD(v12[v11 + 2]) = 24;
    v12[v11 + 3] = 10LL;
    LODWORD(v12[v11 + 4]) = 131073;
    FsLibInitializeIoPerfTelemetry(v3, (unsigned int)&v14, (unsigned int)&v16, 10);
  }
  return FsLibCleanupIoPerfTelemetrySettings(&v14);
}
