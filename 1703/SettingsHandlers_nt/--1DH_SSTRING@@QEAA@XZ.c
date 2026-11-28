/*
 * XREFs of ??1DH_SSTRING@@QEAA@XZ @ 0x180093510
 * Callers:
 *     _CMiscHelpersT_CEmptyType_::AppendToSystemPath_::_1_::dtor$0 @ 0x180086568 (_CMiscHelpersT_CEmptyType_--AppendToSystemPath_--_1_--dtor$0.c)
 *     _CMiscHelpersT_CEmptyType_::AppendToSystemPath_::_1_::dtor$1 @ 0x180086574 (_CMiscHelpersT_CEmptyType_--AppendToSystemPath_--_1_--dtor$1.c)
 *     _CMiscHelpersT_CEmptyType_::AppendToSystemPath_::_1_::dtor$2 @ 0x180086580 (_CMiscHelpersT_CEmptyType_--AppendToSystemPath_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CActivationStateSingleton::ObtainURL_::_1_::dtor$1 @ 0x18008AD92 (_SystemSettings--DataModel--CActivationStateSingleton--ObtainURL_--_1_--dtor$1.c)
 *     _CLicensingPage::OpenDialog_::_1_::dtor$0 @ 0x180092F05 (_CLicensingPage--OpenDialog_--_1_--dtor$0.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x1802686B8 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x180268BD0 (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x180268EF4 (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 *     ??1CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x180269AF8 (--1CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ?GetAutoProxyConfigUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z @ 0x18026A528 (-GetAutoProxyConfigUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z.c)
 *     ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWINHTTP_PROXY_INFO@@@Z @ 0x18026A650 (-GetProxyInfoForUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWIN.c)
 *     ?GetResolvedUrl@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z @ 0x18026AA18 (-GetResolvedUrl@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z.c)
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x18026B5B0 (-Reset@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWinH.c)
 *     ?SetSize@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJH@Z @ 0x18026BB80 (-SetSize@-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U123@.c)
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x18026BCC8 (-SetUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z.c)
 *     ?OnNameValueFound@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEAH@Z @ 0x18026D020 (-OnNameValueFound@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEA.c)
 *     ?SetSize@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x18026DB74 (-SetSize@-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@P.c)
 *     ?SetSize@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x18026DCA8 (-SetSize@-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z.c)
 *     ?TokenizeString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@H@Z @ 0x18026DE60 (-TokenizeString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV-$CArray@VDH_SSTRING@@V1@VCAdaptorDef.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall DH_SSTRING::~DH_SSTRING(DH_SSTRING *this)
{
  SH<unsigned short *,SH_SSTRING>::Reset(this);
}
