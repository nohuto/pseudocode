/*
 * XREFs of ?AddRef@?$CComObject@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@UEAAKXZ @ 0x18017ABD0
 * Callers:
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ @ 0x18017ABE0 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WBI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ @ 0x18017ABF0 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@WCI@EAAKXZ @ 0x18017AC00 (-AddRef@CACLIShellFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WFI@EAAKXZ @ 0x18017C9C0 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WFI@EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@W7EAAKXZ @ 0x18017D6D0 (-AddRef@CACLIShellFolder@@W7EAAKXZ.c)
 *     ?AddRef@?$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ @ 0x18017D6E0 (-AddRef@-$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::AddRef(
        __int64 a1)
{
  return (unsigned int)++*(_DWORD *)(a1 + 48);
}
