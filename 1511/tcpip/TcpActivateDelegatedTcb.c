/*
 * XREFs of TcpActivateDelegatedTcb @ 0x1C01180FC
 * Callers:
 *     TcpFailOffload @ 0x1C012849C (TcpFailOffload.c)
 *     TcpInitiateOffload @ 0x1C01285F4 (TcpInitiateOffload.c)
 *     TcpOffloadComplete @ 0x1C0128F3C (TcpOffloadComplete.c)
 *     TcpUploadComplete @ 0x1C012AEE4 (TcpUploadComplete.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpNotifyDisconnectDelivery @ 0x1C00581F0 (TcpNotifyDisconnectDelivery.c)
 *     TcpTotalAvailableTcbInput @ 0x1C0058250 (TcpTotalAvailableTcbInput.c)
 *     TcpFlushRequestReceive @ 0x1C0058270 (TcpFlushRequestReceive.c)
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C0059338 (TcpAbortTcbDelivery.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C0059590 (TcpLastAckToClosedStateTcb.c)
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C0059984 (TcpCloseTcbOlmNotifyTerminateComplete.c)
 *     TcpShutdownTcb @ 0x1C005A740 (TcpShutdownTcb.c)
 *     TcpAcceptFin @ 0x1C005BBC0 (TcpAcceptFin.c)
 *     TcpTcbDelay @ 0x1C005CC1C (TcpTcbDelay.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     TcpRestartTcbSend @ 0x1C0116A1C (TcpRestartTcbSend.c)
 *     TcpRestartNormalTcbDelivery @ 0x1C011DB78 (TcpRestartNormalTcbDelivery.c)
 *     OlmGetNlInterface @ 0x1C011F3D4 (OlmGetNlInterface.c)
 *     OlmNotifyShutdown @ 0x1C011F984 (OlmNotifyShutdown.c)
 *     OlmQueryResetOption @ 0x1C012028C (OlmQueryResetOption.c)
 *     OlmReinstateConnection @ 0x1C01204AC (OlmReinstateConnection.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C0126490 (TcpTryToIncreaseTcbRcvWnd.c)
 *     TcpFinAcknowledged @ 0x1C012B870 (TcpFinAcknowledged.c)
 *     TcpTcbReplayReceive @ 0x1C012C0EC (TcpTcbReplayReceive.c)
 *     TcpRestoreTcbInput @ 0x1C012C8B8 (TcpRestoreTcbInput.c)
 */

