/*
 * XREFs of TcpOffloadDisconnectRequestComplete @ 0x1C0134430
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBufferList @ 0x1C0092268 (NetioRestoreNetBufferList.c)
 *     TcpDisconnectTcbComplete @ 0x1C009EA08 (TcpDisconnectTcbComplete.c)
 *     OlmDereferenceConnection @ 0x1C012B8DC (OlmDereferenceConnection.c)
 *     OlmNotifyShutdown @ 0x1C012C350 (OlmNotifyShutdown.c)
 *     OlmNotifyUploadIndicate @ 0x1C012C394 (OlmNotifyUploadIndicate.c)
 *     OlmRecordOffloadOperationFailure @ 0x1C012CBCC (OlmRecordOffloadOperationFailure.c)
 *     TcpFinAcknowledged @ 0x1C0136B8C (TcpFinAcknowledged.c)
 */

void __fastcall TcpOffloadDisconnectRequestComplete(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rcx
  int v6; // ebp
  __int64 v7; // rsi
  __int64 v8; // rdx
  KIRQL v9; // bl
  bool v10; // zf

  NetioRestoreNetBufferList(a1);
  v5 = *(_QWORD *)(a1 + 88);
  v6 = *(_DWORD *)(a1 + 140);
  v7 = *(_QWORD *)(v5 + 16);
  FsbFree(v5);
  LOBYTE(v8) = a3;
  NetioFreeNetBufferAndNetBufferList(a1, v8);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v7);
  *(_BYTE *)(*(_QWORD *)(v7 + 504) + 40LL) = 0;
  ++*(_DWORD *)(*(_QWORD *)(v7 + 696) + 20LL);
  switch ( v6 )
  {
    case -1073741670:
      OlmRecordOffloadOperationFailure(v7);
      goto LABEL_12;
    case -1071443967:
      v10 = *(_DWORD *)(*(_QWORD *)(v7 + 696) + 16LL) == 1;
      goto LABEL_8;
    case 0:
      if ( !(unsigned __int8)TcpFinAcknowledged((PKSPIN_LOCK)v7) )
      {
        OlmNotifyShutdown((KSPIN_LOCK *)v7, 2u, 0);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
      }
      v10 = *(_DWORD *)(v7 + 108) == 0;
LABEL_8:
      if ( !v10 )
        goto LABEL_13;
LABEL_12:
      OlmNotifyUploadIndicate((PKSPIN_LOCK)v7, 2u);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
      goto LABEL_13;
  }
  TcpDisconnectTcbComplete((unsigned __int16 *)v7, -1073741247);
LABEL_13:
  OlmDereferenceConnection(v7, v9);
}
