/*
 * XREFs of __tailMerge_WINHTTP_dll @ 0x18008B480
 * Callers:
 *     __imp_load_WinHttpCrackUrl @ 0x18008B460 (__imp_load_WinHttpCrackUrl.c)
 *     __imp_load_WinHttpQueryOption @ 0x18008C660 (__imp_load_WinHttpQueryOption.c)
 *     __imp_load_WinHttpGetDefaultProxyConfiguration @ 0x18008C680 (__imp_load_WinHttpGetDefaultProxyConfiguration.c)
 *     __imp_load_WinHttpGetIEProxyConfigForCurrentUser @ 0x18008C6A0 (__imp_load_WinHttpGetIEProxyConfigForCurrentUser.c)
 *     __imp_load_WinHttpGetProxyForUrl @ 0x18008C6C0 (__imp_load_WinHttpGetProxyForUrl.c)
 *     __imp_load_WinHttpSetOption @ 0x18008C6E0 (__imp_load_WinHttpSetOption.c)
 *     __imp_load_WinHttpSetCredentials @ 0x18008C700 (__imp_load_WinHttpSetCredentials.c)
 *     __imp_load_WinHttpSendRequest @ 0x18008C720 (__imp_load_WinHttpSendRequest.c)
 *     __imp_load_WinHttpOpen @ 0x18008C740 (__imp_load_WinHttpOpen.c)
 *     __imp_load_WinHttpSetTimeouts @ 0x18008C760 (__imp_load_WinHttpSetTimeouts.c)
 *     __imp_load_WinHttpConnect @ 0x18008C780 (__imp_load_WinHttpConnect.c)
 *     __imp_load_WinHttpOpenRequest @ 0x18008C7A0 (__imp_load_WinHttpOpenRequest.c)
 *     __imp_load_WinHttpAddRequestHeaders @ 0x18008C7C0 (__imp_load_WinHttpAddRequestHeaders.c)
 *     __imp_load_WinHttpSetStatusCallback @ 0x18008C7E0 (__imp_load_WinHttpSetStatusCallback.c)
 *     __imp_load_WinHttpReadData @ 0x18008C800 (__imp_load_WinHttpReadData.c)
 *     __imp_load_WinHttpReceiveResponse @ 0x18008C820 (__imp_load_WinHttpReceiveResponse.c)
 *     __imp_load_WinHttpQueryHeaders @ 0x18008C840 (__imp_load_WinHttpQueryHeaders.c)
 *     __imp_load_WinHttpWriteData @ 0x18008C860 (__imp_load_WinHttpWriteData.c)
 *     __imp_load_WinHttpCloseHandle @ 0x18008C880 (__imp_load_WinHttpCloseHandle.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800864C0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_WINHTTP_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_WINHTTP_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
