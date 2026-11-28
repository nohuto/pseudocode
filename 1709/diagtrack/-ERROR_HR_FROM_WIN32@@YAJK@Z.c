/*
 * XREFs of ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x180144940
 * Callers:
 *     ?FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStream@@_K0HH@Z @ 0x18000FAF8 (-FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStrea.c)
 *     ?CheckCertForMicrosoftRoot@CHttpRequest@@KAJPEAX@Z @ 0x18014331C (-CheckCertForMicrosoftRoot@CHttpRequest@@KAJPEAX@Z.c)
 *     ?CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180143740 (-CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@Z.c)
 *     ?DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x18014414C (-DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x18014472C (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 *     ?Init@CHttpRequest@@QEAAJPEAX@Z @ 0x180144BD0 (-Init@CHttpRequest@@QEAAJPEAX@Z.c)
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x180144E38 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 *     ?SendRequest@CHttpRequest@@IEAAJPEBGKK@Z @ 0x1801454A4 (-SendRequest@CHttpRequest@@IEAAJPEBGKK@Z.c)
 *     ?SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z @ 0x18014586C (-SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z.c)
 *     ?UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z @ 0x180145B5C (-UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z.c)
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x180145D5C (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 *     ?WinHttpCompletionCallback@CHttpRequest@@IEAAXPEAXK0K@Z @ 0x180145E40 (-WinHttpCompletionCallback@CHttpRequest@@IEAAXPEAXK0K@Z.c)
 *     ?GetSystemDirectory2@CString@@QEAAJGH@Z @ 0x180146868 (-GetSystemDirectory2@CString@@QEAAJGH@Z.c)
 *     ?Initialize@CLock@@QEAAJXZ @ 0x180149154 (-Initialize@CLock@@QEAAJXZ.c)
 *     ?UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z @ 0x18014929C (-UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x180149438 (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 *     ?UtilRegGetBINARY@@YAJPEAUHKEY__@@PEBG1PEAEPEAKH@Z @ 0x18014998C (-UtilRegGetBINARY@@YAJPEAUHKEY__@@PEBG1PEAEPEAKH@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x180149A34 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     ?UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEBG1_KPEAHH@Z @ 0x180149B00 (-UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEBG1_KPEAHH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x180149BDC (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ERROR_HR_FROM_WIN32(signed int a1)
{
  if ( a1 > 0 )
    a1 = (unsigned __int16)a1 | 0x80070000;
  if ( a1 >= 0 )
    return (unsigned int)-2147467259;
  return (unsigned int)a1;
}
