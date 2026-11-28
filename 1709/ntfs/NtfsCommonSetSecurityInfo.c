/*
 * XREFs of NtfsCommonSetSecurityInfo @ 0x1C0141728
 * Callers:
 *     NtfsFspDispatch @ 0x1C0022D10 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00D3270 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C00064A8 (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002E108 (NtfsUpgradeFileSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D24D0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsModifySecurity @ 0x1C0141B1C (NtfsModifySecurity.c)
 */

__int64 __fastcall NtfsCommonSetSecurityInfo(__int64 a1, _IRP *a2)
{
  int v4; // ebx
  __int64 v5; // r15
  __int64 v6; // r13
  int v7; // eax
  __int64 v8; // r9
  __int64 v9; // r14
  __int64 v10; // rsi
  int v11; // eax
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // r13
  __int64 v16; // rax
  __int64 v17; // r13
  __int64 v18; // rax
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-88h]
  char v21; // [rsp+40h] [rbp-68h]
  int v22; // [rsp+44h] [rbp-64h]
  __int64 v23; // [rsp+48h] [rbp-60h] BYREF
  __int64 v24; // [rsp+50h] [rbp-58h]
  __int64 v25; // [rsp+58h] [rbp-50h]
  __int64 v26; // [rsp+60h] [rbp-48h]
  __int64 v27; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v28; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v29; // [rsp+C8h] [rbp+20h] BYREF

  v4 = 0;
  v21 = 0;
  v5 = 0LL;
  v24 = 0LL;
  v26 = *((_QWORD *)a2 + 23);
  v25 = *(_QWORD *)(v26 + 48);
  v6 = v25;
  v7 = NtfsDecodeFileObject(a1, v25, (__int64)&v28, &v27, (__int64)&v23, (__int64)&v29, 1);
  if ( ((v7 - 2) & 0xFFFFFFFA) != 0 || v7 == 7 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2097449LL);
    v22 = -1073741811;
    goto LABEL_44;
  }
  if ( (*(_DWORD *)(v28 + 4) & 0x2000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2097453LL);
    v22 = -1073741662;
    goto LABEL_44;
  }
  v9 = v29;
  if ( !v29 || (*(_DWORD *)(v29 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 8) |= 1u;
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v9 + 100);
    v10 = v23;
    v11 = *(_DWORD *)(v23 + 240);
    if ( (v11 != 128 || *(_WORD *)v23 != 1797)
      && (v11 != 160
       || *(_WORD *)(v23 + 248) != 8
       || **(_QWORD **)(v23 + 256) != *(_QWORD *)L"$I30"
       || (unsigned __int16)(*(_WORD *)v23 - 1795) > 1u)
      || (v22 = FsRtlCheckOplockEx((POPLOCK)(v23 + 88), a2, 0, 0LL, 0LL, 0LL), v22 >= 0) )
    {
      v12 = *(_QWORD *)(v9 + 80);
      if ( v12 )
      {
        if ( *(_QWORD *)(v12 + 56) )
        {
          v16 = *(_QWORD *)(v9 + 72);
          if ( v16 )
          {
            if ( *(_QWORD *)(v16 + 24) )
            {
              v24 = *(_QWORD *)(v16 + 24);
              v5 = v24;
              v17 = v27;
              NtfsAcquireSharedVcb(a1, *(_QWORD *)(v27 + 88), 0);
              v21 = 1;
              NtfsAcquireExclusiveFcb(a1, v17, 0LL, 0);
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
              v6 = v25;
            }
          }
        }
      }
      if ( !v5 )
        NtfsAcquireExclusiveFcb(a1, v27, 0LL, 0);
      v13 = *(_DWORD *)(v10 + 496);
      if ( (v13 & 0x10000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2097558LL);
        v22 = -1073741202;
        goto LABEL_42;
      }
      if ( (v13 & 0x4000000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 2097564LL);
        v22 = -1073741431;
        goto LABEL_42;
      }
      v14 = *(_QWORD *)(v9 + 80);
      if ( !v14 )
        goto LABEL_61;
      v18 = *(_QWORD *)(*(_QWORD *)(v27 + 304) + 24LL);
      if ( !v18 || *(_QWORD *)(v14 + 56) != *(_QWORD *)(v18 + 232) || *(_DWORD *)(v14 + 36) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2097587LL);
        v22 = -1072103423;
        goto LABEL_42;
      }
      v22 = TxfSetupTransactionContextFromCcb(a1, v6, 1, 0, (__int64)CompletionRoutine);
      if ( !v22 )
      {
LABEL_61:
        if ( !*(_QWORD *)(a1 + 360) || (v22 = NtfsUpgradeFileSecurity(a1, v27)) == 0 )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v10, 0x800u, 0, 0LL, 0LL, 0LL);
          v15 = v27;
          v22 = NtfsModifySecurity(a1, *(PSECURITY_DESCRIPTOR *)(v26 + 16));
          NtfsCleanupTransaction(a1, v22, 0);
          _InterlockedOr((volatile signed __int32 *)(v9 + 4), ~(*(_DWORD *)(v15 + 160) >> 6) & 0x400000 | 0x200000);
        }
      }
    }
LABEL_42:
    if ( v21 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v27 + 88) + 2232LL));
LABEL_44:
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      if ( v22 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v22, 2097667LL);
    }
    LOBYTE(v4) = v22 >= 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v22, 1LL, v4);
    return (unsigned int)v22;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2097465LL);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2097466LL);
  return 3221225485LL;
}
