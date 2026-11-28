/*
 * XREFs of ??0?$CDPANewMem@VCDeviceEventInfo@@@@QEAA@XZ @ 0x1800759D4
 * Callers:
 *     _dynamic_initializer_for__CDeviceEventHandler::s_dpaDeviceInterfaceEvents__ @ 0x1800012F0 (_dynamic_initializer_for__CDeviceEventHandler--s_dpaDeviceInterfaceEvents__.c)
 * Callees:
 *     <none>
 */

HDPA *CDPANewMem<CDeviceEventInfo>::CDPANewMem<CDeviceEventInfo>()
{
  CDeviceEventHandler::s_dpaDeviceInterfaceEvents = 0LL;
  return &CDeviceEventHandler::s_dpaDeviceInterfaceEvents;
}
