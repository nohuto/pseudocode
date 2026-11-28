/*
 * XREFs of PciInitConsoleLock @ 0x1C0008298
 * Callers:
 *     DriverEntry @ 0x1C0055094 (DriverEntry.c)
 * Callees:
 *     PciGetRegistryValue @ 0x1C0036E40 (PciGetRegistryValue.c)
 *     PciOpenKey @ 0x1C0038AF0 (PciOpenKey.c)
 */

__int64 PciInitConsoleLock()
{
  _DWORD NotificationInformation[2]; // [rsp+30h] [rbp-20h] BYREF
  void (__fastcall *DeferredRoutine)(_KDPC *, void *, void *, void *); // [rsp+38h] [rbp-18h]
  int v3; // [rsp+40h] [rbp-10h]
  __int64 v4; // [rsp+48h] [rbp-8h]
  __int64 v5; // [rsp+60h] [rbp+10h] BYREF
  HANDLE v6; // [rsp+68h] [rbp+18h]
  PVOID P; // [rsp+70h] [rbp+20h] BYREF

  v6 = 0LL;
  *(_DWORD *)&WPP_MAIN_CB.SectorSize = 0;
  PoRegisterPowerSettingCallback(
    0LL,
    &GUID_CONSOLE_LOCKED,
    PciPowerSettingCallback,
    0LL,
    (PVOID *)&WPP_MAIN_CB.DeviceObjectExtension);
  NotificationInformation[1] = 0;
  v4 = 0LL;
  DeferredRoutine = WPP_MAIN_CB.Dpc.DeferredRoutine;
  NotificationInformation[0] = 32;
  v3 = 48;
  IoRegisterContainerNotification(
    IoSessionStateNotification,
    PciSessionStateCallback,
    NotificationInformation,
    0x20u,
    &WPP_MAIN_CB.Reserved);
  if ( (unsigned __int8)PciOpenKey(L"\\REGISTRY\\MACHINE\\SYSTEM\\CurrentControlSet\\Control\\pnp\\pci", (__int64)&v5)
    && (int)PciGetRegistryValue(L"DisableExternalDMAUnderLock", (__int64)&P, (__int64)&v5) >= 0 )
  {
    if ( (_DWORD)v5 == 4 )
      PciEnableConsoleLockHandling = *(_DWORD *)P != 0;
    ExFreePoolWithTag(P, 0x42696350u);
  }
  if ( v6 )
    ZwClose(v6);
  return 0LL;
}
