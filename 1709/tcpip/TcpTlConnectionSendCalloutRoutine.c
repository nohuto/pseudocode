/*
 * XREFs of TcpTlConnectionSendCalloutRoutine @ 0x1C004F7D0
 * Callers:
 *     <none>
 * Callees:
 *     TcpAbortTcbDelivery @ 0x1C0030DEC (TcpAbortTcbDelivery.c)
 *     NlppIsCachedPathInformationValid @ 0x1C004F704 (NlppIsCachedPathInformationValid.c)
 *     TcpEnqueueTcbSend @ 0x1C004F9C0 (TcpEnqueueTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0084F38 (TcpUpdatePathInfoTcb.c)
 *     TcpLoopbackTcbSend @ 0x1C00A6B60 (TcpLoopbackTcbSend.c)
 *     InetInspectOffload @ 0x1C00A7AB0 (InetInspectOffload.c)
 *     TcpMppNppEvaluationHelper @ 0x1C0130B44 (TcpMppNppEvaluationHelper.c)
 */

void __fastcall TcpTlConnectionSendCalloutRoutine(__int64 *Parameter)
{
  __int64 v1; // rsi
  __int64 v3; // r14
  KIRQL v4; // al
  int v5; // ecx
  KIRQL v6; // bp
  int v7; // eax
  __int64 v8; // rax
  int v9; // ebx
  int v10; // eax

  v1 = *Parameter;
  if ( (*(_BYTE *)(*Parameter + 610) & 2) != 0 )
  {
    v3 = Parameter[1];
    if ( KeGetCurrentIrql() < 2u && !KeReadStateEvent(HighNonPagedPoolEvent) )
      TcpMppNppEvaluationHelper();
    if ( (*(_DWORD *)(v3 + 16) & 1) != 0 )
    {
      v9 = -1073741811;
    }
    else
    {
      v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v1);
      v5 = *(_DWORD *)(v1 + 108);
      v6 = v4;
      if ( v5 == 4 || v5 == 7 )
      {
        if ( !NlppIsCachedPathInformationValid(*(_DWORD *)(v1 + 172), *(_DWORD **)(v1 + 24)) )
          TcpUpdatePathInfoTcb(v1, 0LL);
        v7 = InetInspectOffload(v1, *(_QWORD *)(v1 + 664), *(unsigned __int16 *)(*(_QWORD *)(v1 + 16) + 24LL));
        if ( *(_QWORD *)(v1 + 680) && v7 >= 0 )
        {
          v8 = FsbAllocateAtDpcLevel(TcpSendRequestPool);
          if ( v8 )
          {
            *(_QWORD *)v8 = 0LL;
            *(_QWORD *)(v8 + 8) = *(_QWORD *)(v3 + 24);
            *(_DWORD *)(v8 + 16) = *(_DWORD *)(v3 + 32);
            *(_QWORD *)(v8 + 24) = *(_QWORD *)(v3 + 40);
            *(_QWORD *)(v8 + 32) = -1LL;
            *(_QWORD *)(v8 + 40) = *(_QWORD *)v3;
            *(_QWORD *)(v8 + 48) = *(_QWORD *)(v3 + 8);
            *(_DWORD *)(v8 + 56) = 0;
            *(_DWORD *)(v8 + 60) = 1;
            *(_QWORD *)(v8 + 64) = *(_QWORD *)(v3 + 40);
            *(_DWORD *)(v8 + 72) = 0;
            *(_QWORD *)(v8 + 96) = *(_QWORD *)(v3 + 48);
            *(_QWORD *)(v8 + 80) = v1;
            _InterlockedIncrement((volatile signed __int32 *)(v1 + 104));
            if ( *(_QWORD *)(v1 + 288) )
            {
              **(_QWORD **)(v1 + 296) = v8;
              *(_QWORD *)(v1 + 296) = v8;
              *(_QWORD *)(v1 + 280) += *(_QWORD *)(v8 + 64);
            }
            else
            {
              *(_QWORD *)(v1 + 288) = v8;
              *(_QWORD *)(v1 + 296) = v8;
              *(_QWORD *)(v1 + 280) = *(_QWORD *)(v8 + 64);
            }
            TcpLoopbackTcbSend((PKSPIN_LOCK)v1);
            v9 = 259;
          }
          else
          {
            KeReleaseSpinLock((PKSPIN_LOCK)v1, v6);
            v9 = -1073741801;
          }
        }
        else
        {
          TcpAbortTcbDelivery(v1, -1073741247);
          KeReleaseSpinLock((PKSPIN_LOCK)v1, v6);
          v9 = -1073741247;
        }
      }
      else
      {
        v10 = *(_DWORD *)(v1 + 116);
        if ( (v10 & 0x200) != 0 )
        {
          v9 = -1073741299;
        }
        else
        {
          v9 = -1073741436;
          if ( (v10 & 0x400) != 0 )
            v9 = -1073741247;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)v1, v6);
      }
    }
    *((_DWORD *)Parameter + 4) = v9;
  }
  else
  {
    *((_DWORD *)Parameter + 4) = TcpEnqueueTcbSend((PKSPIN_LOCK)*Parameter);
  }
}
