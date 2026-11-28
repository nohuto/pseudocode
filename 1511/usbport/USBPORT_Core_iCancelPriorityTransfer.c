/*
 * XREFs of USBPORT_Core_iCancelPriorityTransfer @ 0x1C00160A0
 * Callers:
 *     USBPORT_Core_TimeoutAllTransfers @ 0x1C0001140 (USBPORT_Core_TimeoutAllTransfers.c)
 *     USBPORT_TxCsqCompleteCanceledIrp @ 0x1C000A5C0 (USBPORT_TxCsqCompleteCanceledIrp.c)
 *     USBPORT_Core_iAbortEndpoint @ 0x1C000B3BC (USBPORT_Core_iAbortEndpoint.c)
 *     USBPORT_Core_iInsertPriorityTransferDirect @ 0x1C000C490 (USBPORT_Core_iInsertPriorityTransferDirect.c)
 *     USBPORT_Core_iEndpointPaused @ 0x1C000E778 (USBPORT_Core_iEndpointPaused.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C00132C0 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Split_iCancelParentTransfer @ 0x1C003640C (USBPORT_Split_iCancelParentTransfer.c)
 * Callees:
 *     USBPORT_Core_iCompleteTransfer @ 0x1C000A728 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_TxSetState @ 0x1C000FE40 (USBPORT_TxSetState.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0013910 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_iSetGlobalEndpointState @ 0x1C0016D38 (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_FlushIsoTransfer @ 0x1C0021B28 (USBPORT_FlushIsoTransfer.c)
 *     USBPORT_Split_iCancelParentTransfer @ 0x1C003640C (USBPORT_Split_iCancelParentTransfer.c)
 */

void __fastcall USBPORT_Core_iCancelPriorityTransfer(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rdi
  ULONG_PTR v5; // rdi
  int v6; // ecx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  _DWORD *v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  _QWORD *v20; // rcx
  __int64 v21; // rdx
  _QWORD *v22; // rax
  unsigned int v23; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 440);
  if ( *(_DWORD *)(v2 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x66725045uLL, 0LL);
  v5 = *(_QWORD *)(v2 + 24);
  if ( *(_DWORD *)(v5 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x50456368uLL, 0LL);
  v6 = *(_DWORD *)(a2 + 112);
  if ( v6 == 8 )
    goto LABEL_4;
  v16 = v6 - 1;
  if ( !v16 )
  {
    USBPORT_Core_iCompleteTransfer(a1, 0LL, a2, -1073676288, 18, 5);
    return;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    USBPORT_TxSetState(a1, a2, a2, 18, 3);
    return;
  }
  v18 = v17 - 2;
  if ( v18 )
  {
    v19 = v18 - 3;
    if ( !v19 )
    {
LABEL_4:
      v7 = *(_DWORD *)(v5 + 96);
      if ( v7 == 8 )
      {
LABEL_5:
        v8 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v8 + 40) )
        {
          v9 = *(_QWORD *)(v8 + 40)
             + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
          *(_DWORD *)v9 = 812929908;
          *(_QWORD *)(v9 + 8) = a2;
          *(_QWORD *)(v9 + 16) = 18LL;
          *(_QWORD *)(v9 + 24) = 8LL;
        }
        v10 = *(_DWORD **)(a1 + 64);
        if ( *v10 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
        v11 = *(_DWORD *)(a2 + 112);
        if ( v11 == 1 || v11 == 4 )
          --v10[1092];
        v12 = ((unsigned __int8)*(_DWORD *)(a2 + 616) + 1) & 0xF;
        *(_DWORD *)(a2 + 616) = v12;
        v12 *= 2LL;
        *(_DWORD *)(a2 + 8 * v12 + 620) = 18;
        *(_DWORD *)(a2 + 8 * v12 + 624) = *(_DWORD *)(a2 + 112);
        *(_DWORD *)(a2 + 8 * v12 + 628) = 8;
        *(_DWORD *)(a2 + 112) = 8;
      }
      else
      {
        switch ( v7 )
        {
          case 2:
          case 5:
            goto LABEL_5;
          case 4:
            USBPORT_TxSetState(a1, 0x1C0000000LL, a2, 18, 8);
            USBPORT_iSetGlobalEndpointState(a1, v5, 8LL);
            break;
          case 6:
          case 7:
          case 11:
          case 12:
          case 13:
          case 14:
          case 15:
            v23 = 0;
            _InterlockedOr((volatile signed __int32 *)(a2 + 108), 1u);
            USBPORT_iSetGlobalEndpointStateTx(a1, v5, 15, a2, 0LL, (__int64)&v23);
            if ( (*(_DWORD *)(a2 + 108) & 0x20) != 0 )
              USBPORT_FlushIsoTransfer(a1, v13, a2 + 352, *(_QWORD *)(a2 + 512));
            else
              *(_DWORD *)(a2 + 196) = v23;
            v14 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v14 + 40) )
            {
              v15 = *(_QWORD *)(v14 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
              *(_DWORD *)v15 = 812540259;
              *(_QWORD *)(v15 + 8) = v5;
              *(_QWORD *)(v15 + 16) = a2;
              *(_QWORD *)(v15 + 24) = v23;
            }
            USBPORT_Core_iCompleteTransfer(a1, 0LL, a2, -1073676288, 17, 6);
            break;
          default:
            return;
        }
      }
      return;
    }
    if ( v19 == 7 )
      USBPORT_Split_iCancelParentTransfer(a1);
  }
  else
  {
    v20 = (_QWORD *)(a2 + 280);
    v21 = *(_QWORD *)(a2 + 280);
    v22 = (_QWORD *)v20[1];
    if ( *(_QWORD **)(v21 + 8) != v20 || (_QWORD *)*v22 != v20 )
      __fastfail(3u);
    *v22 = v21;
    *(_QWORD *)(v21 + 8) = v22;
    *v20 = 0LL;
    v20[1] = 0LL;
    USBPORT_Core_iCompleteTransfer(a1, 0LL, a2, -1073676288, 18, 6);
  }
}
