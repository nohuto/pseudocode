/*
 * XREFs of ?ContextMenuInfo_SetSite@@YAXPEBUContextMenuInfo@@PEAUIUnknown@@@Z @ 0x180250898
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18007EDA8 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 * Callees:
 *     <none>
 */

void __fastcall ContextMenuInfo_SetSite(IUnknown **a1, struct IUnknown *a2)
{
  if ( *((char *)a1 + 16) >= 0 )
    IUnknown_SetSite(*a1, a2);
}
