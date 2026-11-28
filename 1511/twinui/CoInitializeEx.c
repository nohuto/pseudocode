/*
 * XREFs of CoInitializeEx @ 0x18014BBA2
 * Callers:
 *     sub_18055D740 @ 0x18055D740 (sub_18055D740.c)
 *     sub_18055D820 @ 0x18055D820 (sub_18055D820.c)
 *     sub_18055F150 @ 0x18055F150 (sub_18055F150.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CoInitializeEx(LPVOID pvReserved, DWORD dwCoInit)
{
  return __imp_CoInitializeEx(pvReserved, dwCoInit);
}
