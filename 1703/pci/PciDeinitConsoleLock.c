/*
 * XREFs of PciDeinitConsoleLock @ 0x1C0012A30
 * Callers:
 *     PciDriverUnload @ 0x1C004EE90 (PciDriverUnload.c)
 * Callees:
 *     <none>
 */

__int64 PciDeinitConsoleLock()
{
  *(_DWORD *)&WPP_MAIN_CB.SectorSize = 0;
  if ( WPP_MAIN_CB.DeviceObjectExtension )
  {
    PoUnregisterPowerSettingCallback(WPP_MAIN_CB.DeviceObjectExtension);
    WPP_MAIN_CB.DeviceObjectExtension = 0LL;
  }
  if ( WPP_MAIN_CB.Reserved )
  {
    IoUnregisterContainerNotification(WPP_MAIN_CB.Reserved);
    WPP_MAIN_CB.Reserved = 0LL;
  }
  return 0LL;
}
