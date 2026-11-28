/*
 * XREFs of ?AddRef@?$CComObject@VCStartMenuPin@@@ATL@@W7EAAKXZ @ 0x1801B6E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CStartMenuPin>::AddRef(__int64 a1)
{
  return ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::AddRef(a1 - 8);
}
