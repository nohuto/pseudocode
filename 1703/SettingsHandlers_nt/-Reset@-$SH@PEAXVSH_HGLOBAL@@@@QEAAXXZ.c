/*
 * XREFs of ?Reset@?$SH@PEAXVSH_HGLOBAL@@@@QEAAXXZ @ 0x18026B4CC
 * Callers:
 *     ?Attach@?$SH@PEAXVSH_HGLOBAL@@@@QEAAXPEAX@Z @ 0x180269DF4 (-Attach@-$SH@PEAXVSH_HGLOBAL@@@@QEAAXPEAX@Z.c)
 *     ?GetAutoProxyConfigUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z @ 0x18026A528 (-GetAutoProxyConfigUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z.c)
 *     ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWINHTTP_PROXY_INFO@@@Z @ 0x18026A650 (-GetProxyInfoForUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWIN.c)
 * Callees:
 *     <none>
 */

HGLOBAL __fastcall SH<void *,SH_HGLOBAL>::Reset(void **a1)
{
  void *v2; // rcx
  HGLOBAL result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = GlobalFree(v2);
    *a1 = 0LL;
  }
  return result;
}
