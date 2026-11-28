/*
 * XREFs of sub_18043CA10 @ 0x18043CA10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18043CA10(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  return IUnknown_QueryService(*(IUnknown **)(a1 - 32), a2, a3, a4);
}
