/*
 * XREFs of NtfsCorruptLogDecideCorruptionBatch @ 0x1C0189058
 * Callers:
 *     NtfsCorruptLogPurgeRecords @ 0x1C0189850 (NtfsCorruptLogPurgeRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptLogReadRecord @ 0x1C0189E2C (NtfsCorruptLogReadRecord.c)
 *     NtfsDecideCorruption @ 0x1C018F390 (NtfsDecideCorruption.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01904E8 (NtfsInitializeCorruptionReference.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C01905BC (NtfsIsCorruptionRecordWellFormed.c)
 */

__int64 __fastcall NtfsCorruptLogDecideCorruptionBatch(
        int a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        int a5,
        int a6)
{
  unsigned __int64 v6; // rsi
  unsigned int v8; // r12d
  unsigned __int64 v9; // rdi
  __int64 v10; // r10
  __int64 v11; // r13
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  int Record; // eax
  int v18; // r8d
  char IsCorruptionRecordWellFormed; // al
  int v20; // r8d
  int v21; // ecx
  int v22; // r9d
  int Buffer; // [rsp+20h] [rbp-88h]
  size_t Size; // [rsp+28h] [rbp-80h]
  NTSTATUS v26; // [rsp+40h] [rbp-68h]
  char *P; // [rsp+48h] [rbp-60h]
  _BYTE v28[80]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v31; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v32; // [rsp+C8h] [rbp+20h] BYREF

  v6 = a4;
  v26 = 0;
  v8 = 4096;
  LODWORD(v31) = 0;
  P = 0LL;
  v9 = *(_QWORD *)(a3 + 40);
  v10 = *(_QWORD *)(a3 + 56);
  v32 = v10;
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
  if ( a4 == -1LL )
    v6 = v10;
  if ( !v6 )
    return 0LL;
  v12 = HIWORD(v9);
  v13 = HIWORD(v6);
  if ( HIWORD(v6) >= HIWORD(v9) )
    v14 = v13 - v12;
  else
    v14 = v12 - v13;
  if ( v14 <= (unsigned int)(*(_DWORD *)(a3 + 4) + 5) )
  {
    if ( v13 >= v12 )
      goto LABEL_11;
    return 0LL;
  }
  if ( v13 > v12 )
    return 0LL;
LABEL_11:
  if ( v13 == v12 && (v6 & 0xFFFFFFFFFFFFLL) < (v9 & 0xFFFFFFFFFFFFLL) || v6 == v9 || !*(_DWORD *)(a3 + 32) )
    return 0LL;
  while ( 1 )
  {
    v15 = HIWORD(v9);
    v16 = HIWORD(v9) >= v13 ? v15 - v13 : v13 - v15;
    if ( v16 <= (unsigned int)(*(_DWORD *)(a3 + 4) + 5) )
    {
      if ( v15 < v13 )
        goto LABEL_24;
    }
    else if ( v15 > v13 )
    {
      goto LABEL_24;
    }
    if ( v15 != v13 )
      goto LABEL_41;
    LODWORD(v15) = v9;
    if ( (v9 & 0xFFFFFFFFFFFFLL) >= (v6 & 0xFFFFFFFFFFFFLL) )
      goto LABEL_41;
    do
    {
LABEL_24:
      if ( v8 < (unsigned int)v31 )
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
        v8 = v31;
      }
      if ( !P )
        P = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v8, 0x6C46744Eu);
      LODWORD(Size) = v8;
      Record = NtfsCorruptLogReadRecord(v15, a2, a3, v9, (PUCHAR)P, Size, (__int64)&v31, (__int64)&v32);
      v26 = Record;
    }
    while ( Record == -2147483643 );
    if ( Record < 0 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_41;
      v18 = 4396012;
      goto LABEL_40;
    }
    LOBYTE(Buffer) = 0;
    if ( (int)NtfsInitializeCorruptionReference(v28, P + 24, 0LL, (unsigned int)v31, Buffer) < 0 )
    {
      ++*(_DWORD *)(v11 + 7304);
      v26 = 0;
      goto LABEL_45;
    }
    IsCorruptionRecordWellFormed = NtfsIsCorruptionRecordWellFormed(P + 24, &v31, 0LL);
    v21 = -805304310;
    if ( IsCorruptionRecordWellFormed )
      v21 = a6;
    v22 = v20 + 9;
    if ( IsCorruptionRecordWellFormed )
      v22 = a5;
    v26 = NtfsDecideCorruption(a1, v11, (unsigned int)v28, v22, v21, (__int64)&v32, a2 == *(_QWORD *)(v11 + 168));
    if ( v26 < 0 )
      break;
LABEL_45:
    v9 = v32;
  }
  if ( !(_BYTE)NtfsStatusDebugFlags )
    goto LABEL_41;
  v18 = 4396066;
LABEL_40:
  NtfsStatusTraceAndDebugInternal(0LL, v26, v18);
LABEL_41:
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v26;
}
