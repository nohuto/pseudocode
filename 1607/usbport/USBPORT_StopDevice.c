/*
 * XREFs of USBPORT_StopDevice @ 0x1C0032CB0
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C000C3D4 (USBPORT_FdoPnP.c)
 * Callees:
 *     MPf_StopController @ 0x1C0003880 (MPf_StopController.c)
 *     MPf_StopControllerWithInterrupts @ 0x1C0003AAC (MPf_StopControllerWithInterrupts.c)
 *     USBPORT_MpInterrupts @ 0x1C0007394 (USBPORT_MpInterrupts.c)
 *     USBPORT_RefRootHubPdo @ 0x1C000AFE4 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000CA20 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_DerefRootHubPdo @ 0x1C000D03C (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022670 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00229C0 (memset.c)
 *     USBPORT_Xdpc_Disable @ 0x1C0031828 (USBPORT_Xdpc_Disable.c)
 *     USBPORT_FreeControllerCommonBuffers @ 0x1C003201C (USBPORT_FreeControllerCommonBuffers.c)
 *     USBPORT_StopDM_Timer @ 0x1C0036364 (USBPORT_StopDM_Timer.c)
 *     USBPORT_DisableDeviceInterface @ 0x1C0037CC4 (USBPORT_DisableDeviceInterface.c)
 *     USBPORT_FlushCachedRegistryKeys @ 0x1C0037CF0 (USBPORT_FlushCachedRegistryKeys.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x1C00390C4 (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x1C003A7C4 (USBPORT_AbortAllTransfersAndCloseAllPipes.c)
 *     USBPORT_DeregisterUSB1fdo @ 0x1C003BEE4 (USBPORT_DeregisterUSB1fdo.c)
 */

