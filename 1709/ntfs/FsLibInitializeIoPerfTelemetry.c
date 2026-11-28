/*
 * XREFs of FsLibInitializeIoPerfTelemetry @ 0x1C022C6A8
 * Callers:
 *     NtfsInitializeIoPerfTelemetry @ 0x1C022C478 (NtfsInitializeIoPerfTelemetry.c)
 * Callees:
 *     memset @ 0x1C002EE80 (memset.c)
 *     FsLibInitializeBucketsInfo @ 0x1C022C958 (FsLibInitializeBucketsInfo.c)
 */

void __fastcall FsLibInitializeIoPerfTelemetry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v10; // ebp
  unsigned int v11; // r15d
  unsigned int v12; // r12d
  SIZE_T v13; // rbx
  __int64 v14; // r13
  unsigned __int16 *v15; // rbx
  __int64 v16; // rcx
  int v17; // ecx
  int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  __int64 v21; // rcx
  __int64 i; // rdi
  volatile __int64 *v23; // rbx
  void *v24; // rcx
  void *v25; // rcx
  __int64 v27; // [rsp+98h] [rbp+20h]
  int v28; // [rsp+A0h] [rbp+28h]
  int v29; // [rsp+A8h] [rbp+30h]

  v29 = NtfsNumberProcessors;
  v10 = 0;
  v28 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 80LL * *(unsigned int *)(a2 + 8);
  memset(&TelemetryGlobalPerfContext, 0, 0xF0uLL);
  qword_1C0083A40 = MEMORY[0xFFFFF780000002E8];
  byte_1C0083A49 = MEMORY[0xFFFFF780000003C6] != 0;
  byte_1C0083A48 = *(_BYTE *)(a1 + 24);
  if ( *(_BYTE *)(a1 + 24)
    || MEMORY[0xFFFFF780000002E8] < 0x80000u
    || !MEMORY[0xFFFFF780000003C6]
    || (TelemetryGlobalPerfContext = (__int64)ExAllocatePoolWithTag((POOL_TYPE)516, v13, 0x6554744Eu)) == 0 )
  {
LABEL_32:
    byte_1C0083A4A = 1;
    return;
  }
  dword_1C0083968 = *(_DWORD *)(a2 + 8);
  memset((void *)TelemetryGlobalPerfContext, 0, v13);
  v14 = 0LL;
  dword_1C008396C = 131075;
  if ( *(_DWORD *)(a2 + 8) )
  {
    while ( 1 )
    {
      v15 = (unsigned __int16 *)(TelemetryGlobalPerfContext + 80 * v14);
      v16 = *(_DWORD *)(a1 + 8) <= (unsigned int)v14 ? 0LL : *(_QWORD *)a1 + 40 * v14;
      v27 = *(_QWORD *)a2 + 40 * v14;
      if ( !(unsigned __int8)FsLibInitializeBucketsInfo(
                               v16,
                               v27,
                               a3 + 24LL * ((unsigned int)v14 % 3),
                               TelemetryGlobalPerfContext + 80 * v14,
                               v29,
                               a8) )
        break;
      if ( *(unsigned __int16 *)(v27 + 32) == v28 )
      {
        v10 += v15[1];
        v11 += v15[2];
        v12 += *((_DWORD *)v15 + 11);
      }
      else
      {
        v10 = v15[1];
        v11 = v15[2];
        v12 = *((_DWORD *)v15 + 11);
        v28 = *(unsigned __int16 *)(v27 + 32);
      }
      v17 = v11;
      if ( dword_1C0083A08 > v11 )
        v17 = dword_1C0083A08;
      dword_1C0083A08 = v17;
      v18 = v10;
      if ( dword_1C0083A04 > v10 )
        v18 = dword_1C0083A04;
      dword_1C0083A04 = v18;
      v19 = v12;
      if ( (unsigned int)qword_1C0083A0C > v12 )
        v19 = qword_1C0083A0C;
      LODWORD(qword_1C0083A0C) = v19;
      v20 = *v15;
      if ( HIDWORD(qword_1C0083A0C) > v20 )
        v20 = HIDWORD(qword_1C0083A0C);
      v14 = (unsigned int)(v14 + 1);
      HIDWORD(qword_1C0083A0C) = v20;
      if ( (unsigned int)v14 >= *(_DWORD *)(a2 + 8) )
        goto LABEL_20;
    }
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a2 + 8); i = (unsigned int)(i + 1) )
    {
      v23 = (volatile __int64 *)(TelemetryGlobalPerfContext + 80 * i);
      v24 = (void *)_InterlockedExchange64(v23 + 4, 0LL);
      if ( v24 )
        ExFreePoolWithTag(v24, 0);
      memset((void *)v23, 0, 0x50uLL);
    }
    v25 = (void *)_InterlockedExchange64(&TelemetryGlobalPerfContext, 0LL);
    if ( v25 )
      ExFreePoolWithTag(v25, 0);
    dword_1C0083A04 = 0;
    dword_1C0083A08 = 0;
    qword_1C0083A0C = 0LL;
    goto LABEL_32;
  }
LABEL_20:
  qword_1C0083A18 = 300 * a8;
  qword_1C0083A20 = 3600 * a8;
  v21 = *(_QWORD *)(a1 + 16);
  if ( (unsigned __int64)(v21 - 1) <= 0x1517F )
    qword_1C0083A18 = a8 * v21;
  qword_1C0083A30 = KeQueryPerformanceCounter(0LL).QuadPart;
  qword_1C0083A28 = qword_1C0083A30;
}
