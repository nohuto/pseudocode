/*
 * XREFs of QimMatchPolicyForTCPConnection @ 0x1C0151094
 * Callers:
 *     InetInspectAccept @ 0x1C0116B30 (InetInspectAccept.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0150C74 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C0150C98 (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C0150D0C (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C0150DD4 (QimInitializePolicyMatchingRequest.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0157F00 (EQoSDereferenceQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C01595C8 (EQoSPolicyFindExactMatch.c)
 */

void __fastcall QimMatchPolicyForTCPConnection(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        __int16 a5,
        __int16 a6,
        KIRQL NewIrql)
{
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-81h] BYREF
  __int64 v14; // [rsp+28h] [rbp-79h] BYREF
  __int64 v15[4]; // [rsp+30h] [rbp-71h] BYREF
  _QWORD v16[10]; // [rsp+50h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v18; // [rsp+F0h] [rbp+4Fh] BYREF

  v14 = 0LL;
  v13 = 0LL;
  LOWORD(v16[0]) = 0;
  memset(&v16[1], 0, 0x40uLL);
  memset(v15, 0, sizeof(v15));
  v18 = 0LL;
  if ( *(_DWORD *)(a1 + 660) != EQoSPolicyEpoch )
  {
    RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
    if ( (__int64 *)EQoSPolicyTableList == &EQoSPolicyTableList )
    {
      _InterlockedDecrement(&dword_1C01E1548);
      KeLowerIrql(NewIrql);
      *(_DWORD *)(a1 + 660) = EQoSPolicyEpoch;
      return;
    }
    _InterlockedDecrement(&dword_1C01E1548);
    QimCaptureSecurityInfoFromAleEndpoint(a1, &v14, &v13, &v18);
    QimInitializePolicyMatchingRequest((__int64)v16, a2, v18);
    HIWORD(v16[2]) = a5;
    LOWORD(v16[3]) = a6;
    v16[6] = v13;
    LOWORD(v16[0]) = 127;
    v16[7] = v14;
    WORD2(v16[2]) = a4;
    v16[4] = a2;
    v16[5] = a3;
    HIDWORD(v16[3]) = 6;
    EQoSPolicyFindExactMatch(v16, v15);
    if ( v15[1] )
    {
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 640), &LockHandle);
      while ( *(_DWORD *)(a1 + 648) )
        ;
      v11 = v15[2];
      v12 = v15[1];
      *(_DWORD *)(a1 + 660) = v15[3];
      if ( !QimAttachEQoSProfileToQimContext(a1 + 640, v12, v11) )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(NewIrql);
        EQoSDereferenceQoSProfile(v15[1]);
        EQoSDereferenceQoSFlow(v15[2]);
        return;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    else
    {
      *(_DWORD *)(a1 + 660) = v15[3];
    }
    KeLowerIrql(NewIrql);
  }
}
