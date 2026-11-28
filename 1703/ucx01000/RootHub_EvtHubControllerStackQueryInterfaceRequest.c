/*
 * XREFs of RootHub_EvtHubControllerStackQueryInterfaceRequest @ 0x1C0005F50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_EvtHubControllerStackQueryInterfaceRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  PWDF_DRIVER_GLOBALS v5; // rcx
  __int64 v6; // rax
  _QWORD *v7; // rax

  v3 = *(_QWORD *)(a3 + 32);
  *(_QWORD *)(a3 + 16) = guard_check_icall_nop;
  *(_QWORD *)(a3 + 8) = a1;
  v5 = WdfDriverGlobals;
  *(_QWORD *)(a3 + 24) = guard_check_icall_nop;
  *(_QWORD *)(a3 + 56) = UsbDevice_Create;
  *(_QWORD *)(a3 + 64) = UsbDevice_Delete;
  *(_QWORD *)(a3 + 72) = UsbDevice_Disconnect;
  *(_QWORD *)(a3 + 80) = UsbDevice_SetPdoInformation;
  *(_QWORD *)(a3 + 200) = UsbDevice_IsDeviceDisconnected;
  *(_QWORD *)(a3 + 240) = UsbDevice_GetLastTransferTimestamp;
  *(_QWORD *)(a3 + 88) = DefaultEndpoint_Create;
  *(_QWORD *)(a3 + 104) = Endpoint_Create;
  *(_QWORD *)(a3 + 112) = Endpoint_Delete;
  *(_QWORD *)(a3 + 120) = Endpoint_ExposedToClient;
  *(_QWORD *)(a3 + 128) = Endpoint_GetUsbdPipeHandle;
  *(_QWORD *)(a3 + 136) = Endpoint_GetMaximumTransferSize;
  *(_QWORD *)(a3 + 96) = Controller_Address0OwnershipRelease;
  *(_QWORD *)(a3 + 152) = Controller_ForwardProgressWorkItemAllocateFromHub;
  *(_QWORD *)(a3 + 160) = Controller_ForwardProgressWorkItemDelete;
  *(_QWORD *)(a3 + 168) = Controller_ForwardProgressWorkItemEnqueue;
  *(_QWORD *)(a3 + 176) = Controller_ForwardProgressWorkItemFlush;
  *(_QWORD *)(a3 + 184) = Endpoint_ClearTTBufferComplete;
  *(_QWORD *)(a3 + 208) = Controller_AreSuperspeedStreamsSupported;
  *(_QWORD *)(a3 + 216) = Controller_StopIdleSynchronous;
  *(_QWORD *)(a3 + 224) = Controller_ResumeIdle;
  *(_QWORD *)(a3 + 232) = &Controller_GetInfo;
  v6 = WdfFunctions_01015;
  *(_DWORD *)a3 = 65536248;
  v7 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(v6 + 1616))(v5, v3, off_1C00200C8);
  v7[51] = *(_QWORD *)(a3 + 40);
  v7[52] = *(_QWORD *)(a3 + 48);
  v7[53] = *(_QWORD *)(a3 + 192);
  return 0LL;
}
