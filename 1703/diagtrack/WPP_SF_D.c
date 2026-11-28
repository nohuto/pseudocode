/*
 * XREFs of WPP_SF_D @ 0x180163BD4
 * Callers:
 *     ??0CHttpRequest@@QEAA@XZ @ 0x18001C1CC (--0CHttpRequest@@QEAA@XZ.c)
 *     ?Init@CHttpRequest@@QEAAJPEAX@Z @ 0x18001C388 (-Init@CHttpRequest@@QEAAJPEAX@Z.c)
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x18001C46C (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 *     ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x18001C838 (-AbortRequest@CHttpRequest@@QEAAXXZ.c)
 *     ?FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z @ 0x18001C894 (-FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z.c)
 *     ?UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z @ 0x18001C988 (-UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z.c)
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x18001CB14 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x18001CE0C (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 *     ?SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z @ 0x18001D028 (-SendRequestWithRetry@CHttpRequest@@IEAAJPEBG0KKK_K@Z.c)
 *     ?SendRequest@CHttpRequest@@IEAAJPEBGKK@Z @ 0x18001D130 (-SendRequest@CHttpRequest@@IEAAJPEBGKK@Z.c)
 *     ?SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z @ 0x18001D218 (-SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z.c)
 *     ?DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z @ 0x18001D29C (-DiscoverProxyInfoForUrl@CHttpRequest@@IEAAJPEBG0HPEAVCString@@1PEAK@Z.c)
 *     ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x18001D600 (-WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ.c)
 *     ?EnterWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x18001D6A0 (-EnterWinHttpRequest@CHttpRequest@@IEAAXXZ.c)
 *     ?FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStream@@_K0H@Z @ 0x18001D7DC (-FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStrea.c)
 *     ?vSprintf@CString@@QEAAJPEBGPEAD@Z @ 0x18001DCB0 (-vSprintf@CString@@QEAAJPEBGPEAD@Z.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x18001DDBC (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?CheckCertForMicrosoftRoot@CHttpRequest@@KAJPEAX@Z @ 0x18001DEC8 (-CheckCertForMicrosoftRoot@CHttpRequest@@KAJPEAX@Z.c)
 *     ?CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x18007EE50 (-CreateConnectionAndSendRequestImpl@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@Z.c)
 *     ?CopyTo@CByteStream@@UEAAJPEAV1@PEAX@Z @ 0x180163FE0 (-CopyTo@CByteStream@@UEAAJPEAV1@PEAX@Z.c)
 *     ?Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x180164440 (-Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z.c)
 *     ?Append@CString@@QEAAJPEBG@Z @ 0x180166740 (-Append@CString@@QEAAJPEBG@Z.c)
 *     ?UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z @ 0x180166AF4 (-UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z.c)
 *     ?UtilGetMarkerFileData@@YAJPEAVCString@@@Z @ 0x180166F60 (-UtilGetMarkerFileData@@YAJPEAVCString@@@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x1801672C0 (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 *     ?UtilGetBuildBranch@@YAJPEAVCString@@@Z @ 0x180167650 (-UtilGetBuildBranch@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetDeviceClass@@YAJPEAVCString@@@Z @ 0x1801676E0 (-UtilGetDeviceClass@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z @ 0x1801679FC (-UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z.c)
 *     ?UtilGetPlatformVersion@@YAJPEAVCString@@@Z @ 0x180167B18 (-UtilGetPlatformVersion@@YAJPEAVCString@@@Z.c)
 *     ?UtilGetRingName@@YAJPEAVCString@@@Z @ 0x180167D50 (-UtilGetRingName@@YAJPEAVCString@@@Z.c)
 *     ?FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x180168130 (-FindTokenByKey@CStringMap@@IEAAJPEBGPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 * Callees:
 *     <none>
 */

/*
 * Hex-Rays decompilation failed for WPP_SF_D @ 0x180163BD4
 * Reason: Hex-Rays returned no pseudocode for 0x180163BD4
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180163BD4: mov     r11, rsp
 * 0000000180163BD7: mov     [r11+20h], r9d
 * 0000000180163BDB: sub     rsp, 48h
 * 0000000180163BDF: and     qword ptr [r11-18h], 0
 * 0000000180163BE4: lea     rax, [r11+20h]
 * 0000000180163BE8: movzx   r9d, dx
 * 0000000180163BEC: mov     edx, 2Bh ; '+'
 * 0000000180163BF1: mov     qword ptr [r11-20h], 4
 * 0000000180163BF9: mov     [r11-28h], rax
 * 0000000180163BFD: call    cs:__imp_EtwTraceMessage
 * 0000000180163C03: add     rsp, 48h
 * 0000000180163C07: retn
 */
