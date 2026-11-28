/*
 * XREFs of NtfsCommonSetSecurityInfo @ 0x1C00AADDC
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FD80 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBDA0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005078 (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUpgradeFileSecurity @ 0x1C00296B4 (NtfsUpgradeFileSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CCEF0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsModifySecurity @ 0x1C00E9AD4 (NtfsModifySecurity.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsCommonSetSecurityInfo(__int64 a1, _IRP *a2)
{
  int v4; // ebx
  __int64 v5; // r15
  int v6; // r13d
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
  char v20; // [rsp+40h] [rbp-68h]
  int v21; // [rsp+44h] [rbp-64h]
  __int64 v22; // [rsp+48h] [rbp-60h] BYREF
  __int64 v23; // [rsp+50h] [rbp-58h]
  __int64 v24; // [rsp+58h] [rbp-50h]
  __int64 v25; // [rsp+60h] [rbp-48h]
  __int64 v26; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v27; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v28; // [rsp+C8h] [rbp+20h] BYREF

  v4 = 0;
  v20 = 0;
  v5 = 0LL;
  v23 = 0LL;
  v25 = *((_QWORD *)a2 + 23);
  v24 = *(_QWORD *)(v25 + 48);
  v6 = v24;
  v7 = NtfsDecodeFileObject(a1, v24, (__int64)&v27, &v26, (__int64)&v22, (__int64)&v28, 1);
  if ( ((v7 - 2) & 0xFFFFFFFA) != 0 || v7 == 7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 2097449LL);
    v21 = -1073741811;
    goto LABEL_44;
  }
  if ( (*(_DWORD *)(v27 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 2097453LL);
    v21 = -1073741662;
    goto LABEL_44;
  }
  v9 = v28;
  if ( !v28 || (*(_DWORD *)(v28 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 8) |= 1u;
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(v9 + 100);
    v10 = v22;
    v11 = *(_DWORD *)(v22 + 240);
    if ( (v11 != 128 || *(_WORD *)v22 != 1797)
      && (v11 != 160
       || *(_WORD *)(v22 + 248) != 8
       || **(_QWORD **)(v22 + 256) != *(_QWORD *)L"$I30"
       || (unsigned __int16)(*(_WORD *)v22 - 1795) > 1u)
      || (v21 = FsRtlCheckOplockEx((POPLOCK)(v22 + 88), a2, 0, 0LL, 0LL, 0LL), v21 >= 0) )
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
              v23 = *(_QWORD *)(v16 + 24);
              v5 = v23;
              v17 = v26;
              NtfsAcquireSharedVcb(a1, *(_QWORD *)(v26 + 88), 0LL);
              v20 = 1;
              NtfsAcquireExclusiveFcb(a1, v17, 0LL, 0);
              NtfsAcquireExclusiveScbEx(a1, v5, 0);
              v6 = v24;
            }
          }
        }
      }
      if ( !v5 )
        NtfsAcquireExclusiveFcb(a1, v26, 0LL, 0);
      v13 = *(_DWORD *)(v10 + 496);
      if ( (v13 & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 2097558LL);
        v21 = -1073741202;
        goto LABEL_42;
      }
      if ( (v13 & 0x4000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 2097564LL);
        v21 = -1073741431;
        goto LABEL_42;
      }
      v14 = *(_QWORD *)(v9 + 80);
      if ( !v14 )
        goto LABEL_61;
      v18 = *(_QWORD *)(*(_QWORD *)(v26 + 304) + 24LL);
      if ( !v18 || *(_QWORD *)(v14 + 56) != *(_QWORD *)(v18 + 232) || *(_DWORD *)(v14 + 36) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 2097587LL);
        v21 = -1072103423;
        goto LABEL_42;
      }
      v21 = TxfSetupTransactionContextFromCcb(a1, v6, 1, 0);
      if ( !v21 )
      {
LABEL_61:
        if ( !*(_QWORD *)(a1 + 360) || (v21 = NtfsUpgradeFileSecurity(a1, v26)) == 0 )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v10, 0LL, 0LL, 0LL);
          v15 = v26;
          v21 = NtfsModifySecurity(a1, *(PSECURITY_DESCRIPTOR *)(v25 + 16));
          NtfsCleanupTransaction(a1, v21, 0);
          _InterlockedOr((volatile signed __int32 *)(v9 + 4), ~(*(_DWORD *)(v15 + 160) >> 6) & 0x400000 | 0x200000);
        }
      }
    }
LABEL_42:
    if ( v20 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v26 + 88) + 2232LL));
LABEL_44:
    if ( NtfsStatusDebugFlags )
    {
      if ( v21 )
        NtfsStatusTraceAndDebugInternal(a1, v21, 2097667LL);
    }
    LOBYTE(v4) = v21 >= 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v21, 1LL, v4);
    return (unsigned int)v21;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 2097465LL);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 2097466LL);
  return 3221225485LL;
}
