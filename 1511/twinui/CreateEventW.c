/*
 * XREFs of CreateEventW @ 0x18014BEB6
 * Callers:
 *     sub_180100AC0 @ 0x180100AC0 (sub_180100AC0.c)
 *     sub_1805490A0 @ 0x1805490A0 (sub_1805490A0.c)
 *     sub_18055268C @ 0x18055268C (sub_18055268C.c)
 *     sub_18055DF00 @ 0x18055DF00 (sub_18055DF00.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall CreateEventW(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCWSTR lpName)
{
  return __imp_CreateEventW(lpEventAttributes, bManualReset, bInitialState, lpName);
}
