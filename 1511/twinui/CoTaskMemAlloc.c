/*
 * XREFs of CoTaskMemAlloc @ 0x18014BBF2
 * Callers:
 *     sub_18057C30C @ 0x18057C30C (sub_18057C30C.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
LPVOID __stdcall CoTaskMemAlloc(SIZE_T cb)
{
  return __imp_CoTaskMemAlloc(cb);
}
