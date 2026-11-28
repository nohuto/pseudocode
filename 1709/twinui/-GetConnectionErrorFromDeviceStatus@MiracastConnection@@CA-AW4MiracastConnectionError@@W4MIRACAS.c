/*
 * XREFs of ?GetConnectionErrorFromDeviceStatus@MiracastConnection@@CA?AW4MiracastConnectionError@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1803C22BC
 * Callers:
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x1803C33C4 (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 *     ?TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1803C3A8C (-TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVIC.c)
 *     ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1803C3DF4 (-TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AEAA_NW4MIRACAST_DISPLAY_DEVIC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MiracastConnection::GetConnectionErrorFromDeviceStatus(int deviceStatus)
{
  if ( deviceStatus != -2147483647 )
  {
    switch ( deviceStatus )
    {
      case -2147483646:
        return 1LL;
      case -2147483645:
        return 3LL;
      case -2147483644:
        return 5LL;
    }
    if ( deviceStatus > -2147483643 )
    {
      if ( deviceStatus <= -2147483641 )
        return 4LL;
      if ( deviceStatus == -2147483639 )
        return 2LL;
    }
  }
  return 0LL;
}
