/*
 * XREFs of USBPORT_Core_iCompleteTransfer @ 0x1C000A728
 * Callers:
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000FF00 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0011EF0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_iSubmitTransferToMiniport @ 0x1C0012FA0 (USBPORT_Core_iSubmitTransferToMiniport.c)
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x1C00160A0 (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORTSVC_CompleteTransfer @ 0x1C001C9C0 (USBPORTSVC_CompleteTransfer.c)
 *     USBPORTSVC_CompleteIsoTransfer @ 0x1C0021A10 (USBPORTSVC_CompleteIsoTransfer.c)
 *     USBPORT_Split_iCompleteChildTransfer @ 0x1C0036500 (USBPORT_Split_iCompleteChildTransfer.c)
 * Callees:
 *     USBPORT_Xdpc_iSignal @ 0x1C000C710 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_TxSetState @ 0x1C000FE40 (USBPORT_TxSetState.c)
 *     USBPORT_EndpointFromHandle @ 0x1C00164CC (USBPORT_EndpointFromHandle.c)
 *     USBPORT_iSetGlobalEndpointState @ 0x1C0016D38 (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_Split_iCompleteChildTransfer @ 0x1C0036500 (USBPORT_Split_iCompleteChildTransfer.c)
 */

__int64 __fastcall USBPORT_Core_iCompleteTransfer(__int64 a1, __int64 a2, ULONG_PTR a3, int a4, int a5, int a6)
{
  ULONG_PTR v6; // r14
  __int64 v9; // rbp
  __int64 v11; // rsi
  int v12; // edx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 result; // rax
  _QWORD *v16; // rbx
  _QWORD *v17; // rcx

  v6 = *(_QWORD *)(a1 + 64);
  v9 = a4;
  USBPORT_AssertSig(v6);
  USBPORT_AssertSig(a3);
  if ( *(_DWORD *)(a3 + 52) == 2 )
    return USBPORT_Split_iCompleteChildTransfer(a1, a2, a3, (unsigned int)v9, a5, a6);
  v11 = USBPORT_EndpointFromHandle(*(_QWORD *)(a3 + 440));
  USBPORT_TxSetState(a1, v12, a3, a5, a6);
  *(_DWORD *)(a3 + 200) = v9;
  v13 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 812937315;
    *(_QWORD *)(v14 + 8) = v9;
    *(_QWORD *)(v14 + 16) = v11;
    *(_QWORD *)(v14 + 24) = a3;
  }
  USBPORT_Xdpc_iSignal(a1, v6 + 3000);
  result = *(unsigned int *)(a3 + 108);
  if ( (result & 1) != 0 && (*(_DWORD *)(v11 + 32) & 0x1000) != 0 )
  {
    v16 = (_QWORD *)(a3 + 312);
    v17 = *(_QWORD **)(v11 + 384);
    *v16 = v11 + 376;
    v16[1] = v17;
    if ( *v17 != v11 + 376 )
      __fastfail(3u);
    *v17 = v16;
    *(_QWORD *)(v11 + 384) = v16;
    return USBPORT_iSetGlobalEndpointState(a1, v11, 21LL);
  }
  return result;
}
