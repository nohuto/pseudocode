/*
 * XREFs of ?ClearDirectVolume@CAutoPlayParams@@SAJXZ @ 0x1802562A0
 * Callers:
 *     ?CancelDirectForVolume@CAutoPlayDirect@@UEAAJXZ @ 0x180256160 (-CancelDirectForVolume@CAutoPlayDirect@@UEAAJXZ.c)
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x1802564F8 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x1802570F8 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 * Callees:
 *     <none>
 */

__int64 CAutoPlayParams::ClearDirectVolume(void)
{
  CoTaskMemFree(CAutoPlayParams::_pszDirectVolume);
  CAutoPlayParams::_pszDirectVolume = 0LL;
  if ( CAutoPlayParams::_hwndDirectHasForeground )
  {
    DestroyWindow(CAutoPlayParams::_hwndDirectHasForeground);
    CAutoPlayParams::_hwndDirectHasForeground = 0LL;
  }
  return 0LL;
}
