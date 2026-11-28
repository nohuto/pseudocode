/*
 * XREFs of ?QueryInterface@COpenWithMenu@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180045210
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x1800C3278 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     ?QueryInterface@COpenWithMenu@@G7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9370 (-QueryInterface@COpenWithMenu@@G7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithMenu@@GBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9380 (-QueryInterface@COpenWithMenu@@GBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithMenu@@GCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9390 (-QueryInterface@COpenWithMenu@@GCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithMenu@@GCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B93A0 (-QueryInterface@COpenWithMenu@@GCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall COpenWithMenu::QueryInterface(COpenWithMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180585B30, a2, a3);
}
