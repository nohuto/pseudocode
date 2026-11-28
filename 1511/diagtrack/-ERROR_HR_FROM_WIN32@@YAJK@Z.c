/*
 * XREFs of ?ERROR_HR_FROM_WIN32@@YAJK@Z @ 0x18002C4A0
 * Callers:
 *     ?UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEBG1_KPEAHH@Z @ 0x18002A424 (-UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEBG1_KPEAHH@Z.c)
 *     ?GetSystemDirectoryW@CString@@QEAAJHH@Z @ 0x18002A4F4 (-GetSystemDirectoryW@CString@@QEAAJHH@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x18002ABCC (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x18002B1AC (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z @ 0x18002C3E0 (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEBG1KPEAHH@Z.c)
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x180078FB0 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 *     ?SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z @ 0x180079868 (-SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z.c)
 *     ?SendRequest@CHttpRequest@@IEAAJPEBGKK@Z @ 0x1800798F4 (-SendRequest@CHttpRequest@@IEAAJPEBGKK@Z.c)
 *     ?UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z @ 0x180079CF4 (-UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z.c)
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x180079EFC (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x18007A02C (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x18007A118 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 *     ?CheckCertForMicrosoftRoot@CHttpRequest@@KAJPEAX@Z @ 0x18007A62C (-CheckCertForMicrosoftRoot@CHttpRequest@@KAJPEAX@Z.c)
 *     ?DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x18007A9D8 (-DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?WinHttpCompletionCallback@CHttpRequest@@IEAAXPEAXK0K@Z @ 0x180080644 (-WinHttpCompletionCallback@CHttpRequest@@IEAAXPEAXK0K@Z.c)
 *     ?Init@CHttpRequest@@QEAAJPEAX@Z @ 0x1800806A8 (-Init@CHttpRequest@@QEAAJPEAX@Z.c)
 *     ?Initialize@CLock@@QEAAJXZ @ 0x180080794 (-Initialize@CLock@@QEAAJXZ.c)
 *     ?FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStream@@_K0H@Z @ 0x18008839C (-FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStrea.c)
 *     ?UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z @ 0x180103A90 (-UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z.c)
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
