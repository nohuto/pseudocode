/*
 * XREFs of TxfFsctlWriteBackupInformation @ 0x1C01DAA18
 * Callers:
 *     TxfFsctl @ 0x1C01D63F0 (TxfFsctl.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01D6AC4 (TxfFsctlCreateSecondaryRm.c)
 *     TxfAddTxfDataAttribute @ 0x1C01DAF2C (TxfAddTxfDataAttribute.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C01DAFEC (TxfAddTxfDataAttributeInternal.c)
 */

__int64 __fastcall TxfFsctlWriteBackupInformation(__int64 a1, __int64 a2, unsigned int a3, unsigned __int16 *a4)
{
  __int64 v7; // rsi
  __int64 v8; // r14
  unsigned int v9; // eax
  unsigned __int16 v11; // r10
  __int16 v12; // r8
  int v13; // edx
  unsigned __int64 v14; // r9
  unsigned __int32 SecondaryRm; // ebx
  __int64 v16; // r8
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // [rsp+20h] [rbp-148h]
  int v23; // [rsp+20h] [rbp-148h]
  size_t v24; // [rsp+40h] [rbp-128h]
  char v25; // [rsp+70h] [rbp-F8h]
  char v26; // [rsp+71h] [rbp-F7h]
  __int64 v27[12]; // [rsp+90h] [rbp-D8h] BYREF
  int v28[14]; // [rsp+F0h] [rbp-78h] BYREF

  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 168LL);
  v8 = *(_QWORD *)(v7 + 280);
  v26 = 0;
  v25 = 0;
  if ( !a4 || !a3 )
  {
    SecondaryRm = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v16 = 2691971LL;
      goto LABEL_55;
    }
    return SecondaryRm;
  }
  v9 = *a4;
  if ( a3 < v9 || (unsigned __int16)v9 < 0x38u || a4[1] != 1 )
  {
    SecondaryRm = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v16 = 2691981LL;
      goto LABEL_55;
    }
    return SecondaryRm;
  }
  if ( v8 == *(_QWORD *)(*(_QWORD *)(v8 + 16) + 6320LL) && (*((_DWORD *)a4 + 2) & 1) == 0 )
    return 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 2692001LL);
    return 3221225634LL;
  }
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v8 + 132), 4, 4) || (*((_DWORD *)a4 + 2) & 1) != 0 )
  {
    v11 = a4[2];
    a4[2] = 0;
    v12 = 0;
    v13 = 0;
    v14 = *a4;
    if ( v14 >= 2 )
    {
      do
        v12 ^= a4[v13++];
      while ( 2 * (unsigned __int64)(unsigned int)(v13 + 1) <= v14 );
    }
    if ( v11 != v12 )
    {
      SecondaryRm = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v16 = 2692024LL;
LABEL_55:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v16);
        return SecondaryRm;
      }
      return SecondaryRm;
    }
    if ( (*((_DWORD *)a4 + 2) & 1) != 0 )
    {
      SecondaryRm = TxfFsctlCreateSecondaryRm(a1, a2, (__int64)a4);
LABEL_47:
      if ( v25 )
        NtfsCleanupAttributeContext(v17, v27);
      if ( v26 )
        NtfsReleaseFcb(a1, v7);
      return SecondaryRm;
    }
    NtfsAcquireExclusiveFcb(a1, v7, 0LL, 0);
    v26 = 1;
    v17 = *(unsigned int *)(v7 + 8);
    if ( (_DWORD)v17 == 5 || *(_DWORD *)(*(_QWORD *)(v7 + 280) + 88LL) == (_DWORD)v17 )
    {
      SecondaryRm = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_47;
      v19 = 2692050LL;
      goto LABEL_46;
    }
    v18 = *((_DWORD *)a4 + 2);
    if ( (v18 & 2) != 0 )
    {
      if ( (*(_DWORD *)(v7 + 4) & 0x40000) != 0 )
      {
        SecondaryRm = -2145845183;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_47;
        v19 = 2692061LL;
LABEL_46:
        NtfsStatusTraceAndDebugInternal(0LL, SecondaryRm, v19);
        goto LABEL_47;
      }
      *(_QWORD *)(v7 + 288) = *((_QWORD *)a4 + 2);
      TxfAddTxfDataAttribute(a1, 0, 1, 0LL);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        v7,
        (__int64)(a4 + 12),
        *((_DWORD *)a4 + 3) & 3,
        v22,
        *((_DWORD *)a4 + 3) & 3,
        0,
        (_QWORD *)a4 + 3,
        (_QWORD *)a4 + 4,
        (_QWORD *)a4 + 5,
        0LL,
        0LL,
        (_DWORD *)a4 + 12);
    }
    else if ( (v18 & 4) != 0 )
    {
      memset(v27, 0, 0x58uLL);
      v25 = 1;
      LODWORD(v24) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              v7,
              (_DWORD *)(v7 + 8),
              0x90u,
              &NtfsFileNameIndex,
              0LL,
              0,
              0LL,
              v24,
              (__int64)v27) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 2692128LL);
        NtfsRaiseStatusInternal(a1, -1072103418, v7 + 8, v7, 2692128LL);
      }
      v17 = v27[0] + *(unsigned __int16 *)(v27[0] + 20);
      LOBYTE(v17) = *(_BYTE *)(*(unsigned int *)(v17 + 16) + v17 + 28) & 3;
      if ( (_BYTE)v17 != 2 )
      {
        SecondaryRm = -1072103367;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_47;
        v19 = 2692117LL;
        goto LABEL_46;
      }
      memset(v28, 0, sizeof(v28));
      *(_QWORD *)(v7 + 288) = 0LL;
      *(_QWORD *)v28 = *(_QWORD *)(v8 + 88);
      *(_QWORD *)&v28[4] = 0LL;
      v28[2] = 2;
      TxfAddTxfDataAttributeInternal(a1, v28);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        v7,
        v20,
        v21,
        v23,
        0,
        0,
        0LL,
        0LL,
        0LL,
        (_QWORD *)a4 + 2,
        0LL,
        (_DWORD *)a4 + 12);
    }
    else
    {
      TxfAddTxfDataAttribute(a1, 0, 0, 0LL);
    }
    NtfsCheckpointCurrentTransaction(a1);
    SecondaryRm = 0;
    goto LABEL_47;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 2692012LL);
  return 3221225506LL;
}
