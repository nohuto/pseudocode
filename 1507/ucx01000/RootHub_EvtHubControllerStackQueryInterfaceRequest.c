/*
 * XREFs of RootHub_EvtHubControllerStackQueryInterfaceRequest @ 0x1C0005E80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_EvtHubControllerStackQueryInterfaceRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  _QWORD *v5; // rax

  v3 = *(_QWORD *)(a3 + 32);
  *(_QWORD *)(a3 + 16) = guard_check_icall_nop;
  *(_DWORD *)a3 = 65536232;
  *(_QWORD *)(a3 + 24) = guard_check_icall_nop;
  *(_QWORD *)(a3 + 56) = UsbDevice_Create;
  *(_QWORD *)(a3 + 64) = UsbDevice_Delete;
  *(_QWORD *)(a3 + 72) = UsbDevice_Disconnect;
  *(_QWORD *)(a3 + 80) = UsbDevice_SetPdoInformation;
  *(_QWORD *)(a3 + 200) = UsbDevice_IsDeviceDisconnected;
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
  *(_QWORD *)(a3 + 8) = a1;
  v5 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                   WdfDriverGlobals,
                   v3,
                   off_1C001E0B8);
  v5[48] = *(_QWORD *)(a3 + 40);
  v5[49] = *(_QWORD *)(a3 + 48);
  v5[50] = *(_QWORD *)(a3 + 192);
  return 0LL;
}
