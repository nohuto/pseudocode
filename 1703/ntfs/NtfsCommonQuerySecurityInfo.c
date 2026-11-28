/*
 * XREFs of NtfsCommonQuerySecurityInfo @ 0x1C00B3DAC
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FD80 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBDA0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0007EE0 (NtfsMapUserBuffer.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0027940 (TxfDereferenceForDefaultReader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsQuerySecurity @ 0x1C00B40F0 (NtfsQuerySecurity.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CCEF0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D6568 (NtfsWriteUsnJournalChanges.c)
 */

__int64 __fastcall NtfsCommonQuerySecurityInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IRP *v4; // r12
  int v6; // ebx
  __int64 v7; // r13
  __int64 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // r15
  int v11; // ecx
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rcx
  int v15; // eax
  unsigned int *v16; // r12
  PVOID v17; // rax
  int Security; // eax
  int v19; // r14d
  __int64 v20; // rcx
  __int64 v21; // r13
  int v22; // edx
  __int64 v23; // rax
  int v24; // edx
  unsigned __int32 v26; // [rsp+34h] [rbp-54h]
  int v27; // [rsp+38h] [rbp-50h]
  __int64 v28; // [rsp+40h] [rbp-48h]
  __int64 v30; // [rsp+A0h] [rbp+18h]
  __int64 v31; // [rsp+A8h] [rbp+20h]

  v4 = (_IRP *)a2;
  v6 = 0;
  v27 = 0;
  v28 = *(_QWORD *)(a2 + 184);
  v7 = *(_QWORD *)(v28 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    v31 = v9;
    v10 = *(_QWORD *)(v8 + 168);
    v30 = v10;
    v11 = *(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL);
    if ( (v11 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v9 )
      goto LABEL_51;
    v12 = *(unsigned __int8 *)(v9 + 88);
  }
  else
  {
    v9 = 0LL;
    v31 = 0LL;
    v12 = 1;
    v10 = v30;
  }
  if ( ((v12 - 2) & 0xFFFFFFFA) == 0 && v12 != 7 )
  {
    NtfsAcquireSharedFcb(a1, v10, 0LL, 0);
    if ( v9 && *(int *)(v9 + 4) >= 0 )
    {
      v26 = TxfSetupTransactionContextFromCcb(a1, v7, 0, 0);
      if ( v26 )
      {
LABEL_42:
        NtfsReleaseFcb(a1, v10, v13);
        if ( v27 )
          TxfDereferenceForDefaultReader(v9);
        goto LABEL_44;
      }
      v14 = *(_QWORD *)(v9 + 80);
      if ( !v14 || (*(_DWORD *)(v14 + 4) & 2) == 0 || (v15 = 1, !*(_DWORD *)(v14 + 36)) )
        v15 = 0;
      v27 = v15;
    }
    if ( !*(_QWORD *)(v10 + 192) )
    {
      NtfsReleaseFcb(a1, v10, v13);
      NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
    }
    if ( (*(_DWORD *)(v8 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 2097319LL);
      v26 = -1073741202;
      v9 = v31;
      v10 = v30;
    }
    else
    {
      v16 = (unsigned int *)(v28 + 16);
      v17 = NtfsMapUserBuffer(a2, 16);
      Security = NtfsQuerySecurity(a1, v9, v10, v28 + 8, v17, v28 + 16, 1);
      v19 = Security;
      v26 = Security;
      if ( Security < 0 )
      {
        if ( Security == -1073741789 )
        {
          v23 = *v16;
          v4 = (_IRP *)a2;
          *(_QWORD *)(a2 + 56) = v23;
          v19 = -2147483643;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 2097338LL);
          v26 = -2147483643;
          v9 = v31;
          v10 = v30;
        }
        else
        {
          v4 = (_IRP *)a2;
        }
      }
      else
      {
        v20 = *v16;
        v4 = (_IRP *)a2;
        *(_QWORD *)(a2 + 56) = v20;
      }
      v21 = *(_QWORD *)(a1 + 104);
      if ( a1 != v21 && *(_BYTE *)(a1 + 24) == 3 )
        v21 = a1;
      v22 = *(_DWORD *)(v21 + 16);
      if ( v22 < 0 )
        NtfsRaiseStatusInternal(a1, v22, 0, 0, 0LL);
      if ( v19 < 0 && *(_DWORD *)(v21 + 20) )
        NtfsRaiseStatusInternal(a1, v19, 0, 0, 0LL);
      if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v24 = *(_DWORD *)(v21 + 16);
        if ( v24 < 0 )
          NtfsRaiseStatusInternal(a1, v24, 0, 0, 0LL);
      }
    }
    goto LABEL_42;
  }
LABEL_51:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 2097268LL);
  v26 = -1073741811;
LABEL_44:
  if ( NtfsStatusDebugFlags && v26 )
    NtfsStatusTraceAndDebugInternal(a1, v26, 2097373LL);
  LOBYTE(v6) = (v26 & 0x80000000) == 0;
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, v4, v26, a4, v6);
  return v26;
}
