/*
 * XREFs of FsLibInitializeIoPerfTelemetry @ 0x1C021AEAC
 * Callers:
 *     NtfsInitializeIoPerfTelemetry @ 0x1C021AC88 (NtfsInitializeIoPerfTelemetry.c)
 * Callees:
 *     memset @ 0x1C002A640 (memset.c)
 *     FsLibInitializeBucketsInfo @ 0x1C021B16C (FsLibInitializeBucketsInfo.c)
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
  unsigned int v10; // r12d
  unsigned int v11; // r14d
  unsigned int v12; // r15d
  SIZE_T v13; // rdi
  PVOID PoolWithTag; // rax
  int v15; // ebx
  __int64 v16; // rbp
  unsigned __int16 *v17; // rbx
  __int64 v18; // rcx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  __int64 v23; // rcx
  unsigned int i; // edi
  _QWORD *v25; // rbx
  void *v26; // rcx
  __int64 v28; // [rsp+98h] [rbp+20h]
  int v29; // [rsp+A0h] [rbp+28h]
  int v30; // [rsp+A8h] [rbp+30h]

  v30 = NtfsNumberProcessors;
  v10 = 0;
  v29 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 80LL * *(unsigned int *)(a2 + 8);
  memset(&TelemetryGlobalPerfContext, 0, 0xF0uLL);
  qword_1C007E9E0 = MEMORY[0xFFFFF780000002E8];
  byte_1C007E9E8 = *(_BYTE *)(a1 + 24);
  byte_1C007E9E9 = MEMORY[0xFFFFF780000003C6] != 0;
  if ( byte_1C007E9E8
    || MEMORY[0xFFFFF780000002E8] < 0x80000u
    || !MEMORY[0xFFFFF780000003C6]
    || (PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, v13, 0x6554744Eu),
        (TelemetryGlobalPerfContext = PoolWithTag) == 0LL) )
  {
LABEL_24:
    byte_1C007E9EA = 1;
    return;
  }
  dword_1C007E908 = *(_DWORD *)(a2 + 8);
  v15 = dword_1C007E908;
  memset(PoolWithTag, 0, v13);
  v16 = 0LL;
  dword_1C007E90C = 131075;
  if ( v15 )
  {
    while ( 1 )
    {
      v17 = (unsigned __int16 *)((char *)TelemetryGlobalPerfContext + 80 * v16);
      v18 = *(_DWORD *)(a1 + 8) <= (unsigned int)v16 ? 0LL : *(_QWORD *)a1 + 40 * v16;
      v28 = *(_QWORD *)a2 + 40 * v16;
      if ( !(unsigned __int8)FsLibInitializeBucketsInfo(
                               v18,
                               v28,
                               a3 + 24LL * ((unsigned int)v16 % 3),
                               (char *)TelemetryGlobalPerfContext + 80 * v16,
                               v30,
                               a8) )
        break;
      if ( *(unsigned __int16 *)(v28 + 32) == v29 )
      {
        v11 += v17[1];
        v12 += v17[2];
        v10 += *((_DWORD *)v17 + 11);
      }
      else
      {
        v11 = v17[1];
        v12 = v17[2];
        v10 = *((_DWORD *)v17 + 11);
        v29 = *(unsigned __int16 *)(v28 + 32);
      }
      v19 = v12;
      if ( HIDWORD(qword_1C007E9A4) > v12 )
        v19 = HIDWORD(qword_1C007E9A4);
      HIDWORD(qword_1C007E9A4) = v19;
      v20 = v11;
      if ( (unsigned int)qword_1C007E9A4 > v11 )
        v20 = qword_1C007E9A4;
      LODWORD(qword_1C007E9A4) = v20;
      v21 = v10;
      if ( (unsigned int)NumberOfBytes > v10 )
        v21 = NumberOfBytes;
      LODWORD(NumberOfBytes) = v21;
      v22 = *v17;
      if ( HIDWORD(NumberOfBytes) > v22 )
        v22 = HIDWORD(NumberOfBytes);
      v16 = (unsigned int)(v16 + 1);
      HIDWORD(NumberOfBytes) = v22;
      if ( (unsigned int)v16 >= *(_DWORD *)(a2 + 8) )
        goto LABEL_20;
    }
    for ( i = 0; i < *(_DWORD *)(a2 + 8); ++i )
    {
      v25 = (char *)TelemetryGlobalPerfContext + 80 * i;
      v26 = (void *)v25[4];
      if ( v26 )
      {
        ExFreePoolWithTag(v26, 0);
        v25[4] = 0LL;
      }
      memset(v25, 0, 0x50uLL);
    }
    if ( TelemetryGlobalPerfContext )
    {
      ExFreePoolWithTag(TelemetryGlobalPerfContext, 0);
      TelemetryGlobalPerfContext = 0LL;
    }
    qword_1C007E9A4 = 0LL;
    NumberOfBytes = 0LL;
    goto LABEL_24;
  }
LABEL_20:
  v23 = *(_QWORD *)(a1 + 16);
  qword_1C007E9B8 = 300 * a8;
  qword_1C007E9C0 = 3600 * a8;
  if ( (unsigned __int64)(v23 - 1) <= 0x1517F )
    qword_1C007E9B8 = a8 * v23;
  qword_1C007E9D0 = KeQueryPerformanceCounter(0LL).QuadPart;
  qword_1C007E9C8 = qword_1C007E9D0;
}
