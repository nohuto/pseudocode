/*
 * XREFs of ??1DH_SSTRING@@QEAA@XZ @ 0x1800802F0
 * Callers:
 *     _CMiscHelpersT_CEmptyType_::AppendToSystemPath_::_1_::dtor$0 @ 0x180072311 (_CMiscHelpersT_CEmptyType_--AppendToSystemPath_--_1_--dtor$0.c)
 *     _CMiscHelpersT_CEmptyType_::AppendToSystemPath_::_1_::dtor$1 @ 0x18007231D (_CMiscHelpersT_CEmptyType_--AppendToSystemPath_--_1_--dtor$1.c)
 *     _CMiscHelpersT_CEmptyType_::AppendToSystemPath_::_1_::dtor$2 @ 0x180072329 (_CMiscHelpersT_CEmptyType_--AppendToSystemPath_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CActivationStateSingleton::ObtainURL_::_1_::dtor$1 @ 0x180077B9E (_SystemSettings--DataModel--CActivationStateSingleton--ObtainURL_--_1_--dtor$1.c)
 *     _CLicensingPage::OpenDialog_::_1_::dtor$0 @ 0x18007FD1F (_CLicensingPage--OpenDialog_--_1_--dtor$0.c)
 *     _CLicensingMappings::GetCurrentSKUId_::_1_::dtor$0 @ 0x1800805B1 (_CLicensingMappings--GetCurrentSKUId_--_1_--dtor$0.c)
 *     ?GetActivationErrorDetailsFromCloud@CProviderUtils@@SAJJPEAPEAG0@Z @ 0x1802C8C68 (-GetActivationErrorDetailsFromCloud@CProviderUtils@@SAJJPEAPEAG0@Z.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x1802C9140 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802C96FC (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     ??1CProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x1802CA070 (--1CProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ??1CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x1802CA098 (--1CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ?GetAutoProxyConfigUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z @ 0x1802CAB00 (-GetAutoProxyConfigUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAPEAG@Z.c)
 *     ?GetProxyInfoForUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWINHTTP_PROXY_INFO@@@Z @ 0x1802CAC14 (-GetProxyInfoForUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@CAJPEAXPEBGPEAPEAUWIN.c)
 *     ?GetResolvedUrl@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z @ 0x1802CAFE0 (-GetResolvedUrl@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z.c)
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x1802CBB40 (-Reset@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWinH.c)
 *     ??1CNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAA@XZ @ 0x1802CCB2C (--1CNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAA@XZ.c)
 *     ?SetSize@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x1802CE2B8 (-SetSize@-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z.c)
 *     ?TokenizeString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@H@Z @ 0x1802CE47C (-TokenizeString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV-$CArray@VDH_SSTRING@@V1@VCAdaptorDef.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall DH_SSTRING::~DH_SSTRING(DH_SSTRING *this)
{
  SH<unsigned short *,SH_SSTRING>::Reset(this);
}
