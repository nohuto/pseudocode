/*
 * XREFs of USBPORT_RefRootHubPdo @ 0x1C000AFE4
 * Callers:
 *     USBPORT_FdoDevicePowerState @ 0x1C0002D28 (USBPORT_FdoDevicePowerState.c)
 *     USBPORT_RootHub_PowerUsb2Port @ 0x1C0007670 (USBPORT_RootHub_PowerUsb2Port.c)
 *     USBPORT_InvokeRhCallback @ 0x1C0007990 (USBPORT_InvokeRhCallback.c)
 *     ReadUsb2CfgFlag @ 0x1C0009060 (ReadUsb2CfgFlag.c)
 *     USBPORT_FdoPnP @ 0x1C000C3D4 (USBPORT_FdoPnP.c)
 *     USBPORT_SendSynchronousUsbIoctlRequest @ 0x1C001C4C0 (USBPORT_SendSynchronousUsbIoctlRequest.c)
 *     USBPORT_StopDevice @ 0x1C0032CB0 (USBPORT_StopDevice.c)
 *     USBPORTBUSIF_GetRootHubSymbolicName @ 0x1C0034F40 (USBPORTBUSIF_GetRootHubSymbolicName.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x1C00382F0 (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_FdoDeviceControlIrp @ 0x1C003C854 (USBPORT_FdoDeviceControlIrp.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x1C003D474 (USBPORT_UsbFdoUserIoctl.c)
 *     USBPORT_UserGetBusStatistics0 @ 0x1C003DBCC (USBPORT_UserGetBusStatistics0.c)
 *     USBPORT_UserGetRootHubName @ 0x1C003DFC0 (USBPORT_UserGetRootHubName.c)
 *     USBPORT_UserPowerInformation @ 0x1C003E234 (USBPORT_UserPowerInformation.c)
 * Callees:
 *     USBPORT_iRefRootHubPdo @ 0x1C000E9F4 (USBPORT_iRefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_RefRootHubPdo(__int64 a1, unsigned int a2)
{
  ULONG_PTR v2; // rbx
  KIRQL v5; // di
  __int64 v6; // rax
  KSPIN_LOCK *v7; // rcx
  __int64 v8; // rbx

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1048));
  v6 = USBPORT_iRefRootHubPdo(a1, a2);
  v7 = (KSPIN_LOCK *)(v2 + 1048);
  v8 = v6;
  KeReleaseSpinLock(v7, v5);
  return v8;
}
