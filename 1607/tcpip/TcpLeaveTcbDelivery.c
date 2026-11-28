/*
 * XREFs of TcpLeaveTcbDelivery @ 0x1C0046260
 * Callers:
 *     TcpDeliverFinToClient @ 0x1C0001EC8 (TcpDeliverFinToClient.c)
 *     TcpFlushRequestReceive @ 0x1C000A34C (TcpFlushRequestReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0017868 (TcpCreateAndConnectTcbComplete.c)
 *     TcpDeliverDataToClient @ 0x1C0045C70 (TcpDeliverDataToClient.c)
 *     TcpLeaveTcbDelivery @ 0x1C0046260 (TcpLeaveTcbDelivery.c)
 *     TcpFlushTcbDelivery @ 0x1C005D850 (TcpFlushTcbDelivery.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00B5250 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpPushRequestReceive @ 0x1C0123DD0 (TcpPushRequestReceive.c)
 *     TcpOffloadReceiveRequestWithPartialConsumption @ 0x1C0130890 (TcpOffloadReceiveRequestWithPartialConsumption.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C00030E4 (TcpTcbDelay.c)
 *     TcpDeliverInput @ 0x1C0007790 (TcpDeliverInput.c)
 *     TcpFlushRequestReceive @ 0x1C000A34C (TcpFlushRequestReceive.c)
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     TcpLeaveTcbDelivery @ 0x1C0046260 (TcpLeaveTcbDelivery.c)
 *     TcpDeferExecution @ 0x1C00A26B4 (TcpDeferExecution.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00C029C (TcpShutdownLoopbackTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C00C3274 (TcpAbortTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     TcpMarkForOffloadTcb @ 0x1C011F9E0 (TcpMarkForOffloadTcb.c)
 *     Template_ppppqpqqqq @ 0x1C0122508 (Template_ppppqpqqqq.c)
 *     TcpInitiateUpload @ 0x1C012F334 (TcpInitiateUpload.c)
 */

