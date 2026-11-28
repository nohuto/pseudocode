/*
 * XREFs of TcpInitiateUpload @ 0x1C012D690
 * Callers:
 *     TcpNotifyDisconnectDelivery @ 0x1C0001ED4 (TcpNotifyDisconnectDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     OlmUploadConnections @ 0x1C00B76B0 (OlmUploadConnections.c)
 *     DoStateBasedProcessing @ 0x1C0124344 (DoStateBasedProcessing.c)
 *     OlmDereferenceConnection @ 0x1C01249A4 (OlmDereferenceConnection.c)
 *     OlmNotifyOffloadComplete @ 0x1C0124F18 (OlmNotifyOffloadComplete.c)
 *     OlmNotifyUploadIndicate @ 0x1C01253D8 (OlmNotifyUploadIndicate.c)
 *     OlmPrecludeOffload @ 0x1C01256A8 (OlmPrecludeOffload.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

void __fastcall TcpInitiateUpload(_DWORD *SpinLock, KIRQL a2, _QWORD *a3)
{
  KSPIN_LOCK v3; // rax
  _DWORD *v7; // rdi
  KSPIN_LOCK v8; // rax

  v3 = *((_QWORD *)SpinLock + 87);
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
    *((_QWORD *)v7 + 7) = *((_QWORD *)SpinLock + 87) + 24LL;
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
