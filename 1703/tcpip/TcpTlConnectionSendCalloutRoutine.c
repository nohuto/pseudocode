/*
 * XREFs of TcpTlConnectionSendCalloutRoutine @ 0x1C006D6B0
 * Callers:
 *     <none>
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C0040220 (TcpUpdatePathInfoTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C006066C (TcpAbortTcbDelivery.c)
 *     TcpEnqueueTcbSend @ 0x1C006D8A0 (TcpEnqueueTcbSend.c)
 *     NlppIsCachedPathInformationValid @ 0x1C00973C8 (NlppIsCachedPathInformationValid.c)
 *     TcpLoopbackTcbSend @ 0x1C00B0CE0 (TcpLoopbackTcbSend.c)
 *     InetInspectOffload @ 0x1C00B58C0 (InetInspectOffload.c)
 *     TcpMppNppEvaluationHelper @ 0x1C012AE68 (TcpMppNppEvaluationHelper.c)
 */

void __fastcall TcpTlConnectionSendCalloutRoutine(__int64 *Parameter)
{
  __int64 v1; // rsi
  __int64 v3; // r14
  KIRQL v4; // al
  int v5; // ecx
  KIRQL v6; // bp
  int v7; // r8d
  int v8; // eax
  __int64 v9; // rax
  int v10; // ebx
  int v11; // eax

  v1 = *Parameter;
  if ( (*(_BYTE *)(*Parameter + 610) & 2) != 0 )
  {
    v3 = Parameter[1];
    if ( KeGetCurrentIrql() < 2u && !KeReadStateEvent(HighNonPagedPoolEvent) )
      TcpMppNppEvaluationHelper();
    if ( (*(_DWORD *)(v3 + 16) & 1) != 0 )
    {
      v10 = -1073741811;
    }
    else
    {
      v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v1);
      v5 = *(_DWORD *)(v1 + 108);
      v6 = v4;
      if ( v5 == 4 || v5 == 7 )
      {
        if ( !(unsigned __int8)NlppIsCachedPathInformationValid(*(unsigned int *)(v1 + 172), *(_QWORD *)(v1 + 24)) )
          TcpUpdatePathInfoTcb(v1, 0LL);
        v8 = InetInspectOffload(
               *(_QWORD *)(v1 + 664),
               *(unsigned __int16 *)(*(_QWORD *)(v1 + 16) + 24LL),
               v7,
               *(unsigned __int16 *)(v1 + 112),
               *(_WORD *)(v1 + 114),
               *(_QWORD *)(v1 + 24),
               *(_QWORD *)(v1 + 680),
               0,
               1,
               0,
               0);
        if ( *(_QWORD *)(v1 + 680) && v8 >= 0 )
        {
          v9 = FsbAllocateAtDpcLevel(TcpSendRequestPool);
          if ( v9 )
          {
            *(_QWORD *)v9 = 0LL;
            *(_QWORD *)(v9 + 8) = *(_QWORD *)(v3 + 24);
            *(_DWORD *)(v9 + 16) = *(_DWORD *)(v3 + 32);
            *(_QWORD *)(v9 + 24) = *(_QWORD *)(v3 + 40);
            *(_QWORD *)(v9 + 32) = -1LL;
            *(_QWORD *)(v9 + 40) = *(_QWORD *)v3;
            *(_QWORD *)(v9 + 48) = *(_QWORD *)(v3 + 8);
            *(_DWORD *)(v9 + 56) = 0;
            *(_DWORD *)(v9 + 60) = 1;
            *(_QWORD *)(v9 + 64) = *(_QWORD *)(v3 + 40);
            *(_DWORD *)(v9 + 72) = 0;
            *(_QWORD *)(v9 + 104) = *(_QWORD *)(v3 + 48);
            *(_QWORD *)(v9 + 80) = 0LL;
            *(_QWORD *)(v9 + 88) = v1;
            _InterlockedIncrement((volatile signed __int32 *)(v1 + 104));
            if ( *(_QWORD *)(v1 + 288) )
            {
              **(_QWORD **)(v1 + 296) = v9;
              *(_QWORD *)(v1 + 296) = v9;
              *(_QWORD *)(v1 + 280) += *(_QWORD *)(v9 + 64);
            }
            else
            {
              *(_QWORD *)(v1 + 288) = v9;
              *(_QWORD *)(v1 + 296) = v9;
              *(_QWORD *)(v1 + 280) = *(_QWORD *)(v9 + 64);
            }
            TcpLoopbackTcbSend((PKSPIN_LOCK)v1);
            v10 = 259;
          }
          else
          {
            KeReleaseSpinLock((PKSPIN_LOCK)v1, v6);
            v10 = -1073741801;
          }
        }
        else
        {
          TcpAbortTcbDelivery((_DWORD *)v1, -1073741247);
          KeReleaseSpinLock((PKSPIN_LOCK)v1, v6);
          v10 = -1073741247;
        }
      }
      else
      {
        v11 = *(_DWORD *)(v1 + 116);
        if ( (v11 & 0x200) != 0 )
        {
          v10 = -1073741299;
        }
        else
        {
          v10 = -1073741436;
          if ( (v11 & 0x400) != 0 )
            v10 = -1073741247;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)v1, v6);
      }
    }
    *((_DWORD *)Parameter + 4) = v10;
  }
  else
  {
    *((_DWORD *)Parameter + 4) = TcpEnqueueTcbSend((PKSPIN_LOCK)*Parameter);
  }
}
