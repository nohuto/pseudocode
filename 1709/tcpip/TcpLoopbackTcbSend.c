/*
 * XREFs of TcpLoopbackTcbSend @ 0x1C00A6B60
 * Callers:
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C004F7D0 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C00AB144 (TcpResumeLoopbackTcbSend.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C0120CC0 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C01242BC (TcpDisconnectLoopbackTcb.c)
 * Callees:
 *     TcpAcceptFin @ 0x1C002C2D0 (TcpAcceptFin.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C0030DEC (TcpAbortTcbDelivery.c)
 *     WfpIsOffloadPossibleEx @ 0x1C004F1A0 (WfpIsOffloadPossibleEx.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0084F38 (TcpUpdatePathInfoTcb.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0092450 (TcpComputeRtoTcbSendInternal.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00A6E70 (TcpDeliverLoopbackDataToClient.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C00A9D54 (TcpCompleteLoopbackTcbSendBlock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0ppqqq @ 0x1C011D868 (McTemplateK0ppqqq.c)
 *     McTemplateK0pqqqqqqqq @ 0x1C01203D4 (McTemplateK0pqqqqqqqq.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C0127910 (TcpDeliverLoopbackFinToClient.c)
 *     TcpFinAcknowledged @ 0x1C0136B8C (TcpFinAcknowledged.c)
 */

