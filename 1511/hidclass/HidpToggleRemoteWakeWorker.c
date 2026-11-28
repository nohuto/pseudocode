/*
 * XREFs of HidpToggleRemoteWakeWorker @ 0x1C000C870
 * Callers:
 *     HidpToggleRemoteWake @ 0x1C000C758 (HidpToggleRemoteWake.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004110 (WPP_RECORDER_SF_.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C002650C (HidpCreateRemoteWakeIrp.c)
 */

void __fastcall HidpToggleRemoteWakeWorker(PDEVICE_OBJECT DeviceObject, _BYTE *Context)
{
  PVOID v2; // rbp
  _IRP *v3; // rdi
  char v4; // r14
  unsigned __int8 v5; // si
  __int64 v6; // rbx
  KIRQL v7; // al
  char v8; // dl
  _DEVICE_OBJECT *v9; // rcx
  int v10; // edx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF
  int Data; // [rsp+78h] [rbp+10h] BYREF
  HANDLE DeviceRegKey; // [rsp+80h] [rbp+18h] BYREF

  v2 = Context;
  v3 = 0LL;
  v4 = 0;
  v5 = Context[24] != 0;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(Context) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)Context,
      7,
      20,
      (__int64)&WPP_530f40c3288a05c728b623ac89d8cc47_Traceguids);
  }
  v6 = *((_QWORD *)v2 + 1);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 88));
  v8 = *(_BYTE *)(v6 + 80);
  if ( v5 != v8 )
  {
    v4 = 1;
    if ( v8 )
      v3 = (_IRP *)_InterlockedExchange64((volatile __int64 *)(v6 + 96), 0LL);
    *(_BYTE *)(v6 + 80) = v5;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 88), v7);
  if ( v4 )
  {
    v9 = *(_DEVICE_OBJECT **)(v6 + 48);
    Data = v5;
    if ( IoOpenDeviceRegistryKey(v9, 1u, 0x1F0000u, &DeviceRegKey) >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"RemoteWakeEnabled");
      ZwSetValueKey(DeviceRegKey, &DestinationString, 0, 4u, &Data, 4u);
      ZwClose(DeviceRegKey);
    }
    if ( v5 )
      HidpCreateRemoteWakeIrp((PVOID)v6);
  }
  if ( v3 )
    IoCancelIrp(v3);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 16), (PVOID)0x54575752, 0x20u);
  IoFreeWorkItem(*((PIO_WORKITEM *)v2 + 2));
  ExFreePoolWithTag(v2, 0);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v10) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      7,
      21,
      (__int64)&WPP_530f40c3288a05c728b623ac89d8cc47_Traceguids);
  }
}