char __fastcall TcpLeaveTcbDelivery(__int64 SpinLock, KSPIN_LOCK *a2, char a3)
{
  unsigned int LockArray_high; // ebp
  KSPIN_LOCK v6; // rsi
  int v7; // eax
  char *v8; // rax
  PKSPIN_LOCK v9; // rdx
  unsigned __int64 v10; // r8
  char *v11; // rcx
  bool v12; // zf
  unsigned __int64 MicrosecondCount; // rax
  char result; // al
  int v15; // ecx
  KSPIN_LOCK v16; // rax
  int v17; // eax
  PKSPIN_LOCK v18; // rbp
  KSPIN_LOCK v19; // rdi
  int v20; // ecx
  int v21; // edx
  int v22; // ecx
  int v23; // edx
  __int64 v24; // rcx
  _QWORD *v25; // rax
  __int64 v26; // rax
  KSPIN_LOCK v27; // rax
  KSPIN_LOCK v28; // rcx
  int v30; // [rsp+74h] [rbp-44h] BYREF
  _QWORD v31[2]; // [rsp+78h] [rbp-40h] BYREF
  char v32; // [rsp+88h] [rbp-30h] BYREF

  LockArray_high = 640;
  if ( a2 == (KSPIN_LOCK *)(SpinLock + 344) )
    *(_DWORD *)(SpinLock + 116) &= ~0x800000u;
  else
    *(_DWORD *)(SpinLock + 116) &= ~0x1000000u;
  v6 = *a2;
  *a2 = 0LL;
  if ( *(_BYTE *)v6 )
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (*(_BYTE *)v6 & 0x10) != 0 )
  {
    v7 = *(_DWORD *)(SpinLock + 116) | 0x10000;
    *(_DWORD *)(SpinLock + 116) = v7;
    if ( (v7 & 0x2000000) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 104));
      v8 = (char *)qword_1C01D01E0;
      v9 = (PKSPIN_LOCK)(SpinLock + 496);
      *(_DWORD *)(SpinLock + 116) |= 0x2000000u;
      *(_QWORD *)(SpinLock + 496) = 0LL;
      v10 = (unsigned __int64)LockArray_high << 6;
      v11 = &v8[v10];
      if ( *(_QWORD *)&v8[v10 + 8] )
      {
        **((_QWORD **)v11 + 2) = v9;
        v11 = (char *)qword_1C01D01E0 + v10;
      }
      else
      {
        *((_QWORD *)v11 + 1) = v9;
      }
      v12 = *(_DWORD *)v11 == 0;
      *((_QWORD *)v11 + 2) = v9;
      if ( v12 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
        TcpDeferExecution(MicrosecondCount / 0x3E8, LockArray_high);
      }
    }
    *(_BYTE *)v6 &= ~0x10u;
  }
  if ( (*(_BYTE *)v6 & 8) != 0 )
  {
    TcpMarkForOffloadTcb(SpinLock);
    if ( (*(_DWORD *)(SpinLock + 116) & 0x47C00000) == 0 )
      TcpTcbDelay(SpinLock, LockArray_high);
  }
  if ( (*(_BYTE *)(SpinLock + 120) & 1) != 0 && (*(_BYTE *)v6 & 1) != 0 )
  {
LABEL_19:
    if ( (*(_BYTE *)(SpinLock + 586) & 0x10) != 0 )
      result = TcpShutdownLoopbackTcb((PKSPIN_LOCK)SpinLock);
    else
      result = TcpShutdownTcb((unsigned __int16 *)SpinLock, *(_DWORD *)(v6 + 4), 0);
    if ( result )
      return TcpDereferenceTcb(SpinLock);
    return result;
  }
  if ( a2[6] )
  {
    if ( (*(_BYTE *)(SpinLock + 586) & 0x10) == 0 )
    {
      TcpDeliverInput(SpinLock, (__int64)a2, a3, 2u);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
    goto LABEL_57;
  }
  v15 = *(_DWORD *)(SpinLock + 116);
  if ( (v15 & 0x80u) == 0 || (v15 & 0x100) != 0 || a2[3] + a2[4] + a2[10] )
    goto LABEL_57;
  if ( (v15 & 0x800000) == 0 )
  {
    if ( *(_QWORD *)(SpinLock + 352) || (v16 = *(_QWORD *)(SpinLock + 448)) != 0 && *(_QWORD *)(v16 + 8) )
      TcpFlushRequestReceive((KSPIN_LOCK *)SpinLock, 0);
    v17 = *(_DWORD *)(SpinLock + 116);
    if ( (v17 & 0x100) == 0 )
    {
      *(_DWORD *)(SpinLock + 116) = v17 | 0x100;
      if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (v15 = 4096, (*(_WORD *)(SpinLock + 586) & 0x1000) != 0)) )
      {
        v18 = (PKSPIN_LOCK)(SpinLock + 344);
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
        {
          v31[0] = SpinLock;
          v31[1] = 0LL;
          Template_ppppqpqqqq(
            v15,
            (unsigned int)&TCP_DELIVERY_FIN,
            (unsigned int)v31,
            SpinLock,
            SpinLock + 88,
            0,
            0,
            0,
            0,
            0,
            0,
            0,
            *(_DWORD *)(SpinLock + 316));
        }
      }
      else
      {
        v18 = (PKSPIN_LOCK)(SpinLock + 344);
      }
      *(_DWORD *)(SpinLock + 116) |= 0x800000u;
      *v18 = (KSPIN_LOCK)&v32;
      v19 = *(_QWORD *)(SpinLock + 672);
      v32 = 0;
      if ( v19 )
      {
        v20 = *(_DWORD *)(v19 + 80);
        if ( (v20 & 2) == 0 )
        {
          v21 = *(_DWORD *)(v19 + 16);
          v22 = v20 | 0x20;
          *(_DWORD *)(v19 + 80) = v22;
          v23 = v21 - 1;
          if ( v23 )
          {
            if ( v23 == 1 && (v22 & 0x10) != 0 && !*(_QWORD *)(v19 + 112) )
            {
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(v19 + 56) + 24LL));
              v24 = *(_QWORD *)v19;
              v25 = *(_QWORD **)(v19 + 8);
              if ( *(_QWORD *)(*(_QWORD *)v19 + 8LL) != v19 || *v25 != v19 )
                __fastfail(3u);
              *v25 = v24;
              *(_QWORD *)(v24 + 8) = v25;
              --*(_DWORD *)(*(_QWORD *)(v19 + 104) + 16LL);
              v26 = *(_QWORD *)(v19 + 56);
              *(_QWORD *)(v19 + 104) = 0LL;
              ++*(_DWORD *)(v26 + 344);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(v19 + 56) + 24LL));
              *(_DWORD *)(v19 + 16) = 3;
              *(_DWORD *)(v19 + 156) = 0;
              TcpInitiateUpload((PKSPIN_LOCK)SpinLock);
              goto LABEL_53;
            }
          }
          else if ( (v22 & 0x10) != 0 && !*(_QWORD *)(v19 + 112) )
          {
            *(_DWORD *)(v19 + 80) = v22 | 4;
          }
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
LABEL_53:
      v27 = *(_QWORD *)(SpinLock + 88);
      v28 = *(_QWORD *)(SpinLock + 96);
      v30 = 2;
      (*(void (__fastcall **)(KSPIN_LOCK, int *))(v27 + 8))(v28, &v30);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
      if ( (*(_DWORD *)(SpinLock + 116) & 4) == 0 && (*(_BYTE *)(SpinLock + 120) & 2) == 0 )
        TcpShutdownTcb((unsigned __int16 *)SpinLock, 0, 0);
    }
  }
  result = *(_BYTE *)(SpinLock + 120);
  if ( (result & 2) != 0 )
    return result;
LABEL_57:
  result = *(_BYTE *)v6;
  if ( !*(_BYTE *)v6 )
    return result;
  if ( (result & 2) != 0 )
    return TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
  if ( (result & 1) != 0 )
    goto LABEL_19;
  if ( (result & 4) != 0 )
    return TcpFlushRequestReceive((KSPIN_LOCK *)SpinLock, *(_DWORD *)(v6 + 12));
  return result;
}
