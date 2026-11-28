/*
 * XREFs of ?_NotifyEnumerationComplete@CPlayToCharmSession@@AEAAJXZ @ 0x18040071C
 * Callers:
 *     ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x1803FDE50 (-OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationT.c)
 *     ?Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z @ 0x1803FF060 (-Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::_NotifyEnumerationComplete(CPlayToCharmSession *this)
{
  unsigned int celem; // eax
  unsigned int v2; // ebx

  celem = this->_deviceList._celem;
  v2 = 0;
  if ( celem )
    ++celem;
  if ( !PostMessageW(this->_hwndMessage, 0x467u, celem, 0LL) )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
