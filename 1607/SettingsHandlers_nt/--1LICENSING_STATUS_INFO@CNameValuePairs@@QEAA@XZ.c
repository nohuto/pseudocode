/*
 * XREFs of ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800802FC
 * Callers:
 *     ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z @ 0x1800804A8 (-GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z.c)
 *     _CLicensingMappings::GetCurrentSKUId_::_1_::dtor$1 @ 0x1800805BD (_CLicensingMappings--GetCurrentSKUId_--_1_--dtor$1.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x1800805D0 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 *     _CLicensingMappings::GetLicensingInformation_::_1_::dtor$0 @ 0x1800808DC (_CLicensingMappings--GetLicensingInformation_--_1_--dtor$0.c)
 *     ?GetActivationErrorDetailsFromCloud@CProviderUtils@@SAJJPEAPEAG0@Z @ 0x1802C8C68 (-GetActivationErrorDetailsFromCloud@CProviderUtils@@SAJJPEAPEAG0@Z.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x1802C9140 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x1802CCF64 (-GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z.c)
 * Callees:
 *     ??1?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ @ 0x1800802B4 (--1-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x180080D24 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 */

void __fastcall CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO(
        CNameValuePairs::LICENSING_STATUS_INFO *this)
{
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::~CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>((__int64)this + 72);
  SH<unsigned short *,SH_SSTRING>::Reset((char *)this + 48);
  SH<unsigned short *,SH_SSTRING>::Reset((char *)this + 40);
  SH<unsigned short *,SH_SSTRING>::Reset((char *)this + 32);
  SH<unsigned short *,SH_SSTRING>::Reset((char *)this + 24);
  SH<unsigned short *,SH_SSTRING>::Reset((char *)this + 16);
  SH<unsigned short *,SH_SSTRING>::Reset((char *)this + 8);
}
