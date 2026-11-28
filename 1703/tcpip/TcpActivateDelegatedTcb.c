/*
 * XREFs of TcpActivateDelegatedTcb @ 0x1C011BB20
 * Callers:
 *     TcpFailOffload @ 0x1C012CF4C (TcpFailOffload.c)
 *     TcpInitiateOffload @ 0x1C012D070 (TcpInitiateOffload.c)
 *     TcpOffloadComplete @ 0x1C012D9A0 (TcpOffloadComplete.c)
 *     TcpUploadComplete @ 0x1C012FA14 (TcpUploadComplete.c)
 * Callees:
 *     TcpFlushRequestReceive @ 0x1C0001008 (TcpFlushRequestReceive.c)
 *     TcpAcceptFin @ 0x1C00015A8 (TcpAcceptFin.c)
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     TcpNotifyDisconnectDelivery @ 0x1C0001ED4 (TcpNotifyDisconnectDelivery.c)
 *     TcpTotalAvailableTcbInput @ 0x1C0001F3C (TcpTotalAvailableTcbInput.c)
 *     TcpCloseTcbOlmNotifyTerminateComplete @ 0x1C003C9C8 (TcpCloseTcbOlmNotifyTerminateComplete.c)
 *     TcpAbortTcbDelivery @ 0x1C006066C (TcpAbortTcbDelivery.c)
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpTcbDelay @ 0x1C0063FE0 (TcpTcbDelay.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     TcpRestartTcbSend @ 0x1C011A1C0 (TcpRestartTcbSend.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C011DEA0 (TcpLastAckToClosedStateTcb.c)
 *     TcpRestartNormalTcbDelivery @ 0x1C01233AC (TcpRestartNormalTcbDelivery.c)
 *     OlmGetNlInterface @ 0x1C0124D3C (OlmGetNlInterface.c)
 *     OlmNotifyShutdown @ 0x1C0125364 (OlmNotifyShutdown.c)
 *     OlmQueryResetOption @ 0x1C0125A80 (OlmQueryResetOption.c)
 *     OlmReinstateConnection @ 0x1C0125CA0 (OlmReinstateConnection.c)
 *     TcpFinAcknowledged @ 0x1C01303E4 (TcpFinAcknowledged.c)
 *     TcpTcbReplayReceive @ 0x1C0130CF4 (TcpTcbReplayReceive.c)
 *     TcpRestoreTcbInput @ 0x1C013115C (TcpRestoreTcbInput.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C01318C8 (TcpTryToIncreaseTcbRcvWnd.c)
 */

