/*
 * XREFs of USBPORT_DerefRootHubPdo @ 0x1C000D03C
 * Callers:
 *     USBPORT_FdoDevicePowerState @ 0x1C0002D28 (USBPORT_FdoDevicePowerState.c)
 *     USBPORT_RootHub_PowerUsb2Port @ 0x1C0007670 (USBPORT_RootHub_PowerUsb2Port.c)
 *     USBPORT_InvokeRhCallback @ 0x1C0007990 (USBPORT_InvokeRhCallback.c)
 *     ReadUsb2CfgFlag @ 0x1C0009060 (ReadUsb2CfgFlag.c)
 *     USBPORT_FdoPnP @ 0x1C000C3D4 (USBPORT_FdoPnP.c)
 *     USBPORT_SendSynchronousUsbIoctlRequest @ 0x1C001C4C0 (USBPORT_SendSynchronousUsbIoctlRequest.c)
 *     USBPORT_SetRootHubPdo @ 0x1C0020D44 (USBPORT_SetRootHubPdo.c)
 *     USBPORT_StopDevice @ 0x1C0032CB0 (USBPORT_StopDevice.c)
 *     USBPORTBUSIF_GetRootHubSymbolicName @ 0x1C0034F40 (USBPORTBUSIF_GetRootHubSymbolicName.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x1C00382F0 (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_FdoDeviceControlIrp @ 0x1C003C854 (USBPORT_FdoDeviceControlIrp.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x1C003D474 (USBPORT_UsbFdoUserIoctl.c)
 *     USBPORT_UserGetBusStatistics0 @ 0x1C003DBCC (USBPORT_UserGetBusStatistics0.c)
 *     USBPORT_UserGetRootHubName @ 0x1C003DFC0 (USBPORT_UserGetRootHubName.c)
 *     USBPORT_UserPowerInformation @ 0x1C003E234 (USBPORT_UserPowerInformation.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_DerefRootHubPdo(__int64 a1, _QWORD *a2, int a3)
{
  ULONG_PTR v3; // rbx
  __int64 v5; // rbp
  ULONG_PTR v6; // rdi
  KIRQL v7; // r14

  v3 = *(_QWORD *)(a1 + 64);
  v5 = a3;
  USBPORT_AssertSig(v3);
  v6 = a2[8];
  USBPORT_AssertSig(v6);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 1048));
  if ( (unsigned int)v5 <= 0x13 )
    --*(_DWORD *)(v6 + 4 * v5 + 1156);
  ObfDereferenceObject(a2);
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 1048), v7);
}
