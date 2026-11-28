/*
 * XREFs of wcscmp_0 @ 0x18007D178
 * Callers:
 *     QueryDosDeviceW @ 0x18005AF90 (QueryDosDeviceW.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
