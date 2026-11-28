/*
 * XREFs of StateMachineEngine_EventAdd @ 0x1C0012FA0
 * Callers:
 *     RootHub_PortChanged @ 0x1C0004138 (RootHub_PortChanged.c)
 *     RootHub_EvtInterruptTxHandler @ 0x1C0004500 (RootHub_EvtInterruptTxHandler.c)
 *     RootHub_EvtControlTxHandler @ 0x1C0004860 (RootHub_EvtControlTxHandler.c)
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1C0004E70 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C0005030 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     RootHub_Pdo_EvtD0Entry @ 0x1C0005AF0 (RootHub_Pdo_EvtD0Entry.c)
 *     RootHub_Pdo_EvtD0Exit @ 0x1C0005BB0 (RootHub_Pdo_EvtD0Exit.c)
 *     UsbDevice_Create @ 0x1C0007560 (UsbDevice_Create.c)
 *     UsbDevice_Delete @ 0x1C00078F0 (UsbDevice_Delete.c)
 *     UsbDevice_Disconnect @ 0x1C0007D50 (UsbDevice_Disconnect.c)
 *     UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C00089F0 (UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet.c)
 *     UsbDevice_ResetFromHub @ 0x1C0009268 (UsbDevice_ResetFromHub.c)
 *     UsbDevice_DefaultEndpointEnableCompleteFromHcd @ 0x1C0009718 (UsbDevice_DefaultEndpointEnableCompleteFromHcd.c)
 *     UsbDevice_ResetCompleteFromHcd @ 0x1C0009850 (UsbDevice_ResetCompleteFromHcd.c)
 *     UsbDevice_DisableFromHub @ 0x1C0009974 (UsbDevice_DisableFromHub.c)
 *     UsbDevice_TreePurgeFromHub @ 0x1C0009BCC (UsbDevice_TreePurgeFromHub.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000A720 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_AddEventForEndpoints @ 0x1C000B40C (UsbDevice_AddEventForEndpoints.c)
 *     Endpoint_Delete @ 0x1C000BC80 (Endpoint_Delete.c)
 *     _UcxEndpointPurgeComplete @ 0x1C000C750 (_UcxEndpointPurgeComplete.c)
 *     _UcxEndpointAbortComplete @ 0x1C000C7A0 (_UcxEndpointAbortComplete.c)
 *     Endpoint_StaticStreamsEnableUrbCompleteFromHcd @ 0x1C000D048 (Endpoint_StaticStreamsEnableUrbCompleteFromHcd.c)
 *     _UcxControllerNeedsReset @ 0x1C000E7D0 (_UcxControllerNeedsReset.c)
 *     _UcxControllerResetComplete @ 0x1C000E820 (_UcxControllerResetComplete.c)
 *     _UcxControllerSetFailed @ 0x1C000E8B0 (_UcxControllerSetFailed.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000EF80 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_GetCurrentFrameNumber @ 0x1C00107F8 (Controller_GetCurrentFrameNumber.c)
 *     UrbHandler_AbortPipe @ 0x1C00116D0 (UrbHandler_AbortPipe.c)
 *     StateMachineEngine_OnPassive @ 0x1C0012F80 (StateMachineEngine_OnPassive.c)
 *     ControllerResetStateEntryFunc_PrepareForReset @ 0x1C0013964 (ControllerResetStateEntryFunc_PrepareForReset.c)
 *     ControllerResetStateEntryFunc_NotifyUsbDevicesAndEndpointsOfResetComplete @ 0x1C0013A4C (ControllerResetStateEntryFunc_NotifyUsbDevicesAndEndpointsOfResetComplete.c)
 *     ControllerResetStateEntryFunc_PrepareUsbDevicesAndEndpointsForReset @ 0x1C0013BC0 (ControllerResetStateEntryFunc_PrepareUsbDevicesAndEndpointsForReset.c)
 *     UcxEndpointEventHandler_OkToResetController @ 0x1C0013E50 (UcxEndpointEventHandler_OkToResetController.c)
 *     UcxEndpointEventHandler_OkToResetControllerAndPauseSM @ 0x1C0013E90 (UcxEndpointEventHandler_OkToResetControllerAndPauseSM.c)
 *     UcxEndpointStateEntryFunc_SetStaleAndDeletePreviousStale @ 0x1C00146A0 (UcxEndpointStateEntryFunc_SetStaleAndDeletePreviousStale.c)
 *     USBPORTStyle_UserGetBusStatistics0 @ 0x1C0015A2C (USBPORTStyle_UserGetBusStatistics0.c)
 *     Xrb_UrbCompletion @ 0x1C00177E0 (Xrb_UrbCompletion.c)
 * Callees:
 *     Ucx_DbgBreak @ 0x1C00021DC (Ucx_DbgBreak.c)
 *     Controller_ForwardProgressWorkItemEnqueue @ 0x1C00102F0 (Controller_ForwardProgressWorkItemEnqueue.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

char __fastcall StateMachineEngine_EventAdd(_QWORD *a1, unsigned int a2)
{
  KSPIN_LOCK *v2; // r12
  char v5; // r13
  KIRQL v6; // r15
  void (__fastcall *v7)(_QWORD, __int64, _QWORD *, _QWORD); // rax
  __int64 v8; // rdx
  __int64 v9; // r9
  char v10; // cl
  int *v11; // r14
  char v12; // bp
  unsigned int v13; // edi
  const char *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  unsigned __int8 v18; // al
  unsigned __int8 v19; // al
  char v20; // al
  _DWORD *v21; // rcx
  int v22; // edx
  __int64 v23; // rax
  _DWORD *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 (__fastcall *v28)(_QWORD); // rsi
  __int64 v29; // rdx
  unsigned int v30; // eax
  int v31; // ecx
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rdx
  int v36; // [rsp+20h] [rbp-38h]

  v2 = a1 + 3;
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc(a1 + 3);
  *((_DWORD *)a1 + *((unsigned __int8 *)a1 + 385) + 80) = a2;
  v7 = (void (__fastcall *)(_QWORD, __int64, _QWORD *, _QWORD))a1[50];
  v8 = *a1;
  *((_BYTE *)a1 + 385) = (*((_BYTE *)a1 + 385) + 1) & 0xF;
  v7(0LL, v8, a1, a2);
  v10 = *((_BYTE *)a1 + 389);
  v11 = (int *)a1[4];
  if ( (v10 & 1) != 0 && a2 == -337444832 && (v11[4] & 1) == 0 )
    goto LABEL_4;
  v13 = -337444785;
  if ( (v10 & 2) == 0 )
    goto LABEL_15;
  if ( a2 != -337379311 )
  {
    if ( a2 == -337379247 )
    {
      if ( (v10 & 8) != 0 )
        goto LABEL_4;
      *((_BYTE *)a1 + 389) = v10 | 8;
    }
LABEL_15:
    v12 = 1;
    if ( a2 == -337444785 )
    {
      if ( *((_BYTE *)a1 + 387) && *((_BYTE *)a1 + 386) )
        goto LABEL_27;
      v14 = "On recieving UcxEndpointEventControllerResetComplete State machine should be in a Paused State";
    }
    else
    {
      if ( a2 != -337641457 )
        goto LABEL_9;
      if ( *((_BYTE *)a1 + 388) && *((_BYTE *)a1 + 386) )
        goto LABEL_27;
      v14 = "On recieving UcxEndpointEventControllerResetComplete, State machine should be in a Paused For Passive State";
    }
    ++*((_DWORD *)a1 + 98);
    Ucx_DbgBreak(v14, 1LL, (__int64)"onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\statemachineengine.c", v9);
    goto LABEL_64;
  }
  if ( (v10 & 4) != 0 )
  {
LABEL_4:
    v12 = 0;
    goto LABEL_64;
  }
  v12 = 1;
  *((_BYTE *)a1 + 389) = v10 | 4;
LABEL_9:
  if ( (a2 & 0xF) != 0 )
  {
    if ( (a2 & 0xF) == 1 )
    {
      *((_DWORD *)a1 + *((unsigned __int8 *)a1 + 109) + 11) = a2;
      *((_BYTE *)a1 + 109) = (*((_BYTE *)a1 + 109) + 1) & 0xF;
    }
  }
  else
  {
    *((_DWORD *)a1 + *((unsigned __int8 *)a1 + 177) + 28) = a2;
    *((_BYTE *)a1 + 177) = (*((_BYTE *)a1 + 177) + 1) & 0xF;
  }
  if ( *((_BYTE *)a1 + 386) == 1 )
    goto LABEL_64;
  *((_BYTE *)a1 + 386) = 1;
LABEL_27:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(_QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    *a1,
    StateMachineEngine_EventAdd,
    489LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\statemachineengine.c");
  v5 = 1;
  if ( a2 == -337444785 )
    goto LABEL_31;
  v16 = 3957325839LL;
  if ( a2 != -337641457 )
  {
    v13 = 0;
    goto LABEL_31;
  }
  HIDWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = *v11;
  LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = -337641457;
  v17 = *a1;
  *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
  ((void (__fastcall *)(_QWORD, __int64, _QWORD *))a1[51])(0LL, v17, a1);
  *((_BYTE *)a1 + 388) = 0;
  KeReleaseSpinLock(v2, v6);
  v13 = (*((__int64 (__fastcall **)(_QWORD))v11 + 1))(a1[1]);
LABEL_57:
  v6 = KeAcquireSpinLockRaiseToDpc(v2);
  while ( 1 )
  {
LABEL_31:
    if ( !v13 )
    {
      v18 = *((_BYTE *)a1 + 108);
      if ( *((_BYTE *)a1 + 109) == v18 )
      {
        if ( (v11[4] & 2) == 0 || (v19 = *((_BYTE *)a1 + 176), *((_BYTE *)a1 + 177) == v19) )
        {
          v13 = 0;
        }
        else
        {
          v13 = *((_DWORD *)a1 + v19 + 28);
          *((_BYTE *)a1 + 176) = (v19 + 1) & 0xF;
        }
      }
      else
      {
        v13 = *((_DWORD *)a1 + v18 + 11);
        *((_BYTE *)a1 + 108) = (v18 + 1) & 0xF;
      }
    }
    v20 = *((_BYTE *)a1 + 389);
    if ( (v20 & 2) != 0 )
    {
      if ( v13 == -337379311 )
        *((_BYTE *)a1 + 389) = v20 & 0xFB;
      if ( v13 == -337379247 )
        *((_BYTE *)a1 + 389) &= ~8u;
    }
    if ( !v13 )
      break;
    v21 = (_DWORD *)*((_QWORD *)v11 + 3);
    v22 = 0;
    if ( *v21 )
    {
      v23 = 0LL;
      while ( v21[v23] != v13 )
      {
        v23 = 4LL * (unsigned int)++v22;
        if ( !v21[v23] )
          goto LABEL_48;
      }
      v28 = *(__int64 (__fastcall **)(_QWORD))&v21[4 * v22 + 2];
      v36 = *v11;
      HIDWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = *v11;
      LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = v13;
      v29 = *a1;
      *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
      ((void (__fastcall *)(_QWORD, __int64, _QWORD *, _QWORD, int))a1[51])(0LL, v29, a1, v13, v36);
      if ( v28 )
      {
        KeReleaseSpinLock(v2, v6);
        v30 = v28(a1[1]);
LABEL_56:
        v13 = v30;
        if ( v30 == -337641440 )
          goto LABEL_65;
        goto LABEL_57;
      }
    }
LABEL_48:
    v24 = (_DWORD *)*((_QWORD *)v11 + 4);
    v25 = 0LL;
    if ( *v24 )
    {
      v26 = 0LL;
      do
      {
        if ( v24[v26] == v13 )
          break;
        v25 = (unsigned int)(v25 + 1);
        v26 = 2LL * (unsigned int)v25;
      }
      while ( v24[v26] );
    }
    if ( v24[2 * v25] )
    {
      v11 = *(int **)(a1[2] + 8LL * (unsigned int)v24[2 * v25 + 1]);
      v31 = *v11;
      HIDWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = *v11;
      LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = v13;
      v32 = *a1;
      *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
      ((void (__fastcall *)(_QWORD, __int64, _QWORD *, _QWORD, int))a1[51])(0LL, v32, a1, v13, v31);
      v13 = 0;
      a1[4] = v11;
      if ( *((_QWORD *)v11 + 1) )
      {
        if ( (v11[4] & 8) != 0 && v6 )
        {
          v33 = *((unsigned __int8 *)a1 + 384);
          *((_BYTE *)a1 + 388) = 1;
          HIDWORD(a1[v33 + 24]) = 1470562304;
          LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = -337641456;
          v34 = *a1;
          *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
          ((void (__fastcall *)(_QWORD, __int64, _QWORD *))a1[51])(0LL, v34, a1);
          Controller_ForwardProgressWorkItemEnqueue(
            (char *)a1[23],
            (__int64)StateMachineEngine_OnPassive,
            (__int64)a1,
            0);
          goto LABEL_64;
        }
        KeReleaseSpinLock(v2, v6);
        v30 = (*((__int64 (__fastcall **)(_QWORD))v11 + 1))(a1[1]);
        goto LABEL_56;
      }
    }
    else
    {
      Ucx_DbgBreak("Unexpected Event", v25, v15, v16);
      HIDWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = 1470574646;
      LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = v13;
      v27 = *a1;
      *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
      ((void (__fastcall *)(_QWORD, __int64, _QWORD *, _QWORD, int))a1[51])(0LL, v27, a1, v13, 1470574646);
      v13 = 0;
      ++*((_DWORD *)a1 + 98);
    }
  }
  *((_BYTE *)a1 + 386) = 0;
LABEL_64:
  KeReleaseSpinLock(v2, v6);
  if ( v5 )
LABEL_65:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(_QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      *a1,
      StateMachineEngine_EventAdd,
      655LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\statemachineengine.c");
  return v12;
}
