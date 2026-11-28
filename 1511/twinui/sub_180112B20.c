/*
 * XREFs of sub_180112B20 @ 0x180112B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180112B20(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  return IUnknown_QueryService(*(IUnknown **)(a1 - 8), a2, a3, a4);
}
