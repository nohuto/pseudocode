/*
 * XREFs of ??0?$CDPANewMem@VCDeviceEventInfo@@@@QEAA@XZ @ 0x1800C71F8
 * Callers:
 *     sub_180001170 @ 0x180001170 (sub_180001170.c)
 * Callees:
 *     <none>
 */

HDPA *CDPANewMem<CDeviceEventInfo>::CDPANewMem<CDeviceEventInfo>()
{
  CDeviceEventHandler::s_dpaDeviceInterfaceEvents = 0LL;
  return &CDeviceEventHandler::s_dpaDeviceInterfaceEvents;
}
