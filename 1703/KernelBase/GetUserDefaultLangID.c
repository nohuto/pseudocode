/*
 * XREFs of GetUserDefaultLangID @ 0x180056180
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
