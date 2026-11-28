/*
 * XREFs of __tailMerge_WININET_dll @ 0x1801CFAB0
 * Callers:
 *     __imp_load_InternetSetOptionW @ 0x1801CFA90 (__imp_load_InternetSetOptionW.c)
 *     __imp_load_HttpOpenRequestW @ 0x1801CFB30 (__imp_load_HttpOpenRequestW.c)
 *     __imp_load_HttpSendRequestW @ 0x1801CFB50 (__imp_load_HttpSendRequestW.c)
 *     __imp_load_HttpQueryInfoW @ 0x1801CFB70 (__imp_load_HttpQueryInfoW.c)
 *     __imp_load_InternetCloseHandle @ 0x1801CFB90 (__imp_load_InternetCloseHandle.c)
 *     __imp_load_InternetReadFile @ 0x1801CFBB0 (__imp_load_InternetReadFile.c)
 *     __imp_load_InternetGetCookieEx2 @ 0x1801CFBD0 (__imp_load_InternetGetCookieEx2.c)
 *     __imp_load_InternetFreeCookies @ 0x1801CFBF0 (__imp_load_InternetFreeCookies.c)
 *     __imp_load_InternetSetCookieEx2 @ 0x1801CFC10 (__imp_load_InternetSetCookieEx2.c)
 *     __imp_load_HttpAddRequestHeadersW @ 0x1801CFC30 (__imp_load_HttpAddRequestHeadersW.c)
 *     __imp_load_InternetOpenW @ 0x1801CFC50 (__imp_load_InternetOpenW.c)
 *     __imp_load_InternetConnectW @ 0x1801CFC70 (__imp_load_InternetConnectW.c)
 *     __imp_load_FindFirstUrlCacheGroup @ 0x1801CFC90 (__imp_load_FindFirstUrlCacheGroup.c)
 *     __imp_load_GetUrlCacheGroupAttributeW @ 0x1801CFCB0 (__imp_load_GetUrlCacheGroupAttributeW.c)
 *     __imp_load_FindNextUrlCacheGroup @ 0x1801CFCD0 (__imp_load_FindNextUrlCacheGroup.c)
 *     __imp_load_FindCloseUrlCache @ 0x1801CFCF0 (__imp_load_FindCloseUrlCache.c)
 *     __imp_load_DeleteUrlCacheGroup @ 0x1801CFD10 (__imp_load_DeleteUrlCacheGroup.c)
 *     __imp_load_CreateUrlCacheEntryW @ 0x1801CFD30 (__imp_load_CreateUrlCacheEntryW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180189F50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_WININET_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_WININET_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
