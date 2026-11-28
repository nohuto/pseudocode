/*
 * XREFs of TcpInitiateUpload @ 0x1C012F334
 * Callers:
 *     TcpNotifyDisconnectDelivery @ 0x1C0001FE4 (TcpNotifyDisconnectDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x1C0046260 (TcpLeaveTcbDelivery.c)
 *     OlmUploadConnections @ 0x1C00919D0 (OlmUploadConnections.c)
 *     DoStateBasedProcessing @ 0x1C0124E64 (DoStateBasedProcessing.c)
 *     OlmDereferenceConnection @ 0x1C0125630 (OlmDereferenceConnection.c)
 *     OlmNotifyOffloadComplete @ 0x1C0125B58 (OlmNotifyOffloadComplete.c)
 *     OlmNotifyUploadIndicate @ 0x1C0125FB8 (OlmNotifyUploadIndicate.c)
 *     OlmPrecludeOffload @ 0x1C012626C (OlmPrecludeOffload.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

void __fastcall TcpInitiateUpload(_DWORD *SpinLock, KIRQL a2, _QWORD *a3)
{
  KSPIN_LOCK v3; // rax
  _DWORD *v7; // rdi
  KSPIN_LOCK v8; // rax

  v3 = *((_QWORD *)SpinLock + 84);
  if ( *(_DWORD *)(v3 + 20) )
  {
    SpinLock[29] |= 0x4000u;
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a2);
  }
  else
  {
    SpinLock[29] &= ~0x4000u;
    v7 = *(_DWORD **)(v3 + 72);
    *(_QWORD *)(v3 + 72) = 0LL;
    memset(v7, 0, 0x160uLL);
    v7[6] = 0;
    *v7 = 18350351;
    *((_QWORD *)v7 + 8) = SpinLock;
    *((_QWORD *)v7 + 7) = *((_QWORD *)SpinLock + 84) + 24LL;
    *((_QWORD *)v7 + 4) = *((_QWORD *)SpinLock + 3);
    v7[39] = 0;
    v7[38] = 128;
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a2);
    v8 = *((_QWORD *)SpinLock + 2);
    if ( a3 )
    {
      if ( *(_WORD *)(v8 + 24) == 2 )
      {
        *((_QWORD *)v7 + 1) = *a3;
        *a3 = v7;
      }
      else
      {
        *((_QWORD *)v7 + 1) = a3[1];
        a3[1] = v7;
      }
    }
    else
    {
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)(v8 + 48) + 112LL))(v7);
    }
  }
}
