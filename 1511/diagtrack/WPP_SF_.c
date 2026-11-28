/*
 * XREFs of WPP_SF_ @ 0x180102468
 * Callers:
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x180027E8C (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?Append@CString@@QEAAJPEBG@Z @ 0x18002A8E8 (-Append@CString@@QEAAJPEBG@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x18002ABCC (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x18002B1AC (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18002B33C (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?Sprintf@CString@@QEAAJPEBGZZ @ 0x18002BE18 (-Sprintf@CString@@QEAAJPEBGZZ.c)
 *     ?vSprintf@CString@@QEAAJPEBGPEAD@Z @ 0x18002BE48 (-vSprintf@CString@@QEAAJPEBGPEAD@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x18002BFE8 (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x18002C1B0 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x18002C300 (-FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 *     ?IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@std@@@Z @ 0x180030040 (-IsSatisfied@CTelemetryProtocolFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$.c)
 *     ?SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z @ 0x180078C94 (-SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z.c)
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x180078E7C (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x180079EFC (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 *     ?Unlock@CLock@@QEAAXXZ @ 0x18007A524 (-Unlock@CLock@@QEAAXXZ.c)
 *     ?Lock@CLock@@QEAAJXZ @ 0x18007A578 (-Lock@CLock@@QEAAJXZ.c)
 *     ?Attach@CString@@QEAAJPEBG@Z @ 0x18007A5B4 (-Attach@CString@@QEAAJPEBG@Z.c)
 *     ?AppendToDataBuffer@CHttpRequest@@IEAAJPEAXK@Z @ 0x18007A8E8 (-AppendToDataBuffer@CHttpRequest@@IEAAJPEAXK@Z.c)
 *     ?DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x18007A9D8 (-DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?Initialize@CLock@@QEAAJXZ @ 0x180080794 (-Initialize@CLock@@QEAAJXZ.c)
 *     ?FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStream@@_K0H@Z @ 0x18008839C (-FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStrea.c)
 *     ?FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z @ 0x1800884B0 (-FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z.c)
 *     ?Clone@CIStreamAdapter@@UEAAJPEAPEAUIStream@@@Z @ 0x180102AB0 (-Clone@CIStreamAdapter@@UEAAJPEAPEAUIStream@@@Z.c)
 *     ?Commit@CIStreamAdapter@@UEAAJK@Z @ 0x180102B00 (-Commit@CIStreamAdapter@@UEAAJK@Z.c)
 *     ?CopyTo@CIStreamAdapter@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z @ 0x180102D40 (-CopyTo@CIStreamAdapter@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z.c)
 *     ?LockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x180102D90 (-LockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z.c)
 *     ?Revert@CIStreamAdapter@@UEAAJXZ @ 0x180102F00 (-Revert@CIStreamAdapter@@UEAAJXZ.c)
 *     ?SetSize@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@@Z @ 0x180102FC0 (-SetSize@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@@Z.c)
 *     ?Stat@CIStreamAdapter@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x180103010 (-Stat@CIStreamAdapter@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ?UnlockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x180103060 (-UnlockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z.c)
 *     ?Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x180103120 (-Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z.c)
 *     ?UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z @ 0x180103A90 (-UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  return EtwTraceMessage(a1, 43LL, a3, a2, 0LL);
}
