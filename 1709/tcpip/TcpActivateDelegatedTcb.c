/*
 * XREFs of TcpActivateDelegatedTcb @ 0x1C0123320
 * Callers:
 *     TcpFailOffload @ 0x1C0133624 (TcpFailOffload.c)
 *     TcpInitiateOffload @ 0x1C0133748 (TcpInitiateOffload.c)
 *     TcpOffloadComplete @ 0x1C01340A0 (TcpOffloadComplete.c)
 *     TcpUploadComplete @ 0x1C0136130 (TcpUploadComplete.c)
 * Callees:
 *     TcpAcceptFin @ 0x1C002C2D0 (TcpAcceptFin.c)
 *     TcpTcbDelay @ 0x1C002D2CC (TcpTcbDelay.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpFlushRequestReceive @ 0x1C0030A20 (TcpFlushRequestReceive.c)
 *     TcpAbortTcbDelivery @ 0x1C0030DEC (TcpAbortTcbDelivery.c)
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C00333C8 (TcpCloseTcbOlmNotifyTerminateComplete.c)
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     TcpTotalAvailableTcbInput @ 0x1C00A25E0 (TcpTotalAvailableTcbInput.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     TcpRestartTcbSend @ 0x1C0121294 (TcpRestartTcbSend.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C0125440 (TcpLastAckToClosedStateTcb.c)
 *     TcpNotifyDisconnectDelivery @ 0x1C01282D0 (TcpNotifyDisconnectDelivery.c)
 *     TcpRestartNormalTcbDelivery @ 0x1C0128548 (TcpRestartNormalTcbDelivery.c)
 *     OlmGetNlInterface @ 0x1C012BC7C (OlmGetNlInterface.c)
 *     OlmNotifyShutdown @ 0x1C012C350 (OlmNotifyShutdown.c)
 *     OlmQueryResetOption @ 0x1C012CA38 (OlmQueryResetOption.c)
 *     OlmReinstateConnection @ 0x1C012CC58 (OlmReinstateConnection.c)
 *     TcpFinAcknowledged @ 0x1C0136B8C (TcpFinAcknowledged.c)
 *     TcpTcbReplayReceive @ 0x1C0137500 (TcpTcbReplayReceive.c)
 *     TcpRestoreTcbInput @ 0x1C01379C4 (TcpRestoreTcbInput.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C01381C4 (TcpTryToIncreaseTcbRcvWnd.c)
 */

