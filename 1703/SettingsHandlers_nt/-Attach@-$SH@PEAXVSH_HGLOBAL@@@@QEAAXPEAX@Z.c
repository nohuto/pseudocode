/*
 * XREFs of ?Attach@?$SH@PEAXVSH_HGLOBAL@@@@QEAAXPEAX@Z @ 0x180269DF4
 * Callers:
 *     ?GetAutoProxyConfigUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z @ 0x18026A528 (-GetAutoProxyConfigUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z.c)
 *     ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWINHTTP_PROXY_INFO@@@Z @ 0x18026A650 (-GetProxyInfoForUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWIN.c)
 * Callees:
 *     ?Reset@?$SH@PEAXVSH_HGLOBAL@@@@QEAAXXZ @ 0x18026B4CC (-Reset@-$SH@PEAXVSH_HGLOBAL@@@@QEAAXXZ.c)
 */

__int64 __fastcall SH<void *,SH_HGLOBAL>::Attach(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  result = SH<void *,SH_HGLOBAL>::Reset();
  *a1 = a2;
  return result;
}
