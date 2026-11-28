/*
 * XREFs of ?Attach@?$SP@UWINHTTP_PROXY_INFO@@V?$DP_HLOCAL@UWINHTTP_PROXY_INFO@@@@@@QEAAXPEAUWINHTTP_PROXY_INFO@@@Z @ 0x180226E24
 * Callers:
 *     ?Insert@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJHAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@Z @ 0x180227F14 (-Insert@-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U123@V.c)
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x180228C78 (-SetUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z.c)
 * Callees:
 *     ?Reset@?$SP@EV?$SP_SLC@E@@@@QEAAXXZ @ 0x1802262B0 (-Reset@-$SP@EV-$SP_SLC@E@@@@QEAAXXZ.c)
 */

HLOCAL __fastcall SP<WINHTTP_PROXY_INFO,DP_HLOCAL<WINHTTP_PROXY_INFO>>::Attach(void **a1, void *a2)
{
  HLOCAL result; // rax

  result = SP<unsigned char,SP_SLC<unsigned char>>::Reset(a1);
  *a1 = a2;
  return result;
}