bool __fastcall TcpActivateDelegatedTcb(_DWORD *SpinLock, __int64 a2, int a3, KIRQL a4, __int64 a5)
{
  int v9; // eax
  __int64 v10; // rdx
  char v11; // r14
  unsigned __int64 MicrosecondCount; // rax
  KSPIN_LOCK v13; // rsi
  int v14; // ecx
  int v15; // ebp
  unsigned int v16; // edx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  unsigned int v20; // edx
  int v21; // r8d
  KSPIN_LOCK *v22; // rcx
  KSPIN_LOCK v23; // rbx
  int v24; // eax
  __int64 v25; // rdx
  int v26; // ecx
  KSPIN_LOCK *v27; // rcx
  unsigned int v28; // ecx
  bool v29; // bl
  __int64 v30; // rdx
  __int64 NlInterface; // rax
  __int64 v32; // r9
  int v34; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v35[8]; // [rsp+38h] [rbp-40h] BYREF
  char v36; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v37; // [rsp+88h] [rbp+10h] BYREF

  _InterlockedIncrement(SpinLock + 26);
  SpinLock[29] |= 0x40000000u;
  v9 = *(_DWORD *)(a2 + 16);
  SpinLock[86] = v9;
  SpinLock[138] = v9;
  SpinLock[31] = *(_DWORD *)(a2 + 24);
  SpinLock[32] = *(_DWORD *)(a2 + 28);
  SpinLock[33] = *(_DWORD *)(a2 + 32);
  SpinLock[35] = *(_DWORD *)(a2 + 44);
  SpinLock[90] = *(_DWORD *)(a2 + 20);
  SpinLock[37] = *(_DWORD *)(a2 + 36);
  SpinLock[38] = *(_DWORD *)(a2 + 40);
  SpinLock[89] = *(_DWORD *)(a2 + 20) + *(_DWORD *)(a2 + 16);
  SpinLock[36] = *(_DWORD *)(a2 + 32);
  SpinLock[136] = *(_DWORD *)(a2 + 24);
  *((_QWORD *)SpinLock + 67) = 0LL;
  SpinLock[48] = *(_DWORD *)(a2 + 48);
  SpinLock[49] = *(_DWORD *)(a2 + 52);
  if ( (SpinLock[150] & 7) == 2 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 87) + 56LL) + 308LL) & 0x3C000) == 0x8000 )
      SpinLock[54] = *(_DWORD *)(a2 + 120);
    SpinLock[61] = 0;
    SpinLock[58] = 0;
    *((_WORD *)SpinLock + 115) = 0;
    *((_WORD *)SpinLock + 114) = -1;
    *(_QWORD *)(SpinLock + 55) = 0LL;
  }
  SpinLock[132] = *(unsigned __int16 *)(a2 + 56) << 10;
  SpinLock[133] = *(unsigned __int16 *)(a2 + 58) << 10;
  *((_BYTE *)SpinLock + 160) = *(_BYTE *)(a2 + 76);
  *((_BYTE *)SpinLock + 561) = *(_BYTE *)(a2 + 77);
  *((_BYTE *)SpinLock + 560) = *(_BYTE *)(a2 + 88);
  *((_BYTE *)SpinLock + 562) = *(_BYTE *)(a2 + 80);
  if ( (unsigned __int8)OlmQueryResetOption(SpinLock, 6LL, 5LL) )
    SpinLock[139] = 0;
  else
    SpinLock[139] = *(_DWORD *)(a2 + 72);
  if ( (unsigned __int8)OlmQueryResetOption(SpinLock, 0xFFFFLL, 4098LL) )
  {
    SpinLock[29] |= 0x800u;
    LODWORD(v10) = HIDWORD(KeGetPcr()[1].LockArray);
    TcpTryToIncreaseTcbRcvWnd(SpinLock, v10, 0LL);
  }
  if ( (unsigned __int8)OlmQueryResetOption(SpinLock, 0xFFFFLL, 8LL)
    || (v11 = 0, (unsigned __int8)OlmQueryResetOption(SpinLock, 6LL, 3LL)) )
  {
    v11 = 1;
  }
  if ( (*((_BYTE *)SpinLock + 601) & 0x10) != 0 )
  {
    MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
    SpinLock[134] = *(_DWORD *)(a2 + 60);
    SpinLock[135] = MicrosecondCount / 0x3E8 - *(_DWORD *)(a2 + 64);
    SpinLock[136] = *(_DWORD *)(a2 + 68) - MicrosecondCount / 0x3E8;
  }
  *((_BYTE *)SpinLock + 474) &= 0xC3u;
  if ( *(_QWORD *)(a2 + 112) )
    TcpRestoreTcbInput(SpinLock);
  if ( *(_QWORD *)(a2 + 96) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a4);
    NetioDereferenceNetBufferListChain(*(_QWORD *)(a2 + 96), 0LL);
    a4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  }
  v13 = *((_QWORD *)SpinLock + 91);
  if ( v13 )
  {
    *((_QWORD *)SpinLock + 92) = 0LL;
    *((_QWORD *)SpinLock + 91) = 0LL;
  }
  else
  {
    v13 = 0LL;
  }
  v14 = *(_DWORD *)(*((_QWORD *)SpinLock + 87) + 80LL);
  v15 = v14 & 0x100000;
  if ( (v14 & 0x200000) != 0 )
  {
    v16 = SpinLock[153];
    *((_WORD *)SpinLock + 60) |= 8u;
    v17 = v16 >> 1;
    LOBYTE(v17) = v17 & 1;
    TcpAcceptFin(SpinLock, v17, 0LL);
    if ( (SpinLock[29] & 4) == 0 )
    {
      LOBYTE(v18) = 2;
      OlmNotifyShutdown(SpinLock, v18, 0LL);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    SpinLock[29] |= 0x100u;
    TcpNotifyDisconnectDelivery((PKSPIN_LOCK)SpinLock);
  }
  if ( v15 && !(unsigned __int8)TcpFinAcknowledged((PKSPIN_LOCK)SpinLock) )
  {
    LOBYTE(v19) = 2;
    OlmNotifyShutdown(SpinLock, v19, 0LL);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  if ( (unsigned __int8)OlmReinstateConnection(
                          (_DWORD)SpinLock,
                          a3,
                          (unsigned int)&v36,
                          (unsigned int)&v37,
                          (__int64)&v34,
                          (__int64)v35) )
  {
    v20 = v37;
    v21 = v34;
    v22 = (KSPIN_LOCK *)SpinLock;
    SpinLock[153] = (v37 != -1073741801 ? 0x10 : 0) | SpinLock[153] & 0xFFFFFFEF;
    goto LABEL_31;
  }
  v24 = *(_DWORD *)(a2 + 8);
  if ( SpinLock[27] == v24 || v24 || *(_QWORD *)(a2 + 112) )
  {
    v22 = (KSPIN_LOCK *)SpinLock;
    if ( *((_QWORD *)SpinLock + 64) )
    {
      v21 = 0;
      v20 = -1073741248;
LABEL_31:
      v23 = *((_QWORD *)SpinLock + 61);
      TcpShutdownTcb(v22, v20, v21);
      v22 = (KSPIN_LOCK *)SpinLock;
      if ( v23 )
        goto LABEL_40;
      goto LABEL_52;
    }
    if ( *((_QWORD *)SpinLock + 61) )
    {
LABEL_40:
      TcpCloseTcbOlmNotifyTerminateComplete(v22, 2u);
      goto LABEL_53;
    }
    if ( !TcpRestartTcbSend((__int64)SpinLock, *(_DWORD *)(a2 + 92), *(_DWORD *)(a2 + 84), v11) )
    {
      v26 = *(_DWORD *)(a2 + 8);
      if ( v26 < 7 && v26 || (SpinLock[29] & 0x80u) != 0 )
      {
        if ( !TcpTotalAvailableTcbInput((__int64)SpinLock) && (SpinLock[29] & 0x80u) != 0 )
        {
LABEL_50:
          TcpFlushRequestReceive(v27);
          goto LABEL_51;
        }
      }
      else
      {
        if ( !v26 )
          TcpLastAckToClosedStateTcb(SpinLock);
        *((_WORD *)SpinLock + 60) |= 8u;
        LOBYTE(v25) = 1;
        TcpAcceptFin(SpinLock, v25, 0LL);
      }
      TcpRestartNormalTcbDelivery((PKSPIN_LOCK)SpinLock);
      if ( !v36 )
        goto LABEL_53;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      v27 = (KSPIN_LOCK *)SpinLock;
      goto LABEL_50;
    }
  }
  SpinLock[29] |= 0x400u;
  TcpAbortTcbDelivery((__int64)SpinLock, -1073741643);
LABEL_51:
  v22 = (KSPIN_LOCK *)SpinLock;
LABEL_52:
  KeReleaseSpinLockFromDpcLevel(v22);
LABEL_53:
  if ( v13 )
    TcpTcbReplayReceive((PKSPIN_LOCK)SpinLock);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  v28 = SpinLock[29] & 0xBFFFFFFF;
  SpinLock[29] = v28;
  if ( (v28 & 0x2004) == 0x2004 && (v28 & 0x47C00000) == 0 )
    TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
  v29 = (SpinLock[29] & 0x2000000) != 0;
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a4);
  if ( a5 )
  {
    NlInterface = OlmGetNlInterface(SpinLock, v30, a5, *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL));
    (*(void (__fastcall **)(__int64, _QWORD))(v32 + 360))(NlInterface, v35[0]);
  }
  TcpDereferenceTcb((__int64)SpinLock);
  return v29;
}
