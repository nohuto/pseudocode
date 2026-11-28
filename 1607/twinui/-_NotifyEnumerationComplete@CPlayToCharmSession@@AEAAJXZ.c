/*
 * XREFs of ?_NotifyEnumerationComplete@CPlayToCharmSession@@AEAAJXZ @ 0x1804E92B8
 * Callers:
 *     ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x1804E68C0 (-OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationT.c)
 *     ?Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z @ 0x1804E7B90 (-Start@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEAUIDeviceElementSource@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CPlayToCharmSession::_NotifyEnumerationComplete(CPlayToCharmSession *this)
{
  unsigned int v1; // eax
  unsigned int v2; // ebx

  v1 = *((_DWORD *)this + 62);
  v2 = 0;
  if ( v1 )
    ++v1;
  if ( !PostMessageW(*((HWND *)this + 15), 0x467u, v1, 0LL) )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
