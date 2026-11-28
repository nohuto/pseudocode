/*
 * XREFs of NtfsCorruptLogDecideCorruptionBatch @ 0x1C01B2890
 * Callers:
 *     NtfsCorruptLogPurgeRecords @ 0x1C01B30B4 (NtfsCorruptLogPurgeRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptLogReadRecord @ 0x1C01B36A0 (NtfsCorruptLogReadRecord.c)
 *     NtfsDecideCorruption @ 0x1C01B8574 (NtfsDecideCorruption.c)
 *     NtfsInitializeCorruptionReference @ 0x1C01B9618 (NtfsInitializeCorruptionReference.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C01B96F0 (NtfsIsCorruptionRecordWellFormed.c)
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
  BOOL v15; // eax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  BOOL v18; // eax
  int Record; // eax
  __int64 v20; // r8
  char IsCorruptionRecordWellFormed; // al
  int v22; // r8d
  int v23; // edx
  int v24; // r9d
  int Buffer; // [rsp+20h] [rbp-88h]
  size_t Size; // [rsp+28h] [rbp-80h]
  int v28; // [rsp+40h] [rbp-68h]
  char *P; // [rsp+48h] [rbp-60h]
  _BYTE v30[80]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v33; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v34; // [rsp+C8h] [rbp+20h] BYREF

  v6 = a4;
  v28 = 0;
  v8 = 4096;
  LODWORD(v33) = 0;
  P = 0LL;
  v9 = *(_QWORD *)(a3 + 40);
  v10 = *(_QWORD *)(a3 + 56);
  v34 = v10;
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
    if ( v13 < v12 )
      return 0LL;
    v15 = 0;
  }
  else
  {
    v15 = v13 > v12;
  }
  if ( v15 || v13 == v12 && (v6 & 0xFFFFFFFFFFFFLL) < (v9 & 0xFFFFFFFFFFFFLL) || v6 == v9 || !*(_DWORD *)(a3 + 32) )
    return 0LL;
  while ( 1 )
  {
    v16 = HIWORD(v9);
    v17 = HIWORD(v9) >= v13 ? v16 - v13 : v13 - v16;
    if ( v17 <= (unsigned int)(*(_DWORD *)(a3 + 4) + 5) )
    {
      if ( v16 < v13 )
        goto LABEL_26;
      v18 = 0;
    }
    else
    {
      v18 = v16 > v13;
    }
    if ( !v18 )
    {
      if ( v16 != v13 )
        goto LABEL_43;
      LODWORD(v16) = v9;
      if ( (v9 & 0xFFFFFFFFFFFFLL) >= (v6 & 0xFFFFFFFFFFFFLL) )
        goto LABEL_43;
    }
    do
    {
LABEL_26:
      if ( v8 < (unsigned int)v33 )
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
        v8 = v33;
      }
      if ( !P )
        P = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v8, 0x6C46744Eu);
      LODWORD(Size) = v8;
      Record = NtfsCorruptLogReadRecord(v16, a2, a3, v9, (PUCHAR)P, Size, (__int64)&v33, (__int64)&v34);
      v28 = Record;
    }
    while ( Record == -2147483643 );
    if ( Record < 0 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_43;
      v20 = 4396015LL;
      goto LABEL_42;
    }
    LOBYTE(Buffer) = 0;
    if ( (int)NtfsInitializeCorruptionReference(v30, P + 24, 0LL, (unsigned int)v33, Buffer) < 0 )
    {
      ++*(_DWORD *)(v11 + 7296);
      v28 = 0;
      goto LABEL_47;
    }
    IsCorruptionRecordWellFormed = NtfsIsCorruptionRecordWellFormed(P + 24, &v33, 0LL);
    v23 = -805304310;
    if ( IsCorruptionRecordWellFormed )
      v23 = a6;
    v24 = v22 + 9;
    if ( IsCorruptionRecordWellFormed )
      v24 = a5;
    v28 = NtfsDecideCorruption(a1, v11, (unsigned int)v30, v24, v23, (__int64)&v34, a2 == *(_QWORD *)(v11 + 168));
    if ( v28 < 0 )
      break;
LABEL_47:
    v9 = v34;
  }
  if ( !(_BYTE)NtfsStatusDebugFlags )
    goto LABEL_43;
  v20 = 4396069LL;
LABEL_42:
  NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v28, v20);
LABEL_43:
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v28;
}
