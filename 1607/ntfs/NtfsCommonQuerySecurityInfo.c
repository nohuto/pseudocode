/*
 * XREFs of NtfsCommonQuerySecurityInfo @ 0x1C00B1870
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00C9790 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0006AD8 (NtfsMapUserBuffer.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceForDefaultReader @ 0x1C00390D0 (TxfDereferenceForDefaultReader.c)
 *     NtfsQuerySecurity @ 0x1C00B1BC4 (NtfsQuerySecurity.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00C84A0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E830C (NtfsWriteUsnJournalChanges.c)
 */

__int64 __fastcall NtfsCommonQuerySecurityInfo(__int64 a1, __int64 a2)
{
  _IRP *v2; // r12
  int v4; // ebx
  __int64 v5; // r13
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // r15
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rcx
  int v12; // eax
  unsigned int *v13; // r12
  PVOID v14; // rax
  int Security; // eax
  int v16; // r14d
  __int64 v17; // rcx
  __int64 v18; // r13
  int v19; // edx
  __int64 v20; // rax
  int v21; // edx
  unsigned __int32 v23; // [rsp+34h] [rbp-54h]
  int v24; // [rsp+38h] [rbp-50h]
  __int64 v25; // [rsp+40h] [rbp-48h]
  __int64 v27; // [rsp+A0h] [rbp+18h]
  __int64 v28; // [rsp+A8h] [rbp+20h]

  v2 = (_IRP *)a2;
  v4 = 0;
  v24 = 0;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 2097244LL);
  v25 = *((_QWORD *)v2 + 23);
  v5 = *(_QWORD *)(v25 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v28 = v7;
    v8 = *(_QWORD *)(v6 + 168);
    v27 = v8;
    v9 = *(_DWORD *)(*(_QWORD *)(v6 + 176) + 4LL);
    if ( (v9 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v9 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v7 )
      goto LABEL_53;
    v10 = *(unsigned __int8 *)(v7 + 88);
  }
  else
  {
    v7 = 0LL;
    v28 = 0LL;
    v10 = 1;
    v8 = v27;
  }
  if ( ((v10 - 2) & 0xFFFFFFFA) == 0 && v10 != 7 )
  {
    NtfsAcquireSharedFcb(a1, v8, 0LL, 0);
    if ( v7 && *(int *)(v7 + 4) >= 0 )
    {
      v23 = TxfSetupTransactionContextFromCcb((PLARGE_INTEGER)a1);
      if ( v23 )
      {
LABEL_44:
        NtfsReleaseFcb(a1, v8);
        if ( v24 )
          TxfDereferenceForDefaultReader(v7);
        goto LABEL_46;
      }
      v11 = *(_QWORD *)(v7 + 80);
      if ( !v11 || (*(_DWORD *)(v11 + 4) & 2) == 0 || (v12 = 1, !*(_DWORD *)(v11 + 36)) )
        v12 = 0;
      v24 = v12;
    }
    if ( !*(_QWORD *)(v8 + 192) )
    {
      NtfsReleaseFcb(a1, v8);
      NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
    }
    if ( (*(_DWORD *)(v6 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 2097317LL);
      v23 = -1073741202;
      v7 = v28;
      v8 = v27;
    }
    else
    {
      v13 = (unsigned int *)(v25 + 16);
      v14 = NtfsMapUserBuffer(a2, 16);
      Security = NtfsQuerySecurity(a1, v14, (PULONG)(v25 + 16), 1, v24, v25);
      v16 = Security;
      v23 = Security;
      if ( Security < 0 )
      {
        if ( Security == -1073741789 )
        {
          v20 = *v13;
          v2 = (_IRP *)a2;
          *(_QWORD *)(a2 + 56) = v20;
          v16 = -2147483643;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 2097336LL);
          v23 = -2147483643;
          v7 = v28;
          v8 = v27;
        }
        else
        {
          v2 = (_IRP *)a2;
        }
      }
      else
      {
        v17 = *v13;
        v2 = (_IRP *)a2;
        *(_QWORD *)(a2 + 56) = v17;
      }
      v18 = *(_QWORD *)(a1 + 104);
      if ( a1 != v18 && *(_BYTE *)(a1 + 24) == 3 )
        v18 = a1;
      v19 = *(_DWORD *)(v18 + 16);
      if ( v19 < 0 )
        NtfsRaiseStatusInternal(a1, v19, 0, 0, 0LL);
      if ( v16 < 0 && *(_DWORD *)(v18 + 20) )
        NtfsRaiseStatusInternal(a1, v16, 0, 0, 0LL);
      if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
      {
        NtfsWriteUsnJournalChanges(a1);
        NtfsCommitCurrentTransaction(a1);
        v21 = *(_DWORD *)(v18 + 16);
        if ( v21 < 0 )
          NtfsRaiseStatusInternal(a1, v21, 0, 0, 0LL);
      }
    }
    goto LABEL_44;
  }
LABEL_53:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 2097267LL);
  v23 = -1073741811;
LABEL_46:
  if ( NtfsStatusDebugFlags && v23 )
    NtfsStatusTraceAndDebugInternal(a1, v23, 2097371LL);
  LOBYTE(v4) = (v23 & 0x80000000) == 0;
  NtfsExtendedCompleteRequestInternal(a1, v2, v23, 1u, v4);
  return v23;
}
