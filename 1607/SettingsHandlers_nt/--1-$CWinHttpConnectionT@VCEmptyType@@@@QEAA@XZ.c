/*
 * XREFs of ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x1802C9FC8
 * Callers:
 *     ?Reset@?$SP@V?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@V?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x1802CBB98 (-Reset@-$SP@V-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@V-$CWinHttpConnectionT@VCEmptyType@@.c)
 * Callees:
 *     ??1?$SP_MEM@E@@QEAA@XZ @ 0x1800802D8 (--1-$SP_MEM@E@@QEAA@XZ.c)
 *     ??1CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x1802CA098 (--1CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ?Close@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXXZ @ 0x1802CA65C (-Close@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAXXZ.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1802CBA44 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?Reset@?$SH@PEAXVSH_HINTERNET@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ @ 0x1802CBA94 (-Reset@-$SH@PEAXVSH_HINTERNET@-$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ.c)
 *     ?Reset@?$SH@PEAXVSH_WAITHANDLE@@@@QEAAXXZ @ 0x1802CBABC (-Reset@-$SH@PEAXVSH_WAITHANDLE@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x1802CBAE8 (-Reset@-$SP@UCPostData@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCPostData@-$CWinHttpConne.c)
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x1802CBB40 (-Reset@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWinH.c)
 *     ?SetSize@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJH@Z @ 0x1802CC0FC (-SetSize@-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U123@.c)
 */

void __fastcall CWinHttpConnectionT<CEmptyType>::~CWinHttpConnectionT<CEmptyType>(__int64 a1)
{
  CWinHttpConnectionT<CEmptyType>::Close();
  SP<CWinHttpConnectionT<CEmptyType>::CPostData,SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>>::Reset(a1 + 208);
  CWinHttpConnectionT<CEmptyType>::CUrlInfo::~CUrlInfo(a1 + 152);
  SP_MEM<unsigned char>::~SP_MEM<unsigned char>((void **)(a1 + 136));
  SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(a1 + 128);
  SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(a1 + 120);
  SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(a1 + 112);
  SH<void *,SH_HANDLE>::Reset(a1 + 104);
  SH<void *,SH_HANDLE>::Reset(a1 + 96);
  SH<void *,SH_WAITHANDLE>::Reset(a1 + 64);
  SH<void *,SH_HANDLE>::Reset(a1 + 56);
  SH<void *,SH_HANDLE>::Reset(a1 + 48);
  SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(a1 + 40);
  CArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::SetSize(
    a1 + 16,
    0LL);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)(a1 + 24));
}
