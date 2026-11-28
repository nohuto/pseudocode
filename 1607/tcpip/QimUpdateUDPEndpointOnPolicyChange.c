/*
 * XREFs of QimUpdateUDPEndpointOnPolicyChange @ 0x1C00B96A4
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00479A0 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     EQoSPolicyUDPPartialMatch @ 0x1C00B9864 (EQoSPolicyUDPPartialMatch.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C00BA010 (QimInitializePolicyMatchingRequest.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00BA034 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C00BA0B0 (QimAttachEQoSProfileToQimContext.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00BA37C (EQoSDereferenceQoSFlow.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00BA43C (EQoSDereferenceQoSProfile.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C015171C (QimClearEQoSProfileFromQimContext.c)
 */

void __fastcall QimUpdateUDPEndpointOnPolicyChange(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int16 a6)
{
  unsigned __int128 v9; // kr00_16
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rax
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rdi
  _QWORD v17[4]; // [rsp+20h] [rbp-91h] BYREF
  __int64 v18; // [rsp+40h] [rbp-71h] BYREF
  _QWORD v19[10]; // [rsp+50h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v21; // [rsp+100h] [rbp+4Fh] BYREF
  __int64 v22; // [rsp+118h] [rbp+67h] BYREF

  v18 = 0LL;
  v21 = 0LL;
  LOWORD(v19[0]) = 0;
  memset(&v19[1], 0, 0x40uLL);
  memset(v17, 0, sizeof(v17));
  v22 = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 592), &LockHandle);
  v9 = 0uLL;
  while ( *(_DWORD *)(a1 + 600) )
    ;
  if ( *(_DWORD *)(a1 + 612) == EQoSPolicyEpoch )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return;
  }
  QimCaptureSecurityInfoFromAleEndpoint(a1, &v18, &v21, &v22);
  QimInitializePolicyMatchingRequest(v19, a3, v22);
  v11 = *(_DWORD *)(a1 + 608);
  LOWORD(v19[0]) = 71;
  if ( (v11 & 0x40) == 0 )
  {
    WORD2(v19[2]) = a2;
    LOWORD(v19[0]) = 199;
  }
  HIWORD(v19[2]) = a6;
  LOBYTE(v10) = 1;
  v19[6] = v21;
  v19[7] = v18;
  HIDWORD(v19[3]) = 17;
  EQoSPolicyUDPPartialMatch(v19, v10, v17);
  if ( (v17[0] & 3) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 608), 0x10u);
    v13 = *(_DWORD *)(a1 + 608);
    if ( (v13 & 0x20) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFFFDF);
      goto LABEL_13;
    }
LABEL_19:
    if ( (v13 & 8) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFFFF7);
      v14 = *(_QWORD *)(a1 + 616);
      v15 = *(_QWORD *)(v14 + 8);
      v16 = *(_QWORD *)(v14 + 16);
      QimClearEQoSProfileFromQimContext(a1 + 592);
      v9 = __PAIR128__(v16, v15);
    }
    goto LABEL_13;
  }
  if ( (v17[0] & 2) == 0 )
  {
    v12 = *(_DWORD *)(a1 + 608);
    if ( (v12 & 8) != 0 )
    {
      v9 = *(_OWORD *)(*(_QWORD *)(a1 + 616) + 8LL);
    }
    else if ( (v12 & 0x20) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFFFDF);
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFFFEF);
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 608), 8u);
    if ( !(unsigned __int8)QimAttachEQoSProfileToQimContext(a1 + 592, v17[1], v17[2]) )
    {
      v9 = *(_OWORD *)&v17[1];
      _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFFFF7);
      _InterlockedOr((volatile signed __int32 *)(a1 + 608), 0x10u);
    }
    goto LABEL_13;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 608), 0x20u);
  v13 = *(_DWORD *)(a1 + 608);
  if ( (v13 & 0x10) == 0 )
    goto LABEL_19;
  _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFFFEF);
LABEL_13:
  *(_DWORD *)(a1 + 612) = v17[3];
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (_QWORD)v9 )
  {
    EQoSDereferenceQoSProfile(v9);
    if ( *((_QWORD *)&v9 + 1) )
      EQoSDereferenceQoSFlow(*((_QWORD *)&v9 + 1));
  }
}