__int64 __fastcall USBPORT_StopDevice(PDEVICE_OBJECT DeviceObject)
{
  char *DeviceExtension; // rsi
  void *v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  _QWORD *v6; // rbx
  void *v7; // rdi
  KIRQL v8; // al
  int *v9; // rbx
  int *v10; // rbx
  char v11; // bl
  KIRQL v12; // al
  void *v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  void *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  PVOID *v19; // rbx
  __int64 v20; // rdi
  _BYTE *v21; // rbx
  void *v22; // rcx
  PVOID Object[2]; // [rsp+40h] [rbp-28h] BYREF

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *(_DWORD *)DeviceExtension, 0x4F444648u);
  v3 = DeviceObject->DeviceExtension;
  if ( *((_QWORD *)v3 + 5) )
  {
    v4 = *((_QWORD *)v3 + 5)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v3 + 6) & *((_DWORD *)v3 + 8));
    *(_DWORD *)v4 = 1148220531;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
  }
  USBPORT_FlushCachedRegistryKeys(DeviceObject);
  v5 = USBPORT_RefRootHubPdo((__int64)DeviceObject, 6u);
  v6 = (_QWORD *)v5;
  if ( v5 )
  {
    USBPORT_RootHub_RemoveDevice(DeviceObject, v5);
    USBPORT_DerefRootHubPdo((__int64)DeviceObject, v6, 6);
  }
  USBPORT_AbortAllTransfersAndCloseAllPipes(DeviceObject);
  v7 = DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)v7, *(_DWORD *)v7, 0x4F444648u);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v7 + 584);
  KeReleaseSpinLock((PKSPIN_LOCK)v7 + 584, v8);
  v9 = (int *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)v9, *v9, 0x4F444648u);
  Object[0] = v9 + 1102;
  Object[1] = v9 + 1112;
  KeWaitForMultipleObjects(2u, Object, WaitAll, Executive, 0, 0, 0LL, 0LL);
  if ( (*((_DWORD *)DeviceExtension + 332) & 0x10) == 0 && (DeviceExtension[1324] & 1) != 0 )
    MPf_StopControllerWithInterrupts((__int64)DeviceExtension);
  v10 = (int *)DeviceObject->DeviceExtension;
  USBPORT_AssertSig((ULONG_PTR)v10, *v10, 0x4F444648u);
  USBPORT_Xdpc_Disable((__int64)DeviceObject, (ULONG_PTR)(v10 + 636));
  USBPORT_Xdpc_Disable((__int64)DeviceObject, (ULONG_PTR)(v10 + 750));
  USBPORT_Xdpc_Disable((__int64)DeviceObject, (ULONG_PTR)(v10 + 864));
  USBPORT_Xdpc_Disable((__int64)DeviceObject, (ULONG_PTR)(v10 + 978));
  if ( (*((_DWORD *)DeviceExtension + 331) & 1) != 0 )
  {
    v11 = 1;
    if ( (DeviceExtension[1896] & 4) != 0 && (DeviceExtension[1328] & 1) != 0 )
      USBPORT_MpInterrupts((__int64)DeviceObject, 0);
    *((_DWORD *)DeviceExtension + 331) &= ~1u;
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 292);
    if ( (*((_DWORD *)DeviceExtension + 332) & 0x10) != 0 )
    {
      *((_DWORD *)DeviceExtension + 333) |= 2u;
      v11 = 0;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 292, v12);
    MPf_StopController((__int64)DeviceExtension, v11);
  }
  USBPORT_StopDM_Timer(DeviceObject);
  if ( (*((_DWORD *)DeviceExtension + 332) & 1) != 0 )
  {
    IoDisconnectInterrupt(*((PKINTERRUPT *)DeviceExtension + 236));
    v13 = DeviceObject->DeviceExtension;
    if ( *((_QWORD *)v13 + 5) )
    {
      v14 = *((_QWORD *)v13 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v13 + 6) & *((_DWORD *)v13 + 8));
      *(_DWORD *)v14 = 1682132809;
      *(_QWORD *)(v14 + 8) = 0LL;
      *(_QWORD *)(v14 + 16) = 0LL;
      *(_QWORD *)(v14 + 24) = 0LL;
    }
    *((_DWORD *)DeviceExtension + 332) &= ~1u;
    *((_QWORD *)DeviceExtension + 236) = 0LL;
    *((_QWORD *)DeviceExtension + 241) = 0LL;
    if ( _InterlockedDecrement((volatile signed __int32 *)DeviceExtension + 470) == -1 )
      USBPORT_Core_DecIoRequestCount((__int64)DeviceObject, DeviceExtension + 5840, 1);
  }
  v15 = *((_DWORD *)DeviceExtension + 332);
  if ( (v15 & 0x800) != 0 )
  {
    *((_DWORD *)DeviceExtension + 332) = v15 & 0xFFFFF7FF;
    USBPORT_Core_DecIoRequestCount((__int64)DeviceObject, DeviceExtension + 608, 1);
    KeWaitForSingleObject(DeviceExtension + 664, Executive, 0, 0, 0LL);
  }
  v16 = (void *)*((_QWORD *)DeviceExtension + 242);
  if ( v16 && (*((_DWORD *)DeviceExtension + 474) & 0xA) != 0 )
  {
    MmUnmapIoSpace(v16, *((unsigned int *)DeviceExtension + 486));
    *((_QWORD *)DeviceExtension + 242) = 0LL;
    *((_DWORD *)DeviceExtension + 486) = 0;
  }
  USBPORT_FreeControllerCommonBuffers((__int64)DeviceObject);
  v17 = *((_QWORD *)DeviceExtension + 268);
  if ( v17 )
  {
    if ( v17 != *((_QWORD *)DeviceExtension + 266) )
      (*(void (**)(void))(*(_QWORD *)(v17 + 8) + 8LL))();
    *((_QWORD *)DeviceExtension + 268) = 0LL;
  }
  v18 = *((_QWORD *)DeviceExtension + 266);
  if ( v18 )
  {
    (*(void (**)(void))(*(_QWORD *)(v18 + 8) + 8LL))();
    *((_QWORD *)DeviceExtension + 266) = 0LL;
  }
  if ( (*((_DWORD *)DeviceExtension + 332) & 8) != 0 )
  {
    IoDeleteSymbolicLink((PUNICODE_STRING)DeviceExtension + 145);
    RtlFreeUnicodeString((PUNICODE_STRING)DeviceExtension + 145);
    *((_DWORD *)DeviceExtension + 332) &= ~8u;
  }
  if ( (*((_DWORD *)DeviceExtension + 332) & 0x4000) != 0 )
  {
    ExFreePoolWithTag(*((PVOID *)DeviceExtension + 135), 0x70627375u);
    *((_DWORD *)DeviceExtension + 332) &= ~0x4000u;
    *((_QWORD *)DeviceExtension + 135) = 0LL;
  }
  USBPORT_DisableDeviceInterface(DeviceExtension);
  if ( (*((_DWORD *)DeviceExtension + 332) & 0x200) != 0 )
    USBPORT_DeregisterUSB1fdo(DeviceObject);
  if ( *((_WORD *)DeviceExtension + 688) == 64 )
  {
    (*((void (__fastcall **)(_QWORD))DeviceExtension + 175))(*((_QWORD *)DeviceExtension + 173));
    memset(DeviceExtension + 1376, 0, 0x40uLL);
  }
  v19 = (PVOID *)(DeviceExtension + 992);
  v20 = 2LL;
  do
  {
    if ( *v19 )
    {
      ExFreePoolWithTag(*v19, 0);
      *v19 = 0LL;
    }
    ++v19;
    --v20;
  }
  while ( v20 );
  v21 = DeviceObject->DeviceExtension;
  if ( IoWMIRegistrationControl(DeviceObject, 2u) >= 0 )
    v21[5778] = 0;
  v22 = (void *)*((_QWORD *)DeviceExtension + 189);
  if ( v22 )
  {
    ExFreePoolWithTag(v22, 0x70627375u);
    *((_QWORD *)DeviceExtension + 189) = 0LL;
  }
  return 0LL;
}