void __fastcall TcpLoopbackTcbSend(int *SpinLock, KIRQL a2)
{
  KIRQL v2; // r14
  int v4; // eax
  __int64 v5; // rax
  KSPIN_LOCK v6; // r12
  char v7; // r15
  bool v8; // cl
  char v9; // r15
  __int64 v10; // rdi
  KIRQL v11; // dl
  _DWORD *v12; // r8
  __int64 v13; // r13
  unsigned __int16 v14; // dx
  unsigned __int16 v15; // r9
  __int64 v16; // rdx
  signed int IsOffloadPossible; // r14d
  KSPIN_LOCK v18; // rcx
  char v19; // al
  unsigned int v20; // r8d
  unsigned int v21; // edx
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned int v24; // ebx
  __int16 v25; // [rsp+28h] [rbp-69h]
  int v26; // [rsp+28h] [rbp-69h]
  __int64 *v27; // [rsp+30h] [rbp-61h]
  char v28; // [rsp+30h] [rbp-61h]
  __int64 v29; // [rsp+38h] [rbp-59h]
  char v30[8]; // [rsp+40h] [rbp-51h]
  char v31; // [rsp+40h] [rbp-51h]
  int v32; // [rsp+60h] [rbp-31h]
  KIRQL v33; // [rsp+68h] [rbp-29h]
  __int16 v34; // [rsp+6Ch] [rbp-25h] BYREF
  char v35; // [rsp+6Eh] [rbp-23h]
  char v36; // [rsp+6Fh] [rbp-22h]
  char v37; // [rsp+70h] [rbp-21h] BYREF
  KSPIN_LOCK v38; // [rsp+78h] [rbp-19h] BYREF
  KSPIN_LOCK v39; // [rsp+80h] [rbp-11h]
  _QWORD v40[2]; // [rsp+88h] [rbp-9h] BYREF
  _QWORD v41[2]; // [rsp+98h] [rbp+7h] BYREF

  v2 = a2;
  if ( (*((_BYTE *)SpinLock + 610) & 0x10) == 0 )
    goto LABEL_40;
  v4 = SpinLock[29];
  if ( (v4 & 0x400000) != 0 )
  {
    SpinLock[29] = v4 | 0x10000;
LABEL_40:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a2);
    return;
  }
  while ( 1 )
  {
    v5 = SpinLock[27];
    SpinLock[29] &= ~0x10000u;
    v6 = *((_QWORD *)SpinLock + 35);
    v7 = TcpThFlags[v5];
    if ( v6 )
    {
      v38 = *((_QWORD *)SpinLock + 36);
      v39 = *((_QWORD *)SpinLock + 37);
      *((_QWORD *)SpinLock + 36) = 0LL;
      *((_QWORD *)SpinLock + 37) = 0LL;
      *((_QWORD *)SpinLock + 35) = 0LL;
    }
    else
    {
      v38 = 0LL;
      v6 = 0LL;
      v39 = 0LL;
    }
    v8 = (v7 & 2) != 0;
    v9 = v7 & 1;
    if ( !v6 && !(v8 + (v9 != 0)) )
    {
LABEL_35:
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v2);
      return;
    }
    v10 = *((_QWORD *)SpinLock + 4);
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 104));
    SpinLock[29] |= 0x400000u;
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v2);
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v10);
    v33 = v11;
    if ( (*(_BYTE *)(v10 + 120) & 2) != 0 )
      break;
    v12 = *(_DWORD **)(v10 + 24);
    if ( v12[7] != *(_DWORD *)(v10 + 172) || v12[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v12 + 8LL) + 20LL) )
      TcpUpdatePathInfoTcb(v10, 0LL);
    v13 = *(_QWORD *)(v10 + 664);
    v14 = *(_WORD *)(*(_QWORD *)(v10 + 16) + 24LL);
    v15 = *(_WORD *)(v10 + 112);
    v29 = *(_QWORD *)(v10 + 680);
    v27 = *(__int64 **)(v10 + 24);
    v25 = *(_WORD *)(v10 + 114);
    v34 = 256;
    v35 = 0;
    IsOffloadPossible = WfpIsOffloadPossibleEx(
                          (volatile signed __int32 *)v13,
                          v14,
                          (__int64)v27,
                          v15,
                          v25,
                          v27,
                          v29,
                          0,
                          &v34);
    if ( IsOffloadPossible >= 0 )
    {
      IsOffloadPossible = KfdCheckOffloadFastLayers((unsigned __int8)v34, &v37);
      if ( IsOffloadPossible >= 0 && !v37 )
        v36 &= 0xF0u;
    }
    if ( IsOffloadPossible >= 0 )
    {
      if ( (v36 & 1) != 0 )
      {
        if ( HIBYTE(v34) )
          IsOffloadPossible = 0;
        else
          IsOffloadPossible = *(_QWORD *)(v13 + 664) != 0LL ? 0xC0000001 : 0;
      }
      else
      {
        IsOffloadPossible = -1073741823;
      }
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
    {
      *(_DWORD *)v30 = IsOffloadPossible;
      v40[1] = 0LL;
      v40[0] = v10;
      McTemplateK0ppqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&INET_INSPECT,
        (unsigned int)v40,
        v10,
        v13,
        18,
        IsOffloadPossible >= 0,
        *(_QWORD *)v30);
    }
    if ( IsOffloadPossible < 0 )
    {
      TcpAbortTcbDelivery(v10, -1073741247);
      KeReleaseSpinLock((PKSPIN_LOCK)v10, v33);
      v23 = 3221226049LL;
      goto LABEL_62;
    }
    v18 = v38;
    *(_QWORD *)(v10 + 400) += v6;
    if ( v18 )
    {
      if ( *(_QWORD *)(v10 + 424) )
        **(_QWORD **)(v10 + 432) = v18;
      else
        *(_QWORD *)(v10 + 424) = v18;
      *(_QWORD *)(v10 + 432) = v39;
    }
    if ( v9 )
    {
      *(_WORD *)(v10 + 120) |= 8u;
      LOBYTE(v16) = 1;
      TcpAcceptFin((_DWORD *)v10, v16, 0LL);
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0
      && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0) )
    {
      v19 = TcpComputeRtoTcbSendInternal((__int64)SpinLock, 1);
      v20 = SpinLock[133];
      v21 = SpinLock[132];
      v41[1] = 0LL;
      v32 = SpinLock[90];
      v31 = SpinLock[32];
      v28 = SpinLock[37];
      v26 = SpinLock[48];
      v41[0] = SpinLock;
      McTemplateK0pqqqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_SEND,
        (unsigned int)v41,
        (_DWORD)SpinLock,
        v26,
        v28,
        v6,
        v31,
        v21 >> 3,
        v20 >> 2,
        v19,
        v32);
    }
    if ( *(_QWORD *)(v10 + 400) )
    {
      TcpDeliverLoopbackDataToClient((PKSPIN_LOCK)v10);
    }
    else if ( (*(_DWORD *)(v10 + 116) & 0x80u) != 0 )
    {
      TcpDeliverLoopbackFinToClient((PKSPIN_LOCK)v10);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)v10, v33);
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    if ( !*(_DWORD *)(v10 + 104) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 104), 0xFFFFFFFF) == 1 )
    {
      if ( (*(_DWORD *)(v10 + 116) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v10 + 512);
      }
      else
      {
        *(_QWORD *)(v10 + 512) = 0LL;
        TcpCleanupTcbWorkQueueRoutine((_QWORD *)(v10 + 512));
      }
    }
    if ( v9 )
      TcpFinAcknowledged((PKSPIN_LOCK)SpinLock);
    SpinLock[29] &= ~0x400000u;
    if ( (_bittest(SpinLock + 29, 0x10u) & ((SpinLock[30] & 2) == 0)) == 0 )
      goto LABEL_35;
  }
  if ( (*(_DWORD *)(v10 + 612) & 0x10) != 0 )
  {
    v24 = -1073741299;
  }
  else
  {
    v24 = -1073741436;
    if ( (*(_DWORD *)(v10 + 116) & 0x400) != 0 )
      v24 = -1073741247;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v10, v11);
  v23 = v24;
LABEL_62:
  TcpCompleteLoopbackTcbSendBlock(&v38, v22, v23);
  TcpDereferenceTcb(v10);
}
