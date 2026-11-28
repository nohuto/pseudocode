/*
 * XREFs of ?Release@COpenWithMenu@@EEAAKXZ @ 0x18002A760
 * Callers:
 *     COpenWithMenu_CreateInstance @ 0x18002A400 (COpenWithMenu_CreateInstance.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x180096680 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     ?Release@COpenWithMenu@@G7EAAKXZ @ 0x180118BE0 (-Release@COpenWithMenu@@G7EAAKXZ.c)
 *     ?Release@COpenWithMenu@@GBA@EAAKXZ @ 0x180118BF0 (-Release@COpenWithMenu@@GBA@EAAKXZ.c)
 *     ?Release@COpenWithMenu@@GCA@EAAKXZ @ 0x180118C00 (-Release@COpenWithMenu@@GCA@EAAKXZ.c)
 *     ?Release@COpenWithMenu@@GCI@EAAKXZ @ 0x180118C10 (-Release@COpenWithMenu@@GCI@EAAKXZ.c)
 * Callees:
 *     ??_GCOpenWithMenu@@MEAAPEAXI@Z @ 0x18002A78C (--_GCOpenWithMenu@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall COpenWithMenu::Release(COpenWithMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v1 && this )
    COpenWithMenu::`scalar deleting destructor'(this, 1u);
  return v1;
}
