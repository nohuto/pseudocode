/*
 * XREFs of DeleteFileW @ 0x18014BFC2
 * Callers:
 *     sub_18055199C @ 0x18055199C (sub_18055199C.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall DeleteFileW(LPCWSTR lpFileName)
{
  return __imp_DeleteFileW(lpFileName);
}
