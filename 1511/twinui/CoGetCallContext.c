/*
 * XREFs of CoGetCallContext @ 0x18014CAB2
 * Callers:
 *     sub_1800B2E90 @ 0x1800B2E90 (sub_1800B2E90.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CoGetCallContext(const IID *const riid, void **ppInterface)
{
  return __imp_CoGetCallContext(riid, ppInterface);
}