bool __fastcall TcpActivateDelegatedTcb(char *SpinLock, __int64 a2, int a3, KIRQL a4, __int64 a5)
{
  int v9; // eax
  int v10; // eax
  char v11; // dl
  __int64 v12; // rdx
  char v13; // r14
  unsigned __int64 MicrosecondCount; // rax
  KSPIN_LOCK v15; // rbp
  KSPIN_LOCK v16; // rax
  bool v17; // si
  unsigned int v18; // edx
  __int64 v19; // rdx
  __int64 v20; // rdx
  unsigned int v21; // edx
  unsigned __int16 *v22; // rcx
  int v23; // r8d
  bool v24; // bl
  int v25; // eax
  __int64 v26; // rdx
  int v27; // ecx
  unsigned int v28; // edx
  KSPIN_LOCK *v29; // rcx
  unsigned int v30; // ecx
  bool v31; // bl
  __int64 v32; // rdx
  __int64 NlInterface; // rax
  __int64 v34; // r9
  int v36; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v37[8]; // [rsp+38h] [rbp-40h] BYREF
  char v38; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v39; // [rsp+88h] [rbp+10h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
  *((_DWORD *)SpinLock + 29) |= 0x40000000u;
  v9 = *(_DWORD *)(a2 + 16);
  *((_DWORD *)SpinLock + 79) = v9;
  *((_DWORD *)SpinLock + 130) = v9;
  *((_DWORD *)SpinLock + 31) = *(_DWORD *)(a2 + 24);
  *((_DWORD *)SpinLock + 32) = *(_DWORD *)(a2 + 28);
  *((_DWORD *)SpinLock + 33) = *(_DWORD *)(a2 + 32);
  *((_DWORD *)SpinLock + 35) = *(_DWORD *)(a2 + 44);
  *((_DWORD *)SpinLock + 83) = *(_DWORD *)(a2 + 20);
  *((_DWORD *)SpinLock + 38) = *(_DWORD *)(a2 + 36);
  *((_DWORD *)SpinLock + 39) = *(_DWORD *)(a2 + 40);
  *((_DWORD *)SpinLock + 82) = *(_DWORD *)(a2 + 20) + *(_DWORD *)(a2 + 16);
  *((_DWORD *)SpinLock + 36) = *(_DWORD *)(a2 + 32);
  *((_DWORD *)SpinLock + 128) = *(_DWORD *)(a2 + 24);
  *((_QWORD *)SpinLock + 63) = 0LL;
  *((_DWORD *)SpinLock + 48) = *(_DWORD *)(a2 + 48);
  v10 = *(_DWORD *)(a2 + 52);
  v11 = SpinLock[567] & 7;
  *((_DWORD *)SpinLock + 49) = v10;
  if ( v11 == 2 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 84) + 56LL) + 320LL) & 0x3C000) == 0x8000 )
      *((_DWORD *)SpinLock + 54) = *(_DWORD *)(a2 + 120);
    *((_DWORD *)SpinLock + 61) = 0;
    *((_DWORD *)SpinLock + 58) = 0;
    *((_WORD *)SpinLock + 115) = 0;
    *((_WORD *)SpinLock + 114) = -1;
    *(_QWORD *)(SpinLock + 220) = 0LL;
  }
  *((_DWORD *)SpinLock + 124) = *(unsigned __int16 *)(a2 + 56) << 10;
  *((_DWORD *)SpinLock + 125) = *(unsigned __int16 *)(a2 + 58) << 10;
  SpinLock[164] = *(_BYTE *)(a2 + 76);
  SpinLock[529] = *(_BYTE *)(a2 + 77);
  SpinLock[528] = *(_BYTE *)(a2 + 88);
  SpinLock[530] = *(_BYTE *)(a2 + 80);
  if ( (unsigned __int8)OlmQueryResetOption(SpinLock, 6LL, 5LL) )
    *((_DWORD *)SpinLock + 131) = 0;
  else
    *((_DWORD *)SpinLock + 131) = *(_DWORD *)(a2 + 72);
  if ( (unsigned __int8)OlmQueryResetOption(SpinLock, 0xFFFFLL, 4098LL) )
  {
    *((_DWORD *)SpinLock + 29) |= 0x800u;
    LODWORD(v12) = HIDWORD(KeGetPcr()[1].LockArray);
    TcpTryToIncreaseTcbRcvWnd(SpinLock, v12);
  }
  if ( (unsigned __int8)OlmQueryResetOption(SpinLock, 0xFFFFLL, 8LL)
    || (v13 = 0, (unsigned __int8)OlmQueryResetOption(SpinLock, 6LL, 3LL)) )
  {
    v13 = 1;
  }
  if ( (SpinLock[568] & 0x10) != 0 )
  {
    MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
    *((_DWORD *)SpinLock + 126) = *(_DWORD *)(a2 + 60);
    *((_DWORD *)SpinLock + 127) = MicrosecondCount / 0x3E8 - *(_DWORD *)(a2 + 64);
    *((_DWORD *)SpinLock + 128) = *(_DWORD *)(a2 + 68) - MicrosecondCount / 0x3E8;
  }
  SpinLock[442] &= 0xC3u;
  if ( *(_QWORD *)(a2 + 112) )
    TcpRestoreTcbInput(SpinLock);
  if ( *(_QWORD *)(a2 + 96) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a4);
    NetioDereferenceNetBufferListChain(*(_QWORD *)(a2 + 96), 0LL);
    a4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  }
  v15 = *((_QWORD *)SpinLock + 87);
  if ( v15 )
  {
    *((_QWORD *)SpinLock + 88) = 0LL;
    *((_QWORD *)SpinLock + 87) = 0LL;
  }
  else
  {
    v15 = 0LL;
  }
  v16 = *((_QWORD *)SpinLock + 84);
  v17 = (*(_DWORD *)(v16 + 80) & 0x100000) != 0;
  if ( (*(_DWORD *)(v16 + 80) & 0x200000) != 0 )
  {
    v18 = (unsigned __int8)SpinLock[580];
    *((_WORD *)SpinLock + 60) |= 8u;
    TcpAcceptFin((PKSPIN_LOCK)SpinLock, (v18 >> 1) & 1, 0LL);
    if ( (*((_DWORD *)SpinLock + 29) & 4) == 0 )
    {
      LOBYTE(v19) = 2;
      OlmNotifyShutdown(SpinLock, v19, 0LL);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    *((_DWORD *)SpinLock + 29) |= 0x100u;
    TcpNotifyDisconnectDelivery((PKSPIN_LOCK)SpinLock);
  }
  if ( v17 && !(unsigned __int8)TcpFinAcknowledged((PKSPIN_LOCK)SpinLock) )
  {
    LOBYTE(v20) = 2;
    OlmNotifyShutdown(SpinLock, v20, 0LL);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  if ( (unsigned __int8)OlmReinstateConnection(
                          (_DWORD)SpinLock,
                          a3,
                          (unsigned int)&v38,
                          (unsigned int)&v39,
                          (__int64)&v36,
                          (__int64)v37) )
  {
    v21 = v39;
    v22 = (unsigned __int16 *)SpinLock;
    v23 = v36;
    v24 = *((_QWORD *)SpinLock + 57) != 0LL;
    *((_DWORD *)SpinLock + 145) ^= (*((_DWORD *)SpinLock + 145) ^ (16 * (v39 != -1073741801))) & 0x10;
    goto LABEL_31;
  }
  v25 = *(_DWORD *)(a2 + 8);
  if ( *((_DWORD *)SpinLock + 27) == v25 || v25 || *(_QWORD *)(a2 + 112) )
  {
    v22 = (unsigned __int16 *)SpinLock;
    if ( *((_QWORD *)SpinLock + 60) )
    {
      v21 = -1073741248;
      v24 = *((_QWORD *)SpinLock + 57) != 0LL;
      v23 = 0;
LABEL_31:
      TcpShutdownTcb(v22, v21, v23);
      v22 = (unsigned __int16 *)SpinLock;
      if ( v24 )
        goto LABEL_40;
      goto LABEL_52;
    }
    if ( *((_QWORD *)SpinLock + 57) )
    {
LABEL_40:
      TcpCloseTcbOlmNotifyTerminateComplete((PKSPIN_LOCK)v22, 2u);
      goto LABEL_53;
    }
    if ( !TcpRestartTcbSend((__int64)SpinLock, *(_DWORD *)(a2 + 92), *(_DWORD *)(a2 + 84), v13) )
    {
      v27 = *(_DWORD *)(a2 + 8);
      if ( v27 < 7 && v27 || (*((_DWORD *)SpinLock + 29) & 0x80u) != 0 )
      {
        if ( !TcpTotalAvailableTcbInput((__int64)SpinLock) && (*((_DWORD *)SpinLock + 29) & 0x80u) != 0 )
        {
          v28 = 0;
LABEL_50:
          TcpFlushRequestReceive(v29, v28);
          goto LABEL_51;
        }
      }
      else
      {
        if ( !v27 )
          TcpLastAckToClosedStateTcb((__int64)SpinLock);
        *((_WORD *)SpinLock + 60) |= 8u;
        LOBYTE(v26) = 1;
        TcpAcceptFin((PKSPIN_LOCK)SpinLock, v26, 0LL);
      }
      TcpRestartNormalTcbDelivery((PKSPIN_LOCK)SpinLock);
      if ( !v38 )
        goto LABEL_53;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      v28 = -1073741536;
      v29 = (KSPIN_LOCK *)SpinLock;
      goto LABEL_50;
    }
  }
  *((_DWORD *)SpinLock + 29) |= 0x400u;
  TcpAbortTcbDelivery((__int64)SpinLock, -1073741643);
LABEL_51:
  v22 = (unsigned __int16 *)SpinLock;
LABEL_52:
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v22);
LABEL_53:
  if ( v15 )
    TcpTcbReplayReceive((PKSPIN_LOCK)SpinLock);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  v30 = *((_DWORD *)SpinLock + 29) & 0xBFFFFFFF;
  *((_DWORD *)SpinLock + 29) = v30;
  if ( (v30 & 0x2004) == 0x2004 && (v30 & 0x47C00000) == 0 )
    TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
  v31 = (*((_DWORD *)SpinLock + 29) & 0x2000000) != 0;
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a4);
  if ( a5 )
  {
    NlInterface = OlmGetNlInterface(SpinLock, v32, a5, *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL));
    (*(void (__fastcall **)(__int64, _QWORD))(v34 + 360))(NlInterface, v37[0]);
  }
  TcpDereferenceTcb((__int64)SpinLock);
  return v31;
}
