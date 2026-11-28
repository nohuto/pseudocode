/*
 * XREFs of QimInspectBindEndpoint @ 0x1C0076178
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00717A0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0076240 (UdpBindEndpointRequestInspectComplete.c)
 *     InetInspectBindEndpoint @ 0x1C011CC84 (InetInspectBindEndpoint.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     EQoSDereferenceQoSProfile @ 0x1C015ADF8 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C015AE1C (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C015AE90 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C015AF14 (QimClearEQoSProfileFromQimContext.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0162108 (EQoSDereferenceQoSFlow.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C01639B4 (EQoSPolicyUDPPartialMatch.c)
 */

__int64 __fastcall QimInspectBindEndpoint(__int64 a1, __int16 a2, __int16 a3)
{
  int v6; // ecx
  __int64 result; // rax
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // [rsp+20h] [rbp-69h] BYREF
  _QWORD v12[4]; // [rsp+28h] [rbp-61h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-41h] BYREF
  _QWORD v14[16]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v15; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v16; // [rsp+108h] [rbp+7Fh] BYREF

  v11 = 0LL;
  v16 = 0LL;
  LOWORD(v14[0]) = 0;
  memset(&v14[1], 0, 0x40uLL);
  memset(v12, 0, sizeof(v12));
  v15 = 0LL;
  v6 = *(_DWORD *)(a1 + 656);
  result = v6 & 2;
  if ( (*(_BYTE *)(a1 + 656) & 2) != 0 )
  {
    if ( (v6 & 0x80u) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFF7F);
      if ( (*(_DWORD *)(a1 + 656) & 8) != 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 640), &LockHandle);
        while ( *(_DWORD *)(a1 + 648) )
          ;
        v8 = *(_QWORD *)(a1 + 664);
        v9 = *(_QWORD *)(v8 + 8);
        v10 = *(_QWORD *)(v8 + 16);
        QimClearEQoSProfileFromQimContext(a1 + 640);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        EQoSDereferenceQoSProfile(v9);
        EQoSDereferenceQoSFlow(v10);
        _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFF7);
      }
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFDF);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFEF);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 656), 0xFFFFFFBF);
      *(_DWORD *)(a1 + 660) = 0;
    }
    if ( !a2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 656), 0x40u);
    result = (unsigned int)EQoSPolicyEpoch;
    if ( *(_DWORD *)(a1 + 660) == EQoSPolicyEpoch )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 656), 0x10u);
LABEL_7:
      _InterlockedOr((volatile signed __int32 *)(a1 + 656), 0x80u);
      return result;
    }
    QimCaptureSecurityInfoFromAleEndpoint(a1, &v11, &v16, &v15);
    v14[8] = v15;
    LOWORD(v14[0]) = 71;
    v14[1] = 0LL;
    LODWORD(v14[2]) = 0;
    if ( a2 )
    {
      WORD2(v14[2]) = a2;
      LOWORD(v14[0]) = 199;
    }
    v14[6] = v16;
    v14[7] = v11;
    HIWORD(v14[2]) = a3;
    HIDWORD(v14[3]) = 17;
    EQoSPolicyUDPPartialMatch(v14, 0LL, v12);
    if ( (v12[0] & 3) != 0 )
    {
      if ( (v12[0] & 2) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 656), 0x20u);
LABEL_25:
        result = LODWORD(v12[3]);
        *(_DWORD *)(a1 + 660) = v12[3];
        goto LABEL_7;
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 640), &LockHandle);
      while ( *(_DWORD *)(a1 + 648) )
        ;
      if ( (unsigned __int8)QimAttachEQoSProfileToQimContext(a1 + 640, v12[1], v12[2]) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        _InterlockedOr((volatile signed __int32 *)(a1 + 656), 8u);
        goto LABEL_25;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      EQoSDereferenceQoSProfile(v12[1]);
      EQoSDereferenceQoSFlow(v12[2]);
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 656), 0x10u);
    goto LABEL_25;
  }
  return result;
}
