/*
 * XREFs of wcscmp_0 @ 0x18007D688
 * Callers:
 *     QueryDosDeviceW @ 0x180060820 (QueryDosDeviceW.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
