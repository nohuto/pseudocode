/*
 * XREFs of NtfsCommonSetSecurityInfo @ 0x1C0102E88
 * Callers:
 *     NtfsFspDispatch @ 0x1C001D150 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CA8F0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005780 (NtfsCleanupTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0028028 (NtfsUpgradeFileSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CBA00 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsModifySecurity @ 0x1C010328C (NtfsModifySecurity.c)
 */

__int64 __fastcall NtfsCommonSetSecurityInfo(__int64 a1, _IRP *a2)
{
  int v4; // ebx
  __int64 v5; // r13
  __int64 v6; // r15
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
  __int64 v17; // r15
  __int64 v18; // r13
  __int64 v19; // rax
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-88h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutinea; // [rsp+20h] [rbp-88h]
  char v23; // [rsp+40h] [rbp-68h]
  int v24; // [rsp+44h] [rbp-64h]
  __int64 v25; // [rsp+48h] [rbp-60h] BYREF
  __int64 v26; // [rsp+50h] [rbp-58h] BYREF
  __int64 v27; // [rsp+58h] [rbp-50h] BYREF
  __int64 v28; // [rsp+60h] [rbp-48h]
  __int64 v29; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v30; // [rsp+C0h] [rbp+18h]
  __int64 v31; // [rsp+C8h] [rbp+20h]

  v4 = 0;
  v23 = 0;
  v31 = 0LL;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 2097424);
  v5 = *((_QWORD *)a2 + 23);
  v28 = v5;
  v6 = *(_QWORD *)(v5 + 48);
  v30 = v6;
  v7 = NtfsDecodeFileObject(a1, v6, (__int64)&v25, &v29, (__int64)&v27, (__int64)&v26, 1);
  if ( ((v7 - 2) & 0xFFFFFFFA) != 0 || v7 == 7 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 2097447);
    v24 = -1073741811;
    goto LABEL_47;
  }
  if ( (*(_DWORD *)(v25 + 4) & 0x2000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 2097451);
    v24 = -1073741662;
    goto LABEL_47;
  }
  v9 = v26;
  if ( !v26 || (*(_DWORD *)(v26 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 8) |= 1u;
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v9 + 100);
    v10 = v27;
    v11 = *(_DWORD *)(v27 + 240);
    if ( (v11 != 128 || *(_WORD *)v27 != 1797)
      && (v11 != 160
       || *(_WORD *)(v27 + 248) != 8
       || **(_QWORD **)(v27 + 256) != *(_QWORD *)L"$I30"
       || (unsigned __int16)(*(_WORD *)v27 - 1795) > 1u)
      || (v24 = FsRtlCheckOplockEx((POPLOCK)(v27 + 88), a2, 0, 0LL, 0LL, 0LL), v24 >= 0) )
    {
      v12 = *(_QWORD *)(v9 + 80);
      if ( v12 )
      {
        if ( *(_QWORD *)(v12 + 56) )
        {
          v16 = *(_QWORD *)(v9 + 72);
          if ( v16 )
          {
            v17 = *(_QWORD *)(v16 + 24);
            if ( v17 )
            {
              v31 = *(_QWORD *)(v16 + 24);
              v18 = v29;
              NtfsAcquireSharedVcb(a1, *(_QWORD *)(v29 + 88), 0);
              v23 = 1;
              NtfsAcquireExclusiveFcb(a1, v18, 0LL, 0);
              NtfsAcquireExclusiveScbEx(a1, v17, 0);
              v5 = v28;
            }
            v6 = v30;
          }
        }
      }
      if ( !v31 )
        NtfsAcquireExclusiveFcb(a1, v29, 0LL, 0);
      v13 = *(_DWORD *)(v10 + 496);
      if ( (v13 & 0x10000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 2097556);
        v24 = -1073741202;
        goto LABEL_45;
      }
      if ( (v13 & 0x4000000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741431, 2097562);
        v24 = -1073741431;
        goto LABEL_45;
      }
      v14 = *(_QWORD *)(v9 + 80);
      if ( !v14 )
        goto LABEL_64;
      v19 = *(_QWORD *)(*(_QWORD *)(v29 + 296) + 24LL);
      if ( !v19 || *(_QWORD *)(v14 + 56) != *(_QWORD *)(v19 + 232) || *(_DWORD *)(v14 + 36) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1072103423, 2097585);
        v24 = -1072103423;
        goto LABEL_45;
      }
      v24 = TxfSetupTransactionContextFromCcb(a1, v6, 1, 0, (__int64)CompletionRoutine);
      if ( !v24 )
      {
LABEL_64:
        if ( !*(_QWORD *)(a1 + 360) || (v24 = NtfsUpgradeFileSecurity(a1, v29)) == 0 )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v10, 0x800u, 0, 0LL, 0LL, 0LL);
          CompletionRoutinea = *(POPLOCK_WAIT_COMPLETE_ROUTINE *)(v5 + 16);
          v15 = v29;
          v24 = NtfsModifySecurity(a1, CompletionRoutinea);
          NtfsCleanupTransaction(a1, v24, 0);
          *(_DWORD *)(v9 + 4) |= ~(*(_DWORD *)(v15 + 160) >> 6) & 0x400000 | 0x200000;
        }
      }
    }
LABEL_45:
    if ( v23 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v29 + 88) + 2176LL));
LABEL_47:
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      if ( v24 )
        NtfsStatusTraceAndDebugInternal(a1, v24, 2097663);
    }
    LOBYTE(v4) = v24 >= 0;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v24, 1LL, v4);
    return (unsigned int)v24;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 2097463);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v8, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 2097464);
  return 3221225485LL;
}
