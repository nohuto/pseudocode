/*
 * XREFs of ?FreeRegisteredNCBEntries@@YAXPEAPEAUREGISTERED_NCB_ENTRY@@I@Z @ 0x180495020
 * Callers:
 *     ?_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement@DirectUI@@@Z @ 0x1802B8D74 (-_InitializeContentionAppList@CLockScreenApplicationFlyout@@AEAAJPEAVCSimpleAppList@@PEAVElement.c)
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x1802BA220 (-Release@CAppListHelper@@QEAAKXZ.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x180494860 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     ?GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@PEBGPEAPEAUREGISTERED_NCB_ENTRY@@PEAI@Z @ 0x180495784 (-GetRegisteredNCBEntries@@YAJPEAUIBackgroundTaskCapability@@PEAUILockScreenApplicationManager@@P.c)
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x1804963E8 (-IsNCBAvailableForApp@@YA_NPEBG0@Z.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x1800EF04B (CoTaskMemFree_0.c)
 */

void __fastcall FreeRegisteredNCBEntries(LPVOID **prgNCBEntries, unsigned int cNCBEntries)
{
  LPVOID *v2; // rbx
  LPVOID *v4; // rsi
  __int64 v5; // rbp

  if ( prgNCBEntries )
  {
    v2 = *prgNCBEntries;
    if ( *prgNCBEntries )
    {
      if ( cNCBEntries )
      {
        v4 = *prgNCBEntries;
        v5 = cNCBEntries;
        do
        {
          CoTaskMemFree_0(*v4);
          v4 += 5;
          --v5;
        }
        while ( v5 );
      }
      CoTaskMemFree_0(v2);
      *prgNCBEntries = 0LL;
    }
  }
}
