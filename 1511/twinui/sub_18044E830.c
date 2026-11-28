/*
 * XREFs of sub_18044E830 @ 0x18044E830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18044E830(__int64 a1, const GUID *a2, const IID *a3, void **a4)
{
  return IUnknown_QueryService(*(IUnknown **)(a1 - 24), a2, a3, a4);
}
