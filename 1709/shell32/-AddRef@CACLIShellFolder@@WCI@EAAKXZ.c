/*
 * XREFs of ?AddRef@CACLIShellFolder@@WCI@EAAKXZ @ 0x180117640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CACLIShellFolder::AddRef(__int64 a1)
{
  return ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::AddRef(a1 - 40);
}
