/*
 * XREFs of ?SafeDecrementReference@CComSingleThreadModel@ATL@@SAKPEAJ@Z @ 0x18034EA24
 * Callers:
 *     ?Release@?$CComObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x180150940 (-Release@-$CComObject@VCStartMenuPin@@@ATL@@UEAAKXZ.c)
 *     ?Release@?$CComAggObject@VCStartMenuPin@@@ATL@@UEAAKXZ @ 0x18034E700 (-Release@-$CComAggObject@VCStartMenuPin@@@ATL@@UEAAKXZ.c)
 *     ?Release@?$CComAggObject@VCTaskbandPin@@@ATL@@UEAAKXZ @ 0x1803C84F0 (-Release@-$CComAggObject@VCTaskbandPin@@@ATL@@UEAAKXZ.c)
 *     ?Release@?$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAKXZ @ 0x1803D0820 (-Release@-$CComObject@VCTransferConfirmationProxy@@@ATL@@UEAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIcon@@@ATL@@UEAAKXZ @ 0x1803D7510 (-Release@-$CComObject@VCClientExtractIcon@@@ATL@@UEAAKXZ.c)
 *     ?Release@?$CComObject@VCClientExtractIconCB@@@ATL@@UEAAKXZ @ 0x1803D7560 (-Release@-$CComObject@VCClientExtractIconCB@@@ATL@@UEAAKXZ.c)
 *     ?Release@?$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x1804C1EE0 (-Release@-$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ.c)
 *     ?Release@?$CComObject@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@UEAAKXZ @ 0x1804C1F50 (-Release@-$CComObject@V-$CComEnum@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@.c)
 *     ?Release@?$CComObject@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@ATL@@@ATL@@UEAAKXZ @ 0x1804C1FA0 (-Release@-$CComObject@V-$CComEnum@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONN.c)
 *     ?Release@?$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ @ 0x1804C1FF0 (-Release@-$CComObject@VCShellFolderViewOC@@@ATL@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComSingleThreadModel::SafeDecrementReference(int *a1)
{
  __int64 result; // rax

  if ( *a1 == 0x7FFFFFFF )
    return 2147483646LL;
  result = (unsigned int)(*a1 - 1);
  *a1 = result;
  return result;
}
