/*
 * XREFs of ?AddRef@?$CComObject@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@UEAAKXZ @ 0x1800D3EB0
 * Callers:
 *     ?AddRef@CACLIShellFolder@@W7EAAKXZ @ 0x180117600 (-AddRef@CACLIShellFolder@@W7EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@WBA@EAAKXZ @ 0x180117610 (-AddRef@CACLIShellFolder@@WBA@EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@WBI@EAAKXZ @ 0x180117620 (-AddRef@CACLIShellFolder@@WBI@EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@WCA@EAAKXZ @ 0x180117630 (-AddRef@CACLIShellFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CACLIShellFolder@@WCI@EAAKXZ @ 0x180117640 (-AddRef@CACLIShellFolder@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<ATL::CComEnum<IEnumConnections,&_GUID const IID_IEnumConnections,tagCONNECTDATA,ATL::_Copy<tagCONNECTDATA>,ATL::CComSingleThreadModel>>::AddRef(
        __int64 a1)
{
  return (unsigned int)++*(_DWORD *)(a1 + 48);
}
