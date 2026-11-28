/*
 * XREFs of ?ControlQueryInterface@?$CComControl@VCShellFolderViewOC@@V?$CWindowImpl@VCShellFolderViewOC@@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@3@@ATL@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804BA7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall ATL::CComControl<CShellFolderViewOC,ATL::CWindowImpl<CShellFolderViewOC,ATL::CWindow,ATL::CWinTraits<1442840576,0>>>::ControlQueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  char *v4; // rcx

  v4 = 0LL;
  if ( a1 )
    v4 = (char *)(a1 - 64);
  return ATL::AtlInternalQueryInterface(
           v4,
           (const struct ATL::_ATL_INTMAP_ENTRY *)&`CShellFolderViewOC::_GetEntries'::`2'::_entries,
           a2,
           a3);
}
