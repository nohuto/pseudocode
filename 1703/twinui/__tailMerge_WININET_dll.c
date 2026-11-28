/*
 * XREFs of __tailMerge_WININET_dll @ 0x180121E79
 * Callers:
 *     __imp_load_InternetSetOptionW @ 0x180121E6D (__imp_load_InternetSetOptionW.c)
 *     __imp_load_HttpOpenRequestW @ 0x180121EF2 (__imp_load_HttpOpenRequestW.c)
 *     __imp_load_HttpSendRequestW @ 0x180121EFE (__imp_load_HttpSendRequestW.c)
 *     __imp_load_HttpQueryInfoW @ 0x180121F0A (__imp_load_HttpQueryInfoW.c)
 *     __imp_load_InternetCloseHandle @ 0x180121F16 (__imp_load_InternetCloseHandle.c)
 *     __imp_load_InternetReadFile @ 0x180121F22 (__imp_load_InternetReadFile.c)
 *     __imp_load_InternetGetCookieEx2 @ 0x180121F2E (__imp_load_InternetGetCookieEx2.c)
 *     __imp_load_InternetFreeCookies @ 0x180121F3A (__imp_load_InternetFreeCookies.c)
 *     __imp_load_InternetSetCookieEx2 @ 0x180121F46 (__imp_load_InternetSetCookieEx2.c)
 *     __imp_load_HttpAddRequestHeadersW @ 0x180121F52 (__imp_load_HttpAddRequestHeadersW.c)
 *     __imp_load_InternetOpenW @ 0x180121F5E (__imp_load_InternetOpenW.c)
 *     __imp_load_InternetConnectW @ 0x180121F6A (__imp_load_InternetConnectW.c)
 *     __imp_load_FindFirstUrlCacheGroup @ 0x180121F76 (__imp_load_FindFirstUrlCacheGroup.c)
 *     __imp_load_GetUrlCacheGroupAttributeW @ 0x180121F82 (__imp_load_GetUrlCacheGroupAttributeW.c)
 *     __imp_load_FindNextUrlCacheGroup @ 0x180121F8E (__imp_load_FindNextUrlCacheGroup.c)
 *     __imp_load_FindCloseUrlCache @ 0x180121F9A (__imp_load_FindCloseUrlCache.c)
 *     __imp_load_DeleteUrlCacheGroup @ 0x180121FA6 (__imp_load_DeleteUrlCacheGroup.c)
 *     __imp_load_CreateUrlCacheEntryW @ 0x180121FB2 (__imp_load_CreateUrlCacheEntryW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800BB480 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_WININET_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_WININET_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
