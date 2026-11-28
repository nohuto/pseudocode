/*
 * XREFs of ?AddRef@?$CComObject@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@UEAAKXZ @ 0x1802B78C0
 * Callers:
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ @ 0x1801163C0 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ @ 0x1801163D0 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCStartMenuPin@@@ATL@@W7EAAKXZ @ 0x180118100 (-AddRef@-$CComObject@VCStartMenuPin@@@ATL@@W7EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ @ 0x180118110 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WFI@EAAKXZ @ 0x180118120 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WFI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::AddRef(
        __int64 a1)
{
  return ATL::CComObjectRootEx<ATL::CComSingleThreadModel>::InternalAddRef(a1 + 48);
}
