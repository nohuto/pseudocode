/*
 * XREFs of FormatMessageW @ 0x180032270
 * Callers:
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x180002E48 (-GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z.c)
 *     WriteRegistryFailureEvent @ 0x180005E2C (WriteRegistryFailureEvent.c)
 *     NlsEventDataDescCreate @ 0x1800ABE60 (NlsEventDataDescCreate.c)
 *     ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z @ 0x1800BDE20 (-LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z.c)
 * Callees:
 *     BaseDllFormatMessage @ 0x1800322B4 (BaseDllFormatMessage.c)
 */

DWORD __stdcall FormatMessageW(
        DWORD dwFlags,
        LPCVOID lpSource,
        DWORD dwMessageId,
        DWORD dwLanguageId,
        LPWSTR lpBuffer,
        DWORD nSize,
        va_list *Arguments)
{
  return BaseDllFormatMessage(0LL, dwFlags, lpSource, dwMessageId, dwLanguageId, lpBuffer, nSize, Arguments);
}
