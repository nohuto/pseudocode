/*
 * XREFs of ?LowerBound@?$CSortAlgorithmsT@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@V?$CIteratorDefault@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@VCPoliciesDefault@@@@VCAdaptorProxyCache@23@@@SAHAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@AEBV?$CIteratorDefault@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@VCPoliciesDefault@@@@@Z @ 0x1802281B0
 * Callers:
 *     ?Find@?$CSortedArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEBA_NAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@PEAH@Z @ 0x180227488 (-Find@-$CSortedArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U1.c)
 * Callees:
 *     ?Compare@?$CAdaptorProxyCache@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@SAHAEBUCProxyCacheEntry@23@0@Z @ 0x180227178 (-Compare@-$CAdaptorProxyCache@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyT.c)
 */

__int64 __fastcall CSortAlgorithmsT<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CIteratorDefault<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CPoliciesDefault>,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache>::LowerBound(
        __int64 a1,
        __int64 a2)
{
  int v2; // ebx
  unsigned int v5; // edi
  unsigned int v6; // ebp

  v2 = *(_DWORD *)(a2 + 8);
  v5 = 0;
  while ( v2 > 0 )
  {
    v6 = v2 / 2 + v5;
    if ( (int)CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry>::Compare(
                *(_QWORD *)a2 + 24LL * (int)v6,
                a1) >= 0 )
    {
      v2 /= 2;
    }
    else
    {
      v5 = v6 + 1;
      v2 += -1 - v2 / 2;
    }
  }
  return v5;
}
