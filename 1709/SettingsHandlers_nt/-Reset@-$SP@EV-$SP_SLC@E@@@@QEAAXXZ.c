/*
 * XREFs of ?Reset@?$SP@EV?$SP_SLC@E@@@@QEAAXXZ @ 0x1802262B0
 * Callers:
 *     _SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::CPCSystemWindowsSubscriptionStatus_::_1_::dtor$1 @ 0x180084197 (_SystemSettings--DataModel--CPCSystemWindowsSubscriptionStatus--CPCSystemWindowsSub_ea_180084197.c)
 *     ??1?$SP_HLOCAL@G@@QEAA@XZ @ 0x180084400 (--1-$SP_HLOCAL@G@@QEAA@XZ.c)
 *     _SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::_CPCSystemWindowsSubscriptionStatus_::_1_::dtor$1 @ 0x180084E01 (_SystemSettings--DataModel--CPCSystemWindowsSubscriptionStatus--_CPCSystemWindowsSu_ea_180084E01.c)
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x180089908 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?GetLastActivationError@CProviderUtils@@SAJPEAJ@Z @ 0x180225C74 (-GetLastActivationError@CProviderUtils@@SAJPEAJ@Z.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x180225CE8 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     ?IsCurrentInstalledPidDefaultPid@?$CWinPidRegistryInfoT@VCEmptyType@@@@SAJPEAH@Z @ 0x180226434 (-IsCurrentInstalledPidDefaultPid@-$CWinPidRegistryInfoT@VCEmptyType@@@@SAJPEAH@Z.c)
 *     ?IsPid2Identical@?$CWinPidRegistryInfoT@VCEmptyType@@@@SAJIPEBEHPEAH@Z @ 0x1802265AC (-IsPid2Identical@-$CWinPidRegistryInfoT@VCEmptyType@@@@SAJIPEBEHPEAH@Z.c)
 *     ?AssignString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z @ 0x180226D2C (-AssignString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z.c)
 *     ?Attach@?$SP@UWINHTTP_PROXY_INFO@@V?$DP_HLOCAL@UWINHTTP_PROXY_INFO@@@@@@QEAAXPEAUWINHTTP_PROXY_INFO@@@Z @ 0x180226E24 (-Attach@-$SP@UWINHTTP_PROXY_INFO@@V-$DP_HLOCAL@UWINHTTP_PROXY_INFO@@@@@@QEAAXPEAUWINHTTP_PROXY_I.c)
 *     ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWINHTTP_PROXY_INFO@@@Z @ 0x180227640 (-GetProxyInfoForUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWIN.c)
 *     ?SetSize@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJH@Z @ 0x180228B30 (-SetSize@-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U123@.c)
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x180228C78 (-SetUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall SP<unsigned char,SP_SLC<unsigned char>>::Reset(void **a1)
{
  void *v2; // rcx
  HLOCAL result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = LocalFree(v2);
    *a1 = 0LL;
  }
  return result;
}
