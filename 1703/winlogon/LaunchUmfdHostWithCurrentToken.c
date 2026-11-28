/*
 * XREFs of LaunchUmfdHostWithCurrentToken @ 0x14006D948
 * Callers:
 *     ?LaunchUmfdHostWithVirtualAccount@@YAHXZ @ 0x140023740 (-LaunchUmfdHostWithVirtualAccount@@YAHXZ.c)
 *     ?WinLogonBootShell@@YAKH@Z @ 0x14002A4CC (-WinLogonBootShell@@YAKH@Z.c)
 *     ?SbGetKeyData@@YAHW4_WX_AUTH_TYPE@@@Z @ 0x140050ABC (-SbGetKeyData@@YAHW4_WX_AUTH_TYPE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 LaunchUmfdHostWithCurrentToken()
{
  if ( gUmfdHostThreadProcExecuted )
    return 1LL;
  else
    return LaunchUmfdHostWithCurrentTokenUnconditional();
}
