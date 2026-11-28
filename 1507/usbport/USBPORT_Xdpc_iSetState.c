/*
 * XREFs of USBPORT_Xdpc_iSetState @ 0x1C000A35C
 * Callers:
 *     USBPORT_Xdpc_iSignal @ 0x1C000A1B0 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_TxCsqInsertIrpEx @ 0x1C000A400 (USBPORT_TxCsqInsertIrpEx.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x1C000ED70 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Xdpc_End @ 0x1C00121D0 (USBPORT_Xdpc_End.c)
 *     USBPORT_Xdpc_Enable @ 0x1C00159F0 (USBPORT_Xdpc_Enable.c)
 *     USBPORT_IsrDpc @ 0x1C001B1F0 (USBPORT_IsrDpc.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C001B7E0 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORTSVC_CompleteTransfer @ 0x1C001BA40 (USBPORTSVC_CompleteTransfer.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x1C001BE30 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1C001C090 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x1C001C2F0 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_Xdpc_Disable @ 0x1C00308DC (USBPORT_Xdpc_Disable.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000D830 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_IsLinked @ 0x1C0037358 (USBPORT_IsLinked.c)
 */

__int64 __fastcall USBPORT_Xdpc_iSetState(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v5; // r11
  __int64 v6; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r10

  v5 = a3;
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v8 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v8 = 812929912;
    *(_QWORD *)(v8 + 8) = a2;
    *(_QWORD *)(v8 + 16) = a3;
    *(_QWORD *)(v8 + 24) = a4;
  }
  v9 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
  *(_DWORD *)(a2 + 320) = v9;
  v10 = 2 * v9;
  *(_DWORD *)(a2 + 8 * v10 + 324) = a3;
  *(_DWORD *)(a2 + 8 * v10 + 328) = *(_DWORD *)(a2 + 316);
  *(_DWORD *)(a2 + 8 * v10 + 332) = a4;
  *(_DWORD *)(a2 + 316) = a4;
  if ( a4 == 7 )
  {
    v12 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v13 = 846484344;
      *(_QWORD *)(v13 + 8) = a2;
      *(_QWORD *)(v13 + 16) = v5;
      *(_QWORD *)(v13 + 24) = a2 + 240;
    }
    if ( (unsigned __int8)USBPORT_IsLinked(a2 + 240) )
    {
      LOBYTE(v15) = 1;
      USBPORT_Core_DecIoRequestCount(v16, v14, v15);
    }
  }
  return *(unsigned int *)(a2 + 8 * v10 + 328);
}
