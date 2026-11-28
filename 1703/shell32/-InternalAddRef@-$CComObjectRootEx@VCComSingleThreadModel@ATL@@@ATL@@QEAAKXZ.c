/*
 * XREFs of ?InternalAddRef@?$CComObjectRootEx@VCComSingleThreadModel@ATL@@@ATL@@QEAAKXZ @ 0x1802B7A38
 * Callers:
 *     ?AddRef@?$CComAggObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x1802B78B0 (-AddRef@-$CComAggObject@VCStartMenuPin@@@ATL@@UEAAKXZ.c)
 *     ?AddRef@?$CComObject@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@UEAAKXZ @ 0x1802B78C0 (-AddRef@-$CComObject@V-$CComEnum@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNE.c)
 *     ?AddRef@?$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAKXZ @ 0x18033D890 (-AddRef@-$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAKXZ.c)
 *     ?AddRef@?$CComObject@VCClientExtractIcon@@@ATL@@UEAAKXZ @ 0x180347570 (-AddRef@-$CComObject@VCClientExtractIcon@@@ATL@@UEAAKXZ.c)
 *     ?AddRef@?$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x18043DA90 (-AddRef@-$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ATL::CComObjectRootEx<ATL::CComSingleThreadModel>::InternalAddRef(int *a1)
{
  return ATL::CComSingleThreadModel::SafeIncrementReference(a1);
}
