/*
 * XREFs of wcscmp_0 @ 0x180087B39
 * Callers:
 *     ?WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x180014704 (-WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 *     QueryDosDeviceW @ 0x18003C7A0 (QueryDosDeviceW.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
