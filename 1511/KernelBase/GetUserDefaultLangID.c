/*
 * XREFs of GetUserDefaultLangID @ 0x180070E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LANGID __stdcall GetUserDefaultLangID()
{
  return GetUserDefaultLCID();
}
