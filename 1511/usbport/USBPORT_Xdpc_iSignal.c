/*
 * XREFs of USBPORT_Xdpc_iSignal @ 0x1C000C710
 * Callers:
 *     USBPORT_Core_iCompleteTransfer @ 0x1C000A728 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_Core_iAbortEndpoint @ 0x1C000B3BC (USBPORT_Core_iAbortEndpoint.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x1C000F954 (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000FF00 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1C0011230 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0011EF0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C00125D0 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C0012920 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C00132C0 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Core_iEndpointActive @ 0x1C0016304 (USBPORT_Core_iEndpointActive.c)
 *     USBPORT_Xdpc_Signal @ 0x1C0031C7C (USBPORT_Xdpc_Signal.c)
 *     USBPORT_Split_iCompleteChildTransfer @ 0x1C0036500 (USBPORT_Split_iCompleteChildTransfer.c)
 *     USBPORT_Core_iClearTTBufferComplete @ 0x1C0037C04 (USBPORT_Core_iClearTTBufferComplete.c)
 * Callees:
 *     USBPORT_Xdpc_InsertQueueDpc @ 0x1C000C864 (USBPORT_Xdpc_InsertQueueDpc.c)
 *     USBPORT_Xdpc_iSetState @ 0x1C000C8EC (USBPORT_Xdpc_iSetState.c)
 */

void __fastcall USBPORT_Xdpc_iSignal(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8

  if ( a2[4] != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)a2, 0x63706458uLL, 0LL);
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v5 = 828994392;
    *(_QWORD *)(v5 + 8) = a2;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  v6 = (unsigned int)a2[79];
  if ( (_DWORD)v6 != 1 )
  {
    if ( (_DWORD)v6 != 2 )
    {
      if ( (_DWORD)v6 == 3 )
      {
        v10 = 7LL;
LABEL_13:
        USBPORT_Xdpc_iSetState(a1, a2, v10, 4LL);
        return;
      }
      if ( (int)v6 <= 3 || (int)v6 > 5 && (_DWORD)v6 != 7 )
        return;
    }
    USBPORT_Xdpc_iSetState(a1, a2, 7LL, v6);
    return;
  }
  if ( !(unsigned __int8)USBPORT_Xdpc_InsertQueueDpc(a1, a2) )
  {
    v10 = 9LL;
    goto LABEL_13;
  }
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v8 = 812929912;
    *(_QWORD *)(v8 + 8) = a2;
    *(_QWORD *)(v8 + 16) = 7LL;
    *(_QWORD *)(v8 + 24) = 2LL;
  }
  v9 = ((unsigned __int8)a2[80] + 1) & 7;
  a2[80] = v9;
  v9 *= 2LL;
  a2[2 * v9 + 81] = 7;
  a2[2 * v9 + 82] = a2[79];
  a2[2 * v9 + 83] = 2;
  a2[79] = 2;
}
