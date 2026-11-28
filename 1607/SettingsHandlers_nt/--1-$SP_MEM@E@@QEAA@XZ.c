/*
 * XREFs of ??1?$SP_MEM@E@@QEAA@XZ @ 0x1800802D8
 * Callers:
 *     _CRegUtilT_unsigned_short_____ptr64_CRegType_0_0_::GetValue_::_1_::dtor$2 @ 0x180075452 (_CRegUtilT_unsigned_short_____ptr64_CRegType_0_0_--GetValue_--_1_--dtor$2.c)
 *     _CRegUtilT_unsigned_long_CRegType_0_0_::GetValue_::_1_::dtor$2 @ 0x18007FAC6 (_CRegUtilT_unsigned_long_CRegType_0_0_--GetValue_--_1_--dtor$2.c)
 *     _CLicensingPage::OpenDialog_::_1_::dtor$1 @ 0x18007FD2B (_CLicensingPage--OpenDialog_--_1_--dtor$1.c)
 *     ?Swap@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z @ 0x1802C97B4 (-Swap@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z.c)
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x1802C9FC8 (--1-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ?Check2Grow@?$CStringBufferImplT@EV?$CStringBufferPolicyDefaultT@E@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@E@@@@@@AEAAJKH@Z @ 0x1802CA4E0 (-Check2Grow@-$CStringBufferImplT@EV-$CStringBufferPolicyDefaultT@E@@V-$CStringHelperDefaultT@V-$.c)
 *     ?DownloadThread@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ @ 0x1802CA89C (-DownloadThread@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJXZ.c)
 *     ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x1802CB364 (-Init@CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x1802CBB40 (-Reset@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWinH.c)
 *     ?Parse@?$CNameValueParserT@V?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@SAJPEBGPEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x1802CD6E0 (-Parse@-$CNameValueParserT@V-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SP_MEM<unsigned char>::~SP_MEM<unsigned char>(void **a1)
{
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(a1);
}
