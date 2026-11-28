/*
 * XREFs of QimUpdateUDPEndpointOnPolicyChange @ 0x1C015B4C8
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00454C0 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     EQoSDereferenceQoSProfile @ 0x1C015ADF8 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C015AE1C (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C015AE90 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C015AF14 (QimClearEQoSProfileFromQimContext.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C015AF58 (QimInitializePolicyMatchingRequest.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0162108 (EQoSDereferenceQoSFlow.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C01639B4 (EQoSPolicyUDPPartialMatch.c)
 */

void __fastcall QimUpdateUDPEndpointOnPolicyChange(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int16 a6)
{
  volatile signed __int32 *v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // [rsp+20h] [rbp-91h] BYREF
  __int64 v18[5]; // [rsp+28h] [rbp-89h] BYREF
  _QWORD v19[10]; // [rsp+50h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v21; // [rsp+100h] [rbp+4Fh] BYREF
  __int64 v22; // [rsp+118h] [rbp+67h] BYREF

  v17 = 0LL;
  v21 = 0LL;
  LOWORD(v19[0]) = 0;
  memset(&v19[1], 0, 0x40uLL);
  memset(v18, 0, 0x20uLL);
  v22 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 640), &LockHandle);
  while ( *(_DWORD *)(a1 + 648) )
    ;
  if ( *(_DWORD *)(a1 + 660) == EQoSPolicyEpoch )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return;
  }
  QimCaptureSecurityInfoFromAleEndpoint(a1, &v17, &v21, &v22);
  QimInitializePolicyMatchingRequest((__int64)v19, a3, v22);
  v12 = *(_DWORD *)(a1 + 656);
  LOWORD(v19[0]) = 71;
  if ( (v12 & 0x40) == 0 )
  {
    WORD2(v19[2]) = a2;
    LOWORD(v19[0]) = 199;
  }
  HIWORD(v19[2]) = a6;
  LOBYTE(v11) = 1;
  v19[6] = v21;
  v19[7] = v17;
  HIDWORD(v19[3]) = 17;
  EQoSPolicyUDPPartialMatch(v19, v11, v18);
  if ( (v18[0] & 3) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 656), 0x10u);
    v13 = *(_DWORD *)(a1 + 656);
    if ( (v13 & 0x20) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFDF);
      goto LABEL_22;
    }
LABEL_10:
    if ( (v13 & 8) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFF7);
      v14 = *(_QWORD *)(a1 + 664);
      v9 = *(volatile signed __int32 **)(v14 + 8);
      v10 = *(_QWORD *)(v14 + 16);
      QimClearEQoSProfileFromQimContext(a1 + 640);
    }
    goto LABEL_22;
  }
  if ( (v18[0] & 2) == 0 )
  {
    v15 = *(_DWORD *)(a1 + 656);
    if ( (v15 & 8) != 0 )
    {
      v16 = *(_QWORD *)(a1 + 664);
      v9 = *(volatile signed __int32 **)(v16 + 8);
      v10 = *(_QWORD *)(v16 + 16);
    }
    else if ( (v15 & 0x20) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFDF);
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFEF);
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 656), 8u);
    if ( !QimAttachEQoSProfileToQimContext(a1 + 640, v18[1], v18[2]) )
    {
      v9 = (volatile signed __int32 *)v18[1];
      v10 = v18[2];
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFF7);
      _InterlockedOr((volatile signed __int32 *)(a1 + 656), 0x10u);
    }
    goto LABEL_22;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 656), 0x20u);
  v13 = *(_DWORD *)(a1 + 656);
  if ( (v13 & 0x10) == 0 )
    goto LABEL_10;
  _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFEF);
LABEL_22:
  *(_DWORD *)(a1 + 660) = v18[3];
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v9 )
  {
    EQoSDereferenceQoSProfile(v9);
    if ( v10 )
      EQoSDereferenceQoSFlow(v10);
  }
}
