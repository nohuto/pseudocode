/*
 * XREFs of USBPORTSVC_Rh_Complete @ 0x1C0038980
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_TxAcquireLock @ 0x1C000AE8C (USBPORT_TxAcquireLock.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C00158A0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C001941C (USBPORT_MiniportStatus_TO_USBDStatus.c)
 */

void __fastcall USBPORTSVC_Rh_Complete(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v4; // rbx
  __int64 v5; // rbp
  __int64 v7; // rsi
  ULONG_PTR *v8; // rbx
  ULONG_PTR v9; // rdi
  ULONG_PTR v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  KIRQL v14; // r8

  v4 = a1 - 7168;
  v5 = a3;
  v7 = a4;
  USBPORT_AssertSig(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  v8 = *(ULONG_PTR **)(v4 + 16);
  v9 = a2 - 352;
  USBPORT_AssertSig(v9, *(_DWORD *)(v9 + 48), 0x43787254u);
  v10 = v8[8];
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 1752331363;
    *(_QWORD *)(v11 + 8) = v9;
    *(_QWORD *)(v11 + 16) = v5;
    *(_QWORD *)(v11 + 24) = v7;
  }
  USBPORT_TxAcquireLock((__int64)v8, 0LL);
  v12 = USBPORT_MiniportStatus_TO_USBDStatus(v5);
  v13 = *(_QWORD *)(v9 + 208);
  *(_DWORD *)(v9 + 200) = v12;
  *(_DWORD *)(v9 + 196) = v7;
  USBPORT_Core_iCompleteDoneTransfer(v8, v13, v9, 0LL, v14);
}
