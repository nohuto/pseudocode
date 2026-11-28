/*
 * XREFs of USBPORT_Core_iEndpointActive @ 0x1C0010714
 * Callers:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0013D00 (USBPORT_iSetGlobalEndpointStateTx.c)
 * Callees:
 *     USBPORT_Xdpc_iSignal @ 0x1C000E560 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000ECCC (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_Core_iEndpointActive(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r14
  __int64 v5; // r8
  __int64 v6; // rcx
  _QWORD *v7; // rbx
  _QWORD *v8; // rdi

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_DWORD *)v6 = 1097887813;
  }
  v7 = *(_QWORD **)(v2 + 4432);
  while ( v7 != (_QWORD *)(v2 + 4432) )
  {
    v8 = v7 - 2;
    if ( *((_DWORD *)v7 + 8) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(v7 - 2), 0x43787254uLL, 0LL);
    v7 = (_QWORD *)*v7;
    if ( a2 == USBPORT_EndpointFromHandle(v8[55]) && *((_DWORD *)v8 + 28) == 4 )
    {
      USBPORT_Xdpc_iSignal(a1, v2 + 3456);
      return;
    }
  }
}
