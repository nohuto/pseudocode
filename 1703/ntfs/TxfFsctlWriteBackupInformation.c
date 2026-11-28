/*
 * XREFs of TxfFsctlWriteBackupInformation @ 0x1C01EE2C0
 * Callers:
 *     TxfFsctl @ 0x1C0156920 (TxfFsctl.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddTxfDataAttribute @ 0x1C0153EDC (TxfAddTxfDataAttribute.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C0153FA4 (TxfAddTxfDataAttributeInternal.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01EC160 (TxfFsctlCreateSecondaryRm.c)
 */

__int64 __fastcall TxfFsctlWriteBackupInformation(__int64 a1, __int64 a2, unsigned int a3, unsigned __int16 *a4)
{
  __int64 v7; // rsi
  __int64 v8; // r14
  unsigned int v9; // eax
  unsigned __int16 v11; // r10
  __int16 v12; // r8
  int v13; // edx
  unsigned __int32 SecondaryRm; // ebx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // [rsp+20h] [rbp-148h]
  int v23; // [rsp+20h] [rbp-148h]
  size_t v24; // [rsp+40h] [rbp-128h]
  char v25; // [rsp+70h] [rbp-F8h]
  char v26; // [rsp+71h] [rbp-F7h]
  _QWORD v27[12]; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v28[7]; // [rsp+F0h] [rbp-78h] BYREF

  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 168LL);
  v8 = *(_QWORD *)(v7 + 288);
  v26 = 0;
  v25 = 0;
  if ( !a4 || !a3 )
  {
    SecondaryRm = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v15 = 2691972LL;
      goto LABEL_54;
    }
    return SecondaryRm;
  }
  v9 = *a4;
  if ( a3 < v9 || (unsigned __int16)v9 < 0x38u || a4[1] != 1 )
  {
    SecondaryRm = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v15 = 2691982LL;
      goto LABEL_54;
    }
    return SecondaryRm;
  }
  if ( v8 == *(_QWORD *)(*(_QWORD *)(v8 + 16) + 6368LL) && (*((_DWORD *)a4 + 2) & 1) == 0 )
    return 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 2692002LL);
    return 3221225634LL;
  }
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v8 + 132), 4, 4) || (*((_DWORD *)a4 + 2) & 1) != 0 )
  {
    v11 = a4[2];
    a4[2] = 0;
    v12 = 0;
    v13 = 0;
    if ( *a4 >= 2u )
    {
      do
        v12 ^= a4[v13++];
      while ( 2 * (unsigned __int64)(unsigned int)(v13 + 1) <= *a4 );
    }
    if ( v11 != v12 )
    {
      SecondaryRm = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v15 = 2692025LL;
LABEL_54:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v15);
        return SecondaryRm;
      }
      return SecondaryRm;
    }
    if ( (*((_DWORD *)a4 + 2) & 1) != 0 )
    {
      SecondaryRm = TxfFsctlCreateSecondaryRm(a1, a2, (__int64)a4);
LABEL_46:
      if ( v25 )
        NtfsCleanupAttributeContext(v16, v27);
      if ( v26 )
        NtfsReleaseFcb(a1, v7, v17);
      return SecondaryRm;
    }
    NtfsAcquireExclusiveFcb(a1, v7, 0LL, 0);
    v26 = 1;
    v16 = *(unsigned int *)(v7 + 8);
    if ( (_DWORD)v16 == 5 || *(_DWORD *)(*(_QWORD *)(v7 + 288) + 88LL) == (_DWORD)v16 )
    {
      SecondaryRm = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_46;
      v19 = 2692051LL;
      goto LABEL_45;
    }
    v18 = *((_DWORD *)a4 + 2);
    if ( (v18 & 2) != 0 )
    {
      if ( (*(_DWORD *)(v7 + 4) & 0x40000) != 0 )
      {
        SecondaryRm = -2145845183;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_46;
        v19 = 2692062LL;
LABEL_45:
        NtfsStatusTraceAndDebugInternal(0LL, SecondaryRm, v19);
        goto LABEL_46;
      }
      *(_QWORD *)(v7 + 296) = *((_QWORD *)a4 + 2);
      TxfAddTxfDataAttribute(a1, v8, v7, 0LL, 0, 1, 0LL);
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
        (int *)a4 + 12);
    }
    else if ( (v18 & 4) != 0 )
    {
      memset(v27, 0, 0x58uLL);
      v25 = 1;
      LODWORD(v24) = 0;
      if ( !NtfsLookupInFileRecord(a1, v7, (_DWORD *)(v7 + 8), 144, &NtfsFileNameIndex, 0LL, 0, 0LL, v24, (__int64)v27) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 2692129LL);
        NtfsRaiseStatusInternal(a1, -1072103418, v7 + 8, v7, 2692129LL);
      }
      v16 = v27[0] + *(unsigned __int16 *)(v27[0] + 20LL);
      LOBYTE(v16) = *(_BYTE *)(*(unsigned int *)(v16 + 16) + v16 + 28) & 3;
      if ( (_BYTE)v16 != 2 )
      {
        SecondaryRm = -1072103367;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_46;
        v19 = 2692118LL;
        goto LABEL_45;
      }
      memset(v28, 0, sizeof(v28));
      *(_QWORD *)(v7 + 296) = 0LL;
      v28[0] = *(_QWORD *)(v8 + 88);
      v28[2] = 0LL;
      LODWORD(v28[1]) = 2;
      TxfAddTxfDataAttributeInternal(a1, v8, v7, 0LL, v28);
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
        (int *)a4 + 12);
    }
    else
    {
      TxfAddTxfDataAttribute(a1, v8, v7, 0LL, 0, 0, 0LL);
    }
    NtfsCheckpointCurrentTransaction(a1);
    SecondaryRm = 0;
    goto LABEL_46;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 2692013LL);
  return 3221225506LL;
}