bool __fastcall TcpActivateDelegatedTcb(_DWORD *SpinLock, __int64 a2, int a3, KIRQL a4, __int64 a5)
{
  int v9; // eax
  int v10; // eax
  char v11; // dl
  __int64 v12; // rdx
  char v13; // r14
  unsigned __int64 MicrosecondCount; // rax
  KSPIN_LOCK v15; // rsi
  KSPIN_LOCK v16; // rax
  int v17; // ebp
  unsigned int v18; // edx
  __int64 v19; // rdx
  __int64 v20; // rdx
  int v21; // edx
  __int64 v22; // r8
  unsigned __int16 *v23; // rcx
  KSPIN_LOCK v24; // rbx
  int v25; // eax
  __int64 v26; // rdx
  int v27; // ecx
  KSPIN_LOCK *v28; // rcx
  unsigned int v29; // ecx
  bool v30; // bl
  __int64 v31; // rdx
  __int64 NlInterface; // rax
  __int64 v33; // r9
  unsigned int v35; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v36[8]; // [rsp+38h] [rbp-40h] BYREF
  char v37; // [rsp+80h] [rbp+8h] BYREF
  int v38; // [rsp+88h] [rbp+10h] BYREF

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
  v10 = *(_DWORD *)(a2 + 52);
  v11 = SpinLock[150] & 7;
  SpinLock[49] = v10;
  if ( v11 == 2 )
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
    LODWORD(v12) = HIDWORD(KeGetPcr()[1].LockArray);
    TcpTryToIncreaseTcbRcvWnd(SpinLock, v12, 0LL);
  }
  if ( (unsigned __int8)OlmQueryResetOption(SpinLock, 0xFFFFLL, 8LL)
    || (v13 = 0, (unsigned __int8)OlmQueryResetOption(SpinLock, 6LL, 3LL)) )
  {
    v13 = 1;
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
  v15 = *((_QWORD *)SpinLock + 91);
  if ( v15 )
  {
    *((_QWORD *)SpinLock + 92) = 0LL;
    *((_QWORD *)SpinLock + 91) = 0LL;
  }
  else
  {
    v15 = 0LL;
  }
  v16 = *((_QWORD *)SpinLock + 87);
  v17 = *(_DWORD *)(v16 + 80) & 0x100000;
  if ( (*(_DWORD *)(v16 + 80) & 0x200000) != 0 )
  {
    v18 = *((unsigned __int8 *)SpinLock + 612);
    *((_WORD *)SpinLock + 60) |= 8u;
    TcpAcceptFin(SpinLock, (v18 >> 1) & 1, 0LL);
    if ( (SpinLock[29] & 4) == 0 )
    {
      LOBYTE(v19) = 2;
      OlmNotifyShutdown(SpinLock, v19, 0LL);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    SpinLock[29] |= 0x100u;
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
                          (unsigned int)&v37,
                          (unsigned int)&v38,
                          (__int64)&v35,
                          (__int64)v36) )
  {
    v21 = v38;
    v22 = v35;
    v23 = (unsigned __int16 *)SpinLock;
    SpinLock[153] = (v38 != -1073741801 ? 0x10 : 0) | SpinLock[153] & 0xFFFFFFEF;
    goto LABEL_31;
  }
  v25 = *(_DWORD *)(a2 + 8);
  if ( SpinLock[27] == v25 || v25 || *(_QWORD *)(a2 + 112) )
  {
    v23 = (unsigned __int16 *)SpinLock;
    if ( *((_QWORD *)SpinLock + 64) )
    {
      v22 = 0LL;
      v21 = -1073741248;
LABEL_31:
      v24 = *((_QWORD *)SpinLock + 61);
      TcpShutdownTcb(v23, v21, v22);
      v23 = (unsigned __int16 *)SpinLock;
      if ( v24 )
        goto LABEL_40;
      goto LABEL_52;
    }
    if ( *((_QWORD *)SpinLock + 61) )
    {
LABEL_40:
      TcpCloseTcbOlmNotifyTerminateComplete((PKSPIN_LOCK)v23, 2u);
      goto LABEL_53;
    }
    if ( !TcpRestartTcbSend((__int64)SpinLock, *(_DWORD *)(a2 + 92), *(_DWORD *)(a2 + 84), v13) )
    {
      v27 = *(_DWORD *)(a2 + 8);
      if ( v27 < 7 && v27 || (SpinLock[29] & 0x80u) != 0 )
      {
        if ( !TcpTotalAvailableTcbInput((__int64)SpinLock) && (SpinLock[29] & 0x80u) != 0 )
        {
LABEL_50:
          TcpFlushRequestReceive(v28);
          goto LABEL_51;
        }
      }
      else
      {
        if ( !v27 )
          TcpLastAckToClosedStateTcb(SpinLock);
        *((_WORD *)SpinLock + 60) |= 8u;
        LOBYTE(v26) = 1;
        TcpAcceptFin(SpinLock, v26, 0LL);
      }
      TcpRestartNormalTcbDelivery((PKSPIN_LOCK)SpinLock);
      if ( !v37 )
        goto LABEL_53;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      v28 = (KSPIN_LOCK *)SpinLock;
      goto LABEL_50;
    }
  }
  SpinLock[29] |= 0x400u;
  TcpAbortTcbDelivery(SpinLock, -1073741643);
LABEL_51:
  v23 = (unsigned __int16 *)SpinLock;
LABEL_52:
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v23);
LABEL_53:
  if ( v15 )
    TcpTcbReplayReceive((PKSPIN_LOCK)SpinLock);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  v29 = SpinLock[29] & 0xBFFFFFFF;
  SpinLock[29] = v29;
  if ( (v29 & 0x2004) == 0x2004 && (v29 & 0x47C00000) == 0 )
    TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
  v30 = (SpinLock[29] & 0x2000000) != 0;
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a4);
  if ( a5 )
  {
    NlInterface = OlmGetNlInterface(SpinLock, v31, a5, *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL));
    (*(void (__fastcall **)(__int64, _QWORD))(v33 + 360))(NlInterface, v36[0]);
  }
  TcpDereferenceTcb((__int64)SpinLock);
  return v30;
}
