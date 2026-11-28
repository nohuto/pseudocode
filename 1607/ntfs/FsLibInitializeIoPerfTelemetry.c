/*
 * XREFs of FsLibInitializeIoPerfTelemetry @ 0x1C020FDA8
 * Callers:
 *     NtfsInitializeIoPerfTelemetry @ 0x1C020FCF4 (NtfsInitializeIoPerfTelemetry.c)
 * Callees:
 *     memset @ 0x1C0027A80 (memset.c)
 *     FsLibInitializeBucketsInfo @ 0x1C020FF70 (FsLibInitializeBucketsInfo.c)
 *     FsLibCleanupBucketsInfo @ 0x1C0211800 (FsLibCleanupBucketsInfo.c)
 */

char __fastcall FsLibInitializeIoPerfTelemetry(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int128 v9; // xmm1
  int v10; // esi
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int64 v15; // r8
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // rcx
  _OWORD v21[2]; // [rsp+50h] [rbp-78h] BYREF
  _OWORD v22[2]; // [rsp+70h] [rbp-58h] BYREF
  _OWORD v23[3]; // [rsp+90h] [rbp-38h] BYREF

  v9 = a2[1];
  v10 = NtfsNumberProcessors;
  v21[0] = *a2;
  v22[0] = a2[2];
  v11 = a2[4];
  v21[1] = v9;
  v12 = a2[3];
  v23[0] = v11;
  v13 = a2[6];
  v22[1] = v12;
  v14 = a2[5];
  v23[2] = v13;
  v23[1] = v14;
  memset(&TelemetryGlobalPerfContext, 0, 0x188uLL);
  qword_1C00794B8 = MEMORY[0xFFFFF780000002E8];
  HIBYTE(word_1C00794C0) = MEMORY[0xFFFFF780000003C6] != 0;
  LOBYTE(PerformanceCounter.LowPart) = *(_BYTE *)(a1 + 104);
  LOBYTE(word_1C00794C0) = PerformanceCounter.LowPart;
  if ( *(_BYTE *)(a1 + 104) )
    goto LABEL_11;
  if ( MEMORY[0xFFFFF780000002E8] < 0x80000u )
    goto LABEL_11;
  LOBYTE(PerformanceCounter.LowPart) = MEMORY[0xFFFFF780000003C6];
  if ( !MEMORY[0xFFFFF780000003C6] )
    goto LABEL_11;
  if ( !(unsigned __int8)FsLibInitializeBucketsInfo(
                           a1,
                           v21,
                           v15,
                           &TelemetryGlobalPerfContext,
                           NtfsNumberProcessors,
                           24,
                           18,
                           a8)
    || !(unsigned __int8)FsLibInitializeBucketsInfo(a1 + 32, v22, v17, &unk_1C0079388, v10, 32, 2, a8)
    || !(unsigned __int8)FsLibInitializeBucketsInfo(a1 + 64, v23, v18, &unk_1C00793D0, v10, 16, 2, a8) )
  {
    FsLibCleanupBucketsInfo(&TelemetryGlobalPerfContext);
    FsLibCleanupBucketsInfo(&unk_1C0079388);
    LOBYTE(PerformanceCounter.LowPart) = FsLibCleanupBucketsInfo(&unk_1C00793D0);
    dword_1C0079420 = 0;
    dword_1C0079424 = 0;
LABEL_11:
    byte_1C00794C2 = 1;
    return PerformanceCounter.LowPart;
  }
  qword_1C0079428 = 300 * a8;
  qword_1C0079430 = 3600 * a8;
  v19 = *(_QWORD *)(a1 + 96);
  if ( (unsigned __int64)(v19 - 1) <= 0x1517F )
    qword_1C0079428 = a8 * v19;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  qword_1C0079440 = PerformanceCounter.QuadPart;
  qword_1C0079438 = PerformanceCounter.QuadPart;
  return PerformanceCounter.LowPart;
}
