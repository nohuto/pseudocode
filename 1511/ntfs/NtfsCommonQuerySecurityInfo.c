/*
 * XREFs of NtfsCommonQuerySecurityInfo @ 0x1C00D7560
 * Callers:
 *     NtfsFspDispatch @ 0x1C001D150 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CA8F0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsMapUserBuffer @ 0x1C0015690 (NtfsMapUserBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceForDefaultReader @ 0x1C003B968 (TxfDereferenceForDefaultReader.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00A9600 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00C9F10 (NtfsCommitCurrentTransaction.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CBA00 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsQuerySecurity @ 0x1C00D78B4 (NtfsQuerySecurity.c)
 */

__int64 __fastcall NtfsCommonQuerySecurityInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  int v6; // ebx
  __int64 v7; // r13
  __int64 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // r15
  int v11; // ecx
  int v12; // ecx
  __int64 v13; // rcx
  int v14; // eax
  unsigned int *v15; // r12
  PVOID v16; // rax
  int Security; // eax
  int v18; // r14d
  __int64 v19; // rcx
  __int64 v20; // r13
  int v21; // edx
  __int64 v22; // rax
  int v23; // edx
  __int64 v25; // [rsp+20h] [rbp-68h]
  NTSTATUS v26; // [rsp+34h] [rbp-54h]
  int v27; // [rsp+38h] [rbp-50h]
  __int64 v28; // [rsp+40h] [rbp-48h]
  __int64 v30; // [rsp+A0h] [rbp+18h]
  __int64 v31; // [rsp+A8h] [rbp+20h]

  v4 = a2;
  v6 = 0;
  v27 = 0;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 2097244);
  v28 = *(_QWORD *)(v4 + 184);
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
      goto LABEL_53;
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
      v26 = TxfSetupTransactionContextFromCcb(a1, v7, 0, 0, v25);
      if ( v26 )
      {
LABEL_44:
        NtfsReleaseFcb(a1, v10);
        if ( v27 )
          TxfDereferenceForDefaultReader(v9);
        goto LABEL_46;
      }
      v13 = *(_QWORD *)(v9 + 80);
      if ( !v13 || (*(_DWORD *)(v13 + 4) & 2) == 0 || (v14 = 1, !*(_DWORD *)(v13 + 36)) )
        v14 = 0;
      v27 = v14;
    }
    if ( !*(_QWORD *)(v10 + 192) )
    {
      NtfsReleaseFcb(a1, v10);
      NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
    }
    if ( (*(_DWORD *)(v8 + 496) & 0x10000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 2097317);
      v26 = -1073741202;
      v9 = v31;
      v10 = v30;
    }
    else
    {
      v15 = (unsigned int *)(v28 + 16);
      v16 = NtfsMapUserBuffer(a2, 16);
      Security = NtfsQuerySecurity(a1, v9, v10, v28 + 8, v16, v28 + 16, 1);
      v18 = Security;
      v26 = Security;
      if ( Security < 0 )
      {
        if ( Security == -1073741789 )
        {
          v22 = *v15;
          v4 = a2;
          *(_QWORD *)(a2 + 56) = v22;
          v18 = -2147483643;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 2097336);
          v26 = -2147483643;
          v9 = v31;
          v10 = v30;
        }
        else
        {
          v4 = a2;
        }
      }
      else
      {
        v19 = *v15;
        v4 = a2;
        *(_QWORD *)(a2 + 56) = v19;
      }
      v20 = *(_QWORD *)(a1 + 104);
      if ( a1 != v20 && *(_BYTE *)(a1 + 24) == 3 )
        v20 = a1;
      v21 = *(_DWORD *)(v20 + 16);
      if ( v21 < 0 )
        NtfsRaiseStatusInternal(a1, v21, 0, 0, 0LL);
      if ( v18 < 0 && *(_DWORD *)(v20 + 20) )
        NtfsRaiseStatusInternal(a1, v18, 0, 0, 0LL);
      if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
      {
        NtfsWriteUsnJournalChanges((_DWORD *)a1);
        NtfsCommitCurrentTransaction(a1);
        v23 = *(_DWORD *)(v20 + 16);
        if ( v23 < 0 )
          NtfsRaiseStatusInternal(a1, v23, 0, 0, 0LL);
      }
    }
    goto LABEL_44;
  }
LABEL_53:
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 2097267);
  v26 = -1073741811;
LABEL_46:
  if ( (_BYTE)NtfsStatusDebugFlags && v26 )
    NtfsStatusTraceAndDebugInternal(a1, v26, 2097371);
  LOBYTE(v6) = v26 >= 0;
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, v4, v26, a4, v6);
  return (unsigned int)v26;
}
