/*
 * XREFs of WPP_SF_D @ 0x180146270
 * Callers:
 *     ?FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStream@@_K0HH@Z @ 0x18000FAF8 (-FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStrea.c)
 *     ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x1801430C0 (-AbortRequest@CHttpRequest@@QEAAXXZ.c)
 *     ?CheckCertForMicrosoftRoot@CHttpRequest@@KAJPEAX@Z @ 0x18014331C (-CheckCertForMicrosoftRoot@CHttpRequest@@KAJPEAX@Z.c)
 *     ?CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180143740 (-CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@Z.c)
 *     ?DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x18014414C (-DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x18014472C (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18014495C (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z @ 0x1801449A4 (-FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z.c)
 *     ?Init@CHttpRequest@@QEAAJPEAX@Z @ 0x180144BD0 (-Init@CHttpRequest@@QEAAJPEAX@Z.c)
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x180144E38 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 *     ?SendRequest@CHttpRequest@@IEAAJPEBGKK@Z @ 0x1801454A4 (-SendRequest@CHttpRequest@@IEAAJPEBGKK@Z.c)
 *     ?SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z @ 0x180145684 (-SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z.c)
 *     ?SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z @ 0x18014586C (-SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z.c)
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x1801459A0 (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 *     ?UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z @ 0x180145B5C (-UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z.c)
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x180145D5C (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 *     ?Append@CString@@QEAAJPEBG@Z @ 0x1801462E8 (-Append@CString@@QEAAJPEBG@Z.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1801466A0 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?vSprintf@CString@@QEAAJPEBGPEAD@Z @ 0x1801469B8 (-vSprintf@CString@@QEAAJPEBGPEAD@Z.c)
 *     ?CopyTo@CByteStream@@UEAAJPEAV1@PEAX@Z @ 0x180146DF0 (-CopyTo@CByteStream@@UEAAJPEAV1@PEAX@Z.c)
 *     ?Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x180147330 (-Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z.c)
 *     ?UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z @ 0x18014929C (-UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x180149708 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilIsVistaOrAbove@@YAHXZ @ 0x1801498E4 (-UtilIsVistaOrAbove@@YAHXZ.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x180149BDC (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x180149FDC (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x18014A06C (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z @ 0x18014A388 (-UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x18014A4A4 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x18014A6DC (-UtilGetRingName@@YAJPEAVCString@@@Z.c)
 *     ?FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x18014AC0C (-FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_D(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, a3, a2, &v5);
}
