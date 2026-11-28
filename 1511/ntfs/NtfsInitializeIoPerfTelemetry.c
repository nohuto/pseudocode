/*
 * XREFs of NtfsInitializeIoPerfTelemetry @ 0x1C01F5694
 * Callers:
 *     NtfsInitializeTelemetry @ 0x1C01F5628 (NtfsInitializeTelemetry.c)
 * Callees:
 *     FsLibIsBucketsArrayValid @ 0x1C002142C (FsLibIsBucketsArrayValid.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     FsLibInitializeBucketsInfo @ 0x1C01F4000 (FsLibInitializeBucketsInfo.c)
 *     FsLibCleanupBucketsInfo @ 0x1C01F7648 (FsLibCleanupBucketsInfo.c)
 */

char __fastcall NtfsInitializeIoPerfTelemetry(__int64 a1)
{
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned int v3; // ebx
  char IsBucketsArrayValid; // al
  __int64 *v5; // r13
  char v6; // r15
  unsigned int v7; // r14d
  char v8; // al
  __int64 *v9; // r12
  unsigned int v10; // ebp
  char v11; // al
  unsigned int v12; // esi
  int v13; // esi
  __int64 *Src; // rdx
  int v15; // ebx
  __int64 *v16; // rcx
  int v17; // r14d
  int v18; // ebp
  bool v19; // bl
  __int64 v20; // rdx
  char v21; // al
  char v22; // dl
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  void *v27; // rcx
  void *v28; // rcx
  void *v29; // rcx
  void *v30; // rcx
  char v32; // [rsp+A0h] [rbp+8h]
  char v33; // [rsp+A8h] [rbp+10h]
  __int64 *v34; // [rsp+B0h] [rbp+18h]
  __int64 *v35; // [rsp+B8h] [rbp+20h]

  memset(&TelemetryGlobalPerfContext, 0, 0x100uLL);
  qword_1C0073770 = MEMORY[0xFFFFF780000002E8];
  LOBYTE(PerformanceCounter.LowPart) = *(_BYTE *)(a1 + 88);
  byte_1C0073778 = PerformanceCounter.LowPart;
  byte_1C0073779 = MEMORY[0xFFFFF780000003C6] != 0;
  if ( LOBYTE(PerformanceCounter.LowPart) )
    goto LABEL_30;
  if ( MEMORY[0xFFFFF780000002E8] < 0x80000u )
    goto LABEL_30;
  LOBYTE(PerformanceCounter.LowPart) = MEMORY[0xFFFFF780000003C6];
  if ( !MEMORY[0xFFFFF780000003C6] )
    goto LABEL_30;
  v3 = *(_DWORD *)(a1 + 16);
  v35 = *(__int64 **)(a1 + 24);
  IsBucketsArrayValid = FsLibIsBucketsArrayValid(v35, v3);
  v5 = *(__int64 **)(a1 + 48);
  v6 = IsBucketsArrayValid;
  v7 = *(_DWORD *)(a1 + 40);
  v8 = FsLibIsBucketsArrayValid(v5, v7);
  v9 = *(__int64 **)(a1 + 64);
  v10 = *(_DWORD *)(a1 + 56);
  v32 = v8;
  v11 = FsLibIsBucketsArrayValid(v9, v10);
  v12 = *(_DWORD *)a1;
  v33 = v11;
  v34 = *(__int64 **)(a1 + 8);
  if ( FsLibIsBucketsArrayValid(v34, *(_DWORD *)a1) )
  {
    Src = v34;
    v13 = v12 >> 3;
  }
  else
  {
    v13 = 3;
    Src = (__int64 *)&DefaultIoSizeLevels;
  }
  if ( v6 )
  {
    v16 = v35;
    v15 = v3 >> 3;
  }
  else
  {
    v15 = 3;
    v16 = (__int64 *)&DefaultLatencyLevels;
  }
  if ( v32 )
  {
    v17 = v7 >> 3;
  }
  else
  {
    v17 = 3;
    v5 = (__int64 *)&DefaultTrimIoSizeLevels;
  }
  if ( v33 )
  {
    v18 = v10 >> 3;
  }
  else
  {
    v18 = 3;
    v9 = (__int64 *)&DefaultTrimLatencyLevels;
  }
  v19 = FsLibInitializeBucketsInfo(
          (void **)&unk_1C00736D0,
          (__int64)Src,
          24,
          18,
          Src,
          v13,
          v16,
          v15,
          NtfsPerformanceFrequency.QuadPart) == 0;
  v21 = FsLibInitializeBucketsInfo(
          (void **)&unk_1C0073688,
          v20,
          32,
          2,
          v5,
          v17,
          v9,
          v18,
          NtfsPerformanceFrequency.QuadPart);
  v22 = v19;
  if ( !v21 )
    v22 = 1;
  if ( v22 )
  {
    FsLibCleanupBucketsInfo(&unk_1C00736D0);
    FsLibCleanupBucketsInfo(&unk_1C0073688);
    LOBYTE(PerformanceCounter.LowPart) = (unsigned __int8)memset(&TelemetryGlobalPerfContext, 0, 0x100uLL);
LABEL_30:
    byte_1C007377A = 1;
    return PerformanceCounter.LowPart;
  }
  v23 = *(_QWORD *)(a1 + 80);
  dword_1C0073718 = dword_1C007368C + dword_1C00736D4;
  qword_1C0073720 = 300 * NtfsPerformanceFrequency.QuadPart;
  if ( (unsigned __int64)(v23 - 1) <= 0x1517F )
    qword_1C0073720 = NtfsPerformanceFrequency.QuadPart * v23;
  v24 = 500LL;
  if ( (unsigned __int64)(*(_QWORD *)(a1 + 32) - 1LL) <= 0x1869F )
    v24 = *(_QWORD *)(a1 + 32);
  v25 = *(_QWORD *)(a1 + 72);
  qword_1C0073710 = v24;
  v26 = 10LL;
  if ( (unsigned __int64)(v25 - 1) <= 0x1869F )
    v26 = v25;
  qword_1C00736C8 = v26;
  v27 = *(void **)(a1 + 8);
  if ( v27 )
  {
    ExFreePoolWithTag(v27, 0);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  v28 = *(void **)(a1 + 24);
  if ( v28 )
  {
    ExFreePoolWithTag(v28, 0);
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  v29 = *(void **)(a1 + 48);
  if ( v29 )
  {
    ExFreePoolWithTag(v29, 0);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  v30 = *(void **)(a1 + 64);
  if ( v30 )
  {
    ExFreePoolWithTag(v30, 0);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  qword_1C0073728 = PerformanceCounter.QuadPart;
  return PerformanceCounter.LowPart;
}
