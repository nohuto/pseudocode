/*
 * XREFs of USBPORT_DeviceHasQueuedTransfers @ 0x1C0004B40
 * Callers:
 *     USBPORT_AbortAllTransfers @ 0x1C0004A88 (USBPORT_AbortAllTransfers.c)
 * Callees:
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C000A5A4 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000ECCC (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 */

char __fastcall USBPORT_DeviceHasQueuedTransfers(__int64 a1, ULONG_PTR a2)
{
  char v4; // bp
  _QWORD **v5; // rsi
  _QWORD *v6; // rdi
  ULONG_PTR v7; // rcx
  __int64 v8; // rax

  v4 = 0;
  USBPORT_AssertSig(*(_QWORD *)(a1 + 64));
  USBPORT_AssertSig(a2);
  v5 = (_QWORD **)(a2 + 176);
  v6 = v5;
  if ( *v5 != v5 )
    v6 = *v5;
  while ( v6 != v5 )
  {
    USBPORT_AssertSig((ULONG_PTR)(v6 - 4));
    v7 = *(v6 - 1);
    v6 = (_QWORD *)*v6;
    if ( v7 != 235802126 )
    {
      v8 = USBPORT_EndpointFromHandle(v7);
      if ( (unsigned int)USBPORT_Core_GetEndpointTransferCount(a1, v8) )
        return 1;
    }
  }
  return v4;
}
