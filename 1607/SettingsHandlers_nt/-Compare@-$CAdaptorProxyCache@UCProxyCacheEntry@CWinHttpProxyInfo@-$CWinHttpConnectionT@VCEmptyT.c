/*
 * XREFs of ?Compare@?$CAdaptorProxyCache@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@SAHAEBUCProxyCacheEntry@23@0@Z @ 0x1802CA73C
 * Callers:
 *     ?Find@?$CSortedArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEBA_NAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@PEAH@Z @ 0x1802CAA6C (-Find@-$CSortedArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U1.c)
 *     ?LowerBound@?$CSortAlgorithmsT@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@V?$CIteratorDefault@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@VCPoliciesDefault@@@@VCAdaptorProxyCache@23@@@SAHAEBUCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@AEBV?$CIteratorDefault@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@VCPoliciesDefault@@@@@Z @ 0x1802CB764 (-LowerBound@-$CSortAlgorithmsT@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmpty.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry>::Compare(
        __int64 a1,
        __int64 a2)
{
  unsigned int v2; // r9d
  const wchar_t *v3; // rax
  const wchar_t *v4; // r8
  const wchar_t *v5; // rcx
  const wchar_t *v6; // rdx

  v2 = (*(_DWORD *)a2 < *(_DWORD *)a1) - (*(_DWORD *)a1 < *(_DWORD *)a2);
  if ( !v2 )
  {
    v3 = *(const wchar_t **)(a1 + 8);
    v4 = *(const wchar_t **)(a2 + 8);
    if ( v3 != v4 )
    {
      v5 = (const wchar_t *)&PreviousValue;
      v6 = (const wchar_t *)&PreviousValue;
      if ( v4 )
        v6 = v4;
      if ( v3 )
        v5 = v3;
      return (unsigned int)_wcsicmp(v5, v6);
    }
  }
  return v2;
}
