/*
 * XREFs of ?_Chain@CComObjectRootBase@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX_K@Z @ 0x1800C1F80
 * Callers:
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180030A50 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z @ 0x18004E0A0 (-AtlInternalQueryInterface@ATL@@YAJPEAXPEBU_ATL_INTMAP_ENTRY@1@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComAggObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180335360 (-QueryInterface@-$CComAggObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803354C0 (-QueryInterface@-$CComContainedObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCClientExtractIcon@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180347FE0 (-QueryInterface@-$CComObject@VCClientExtractIcon@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Clone@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x18043DF94 (-Clone@-$CComEnumImpl@UIEnumConnectionPoints@@$1-IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConne.c)
 *     ?Clone@?$CComEnumImpl@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@V?$CComEnum@UIEnumConnections@@$1?IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V?$_Copy@UtagCONNECTDATA@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x18043E17C (-Clone@-$CComEnumImpl@UIEnumConnections@@$1-IID_IEnumConnections@@3U_GUID@@BUtagCONNECTDATA@@V-$.c)
 *     ?ControlQueryInterface@?$CComControl@VCShellFolderViewOC@@V?$CWindowImpl@VCShellFolderViewOC@@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@3@@ATL@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043E390 (-ControlQueryInterface@-$CComControl@VCShellFolderViewOC@@V-$CWindowImpl@VCShellFolderViewOC@@VC.c)
 *     ?QueryInterface@?$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180441200 (-QueryInterface@-$CComAggObject@VCShellFolderViewOC@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComContainedObject@VCShellFolderViewOC@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180441370 (-QueryInterface@-$CComContainedObject@VCShellFolderViewOC@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCShellFolderViewOC@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804414F0 (-QueryInterface@-$CComObject@VCShellFolderViewOC@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetEntries@CPinnedList@@SAPEBU_ATL_INTMAP_ENTRY@ATL@@XZ @ 0x1800C1FE0 (-_GetEntries@CPinnedList@@SAPEBU_ATL_INTMAP_ENTRY@ATL@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall ATL::CComObjectRootBase::_Chain(char *a1, const struct _GUID *a2, void **a3, _QWORD *a4)
{
  __int64 (*v5)(void); // rax
  char *v6; // rsi
  const struct ATL::_ATL_INTMAP_ENTRY *Entries; // rax

  v5 = (__int64 (*)(void))a4[1];
  v6 = &a1[*a4];
  if ( (char *)v5 == (char *)CPinnedList::_GetEntries )
    Entries = CPinnedList::_GetEntries();
  else
    Entries = (const struct ATL::_ATL_INTMAP_ENTRY *)v5();
  return ATL::AtlInternalQueryInterface(v6, Entries, a2, a3);
}
