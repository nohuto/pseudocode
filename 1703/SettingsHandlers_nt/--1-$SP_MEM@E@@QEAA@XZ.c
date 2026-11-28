/*
 * XREFs of ??1?$SP_MEM@E@@QEAA@XZ @ 0x1800929BC
 * Callers:
 *     _CRegUtilT_unsigned_short_____ptr64_CRegType_0_0_::GetValue_::_1_::dtor$2 @ 0x180089356 (_CRegUtilT_unsigned_short_____ptr64_CRegType_0_0_--GetValue_--_1_--dtor$2.c)
 *     _CRegUtilT_unsigned_long_CRegType_0_0_::GetValue_::_1_::dtor$2 @ 0x180092DEE (_CRegUtilT_unsigned_long_CRegType_0_0_--GetValue_--_1_--dtor$2.c)
 *     _CLicensingPage::OpenDialog_::_1_::dtor$1 @ 0x180092F11 (_CLicensingPage--OpenDialog_--_1_--dtor$1.c)
 *     _CLicensingPage::SetPageBasedOnLicenseState_::_1_::dtor$2 @ 0x180093136 (_CLicensingPage--SetPageBasedOnLicenseState_--_1_--dtor$2.c)
 *     _CLicensingMappings::MapActivationErrorTypeToContent_::_1_::dtor$2 @ 0x180093E91 (_CLicensingMappings--MapActivationErrorTypeToContent_--_1_--dtor$2.c)
 *     ?Swap@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z @ 0x180268C80 (-Swap@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z.c)
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x180269A58 (--1-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ?Check2Grow@?$CStringBufferImplT@EV?$CStringBufferPolicyDefaultT@E@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@E@@@@@@AEAAJKH@Z @ 0x180269F38 (-Check2Grow@-$CStringBufferImplT@EV-$CStringBufferPolicyDefaultT@E@@V-$CStringHelperDefaultT@V-$.c)
 *     ?DownloadThread@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ @ 0x18026A2D4 (-DownloadThread@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ.c)
 *     ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x18026ADB0 (-Init@CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x18026B5B0 (-Reset@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWinH.c)
 *     ?Parse@?$CNameValueParserT@V?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@SAJPEBGPEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x18026D0E4 (-Parse@-$CNameValueParserT@V-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SP_MEM<unsigned char>::~SP_MEM<unsigned char>(__int64 a1)
{
  return SP<unsigned short,SP_MEM<unsigned short>>::Reset(a1);
}
