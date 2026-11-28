/*
 * XREFs of ?Find@?$CSortedArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEBA_NAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@PEAH@Z @ 0x1802CAA6C
 * Callers:
 *     ?InsertNew@?$CSortedArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@PEAH1@Z @ 0x1802CB618 (-InsertNew@-$CSortedArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@.c)
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x1802CC234 (-SetUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z.c)
 * Callees:
 *     ?Compare@?$CAdaptorProxyCache@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@SAHAEBUCProxyCacheEntry@23@0@Z @ 0x1802CA73C (-Compare@-$CAdaptorProxyCache@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyT.c)
 *     ?LowerBound@?$CSortAlgorithmsT@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@V?$CIteratorDefault@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@VCPoliciesDefault@@@@VCAdaptorProxyCache@23@@@SAHAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@AEBV?$CIteratorDefault@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@VCPoliciesDefault@@@@@Z @ 0x1802CB764 (-LowerBound@-$CSortAlgorithmsT@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmpty.c)
 */

bool __fastcall CSortedArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::Find(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  int v3; // esi
  __int64 v5; // r14
  int v7; // eax
  int v8; // edi
  bool result; // al
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  int v11; // [rsp+28h] [rbp-10h]

  v3 = *(_DWORD *)(a1 + 4);
  v5 = *(_QWORD *)(a1 + 8);
  v10 = v5;
  v11 = v3;
  if ( v3 )
  {
    v7 = CSortAlgorithmsT<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CIteratorDefault<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CPoliciesDefault>,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache>::LowerBound(
           a2,
           &v10);
    v8 = v7;
    result = v7 < v3
          && (int)CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry>::Compare(
                    a2,
                    v5 + 24LL * v7) >= 0;
    if ( a3 )
      *a3 = v8;
  }
  else
  {
    result = 0;
    if ( a3 )
      *a3 = 0;
  }
  return result;
}
