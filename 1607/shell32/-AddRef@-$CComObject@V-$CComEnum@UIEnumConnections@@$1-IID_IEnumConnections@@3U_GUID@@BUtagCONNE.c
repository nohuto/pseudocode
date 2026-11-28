/*
 * XREFs of ?AddRef@?$CComObject@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@UEAAKXZ @ 0x1803C8250
 * Callers:
 *     ?AddRef@?$CComObject@VCStartMenuPin@@@ATL@@W7EAAKXZ @ 0x1801B6E70 (-AddRef@-$CComObject@VCStartMenuPin@@@ATL@@W7EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ @ 0x1801B6E80 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ @ 0x1801B6E90 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WFI@EAAKXZ @ 0x1801B6EA0 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WFI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ @ 0x1801B9180 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::AddRef(
        __int64 a1)
{
  return ATL::CComObjectRootEx<ATL::CComSingleThreadModel>::InternalAddRef((int *)(a1 + 48));
}
