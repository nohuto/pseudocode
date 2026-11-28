/*
 * XREFs of ?SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z @ 0x18004BF60
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x180096680 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 * Callees:
 *     ??4?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAssociationElement@@@Z @ 0x18009C27C (--4-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAssociationElement@@@Z.c)
 *     AssocKeyFromElement @ 0x18009D418 (AssocKeyFromElement.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::SetAssocElement(
        CRegistryVerbsContextMenu *this,
        struct IAssociationElement *a2)
{
  __int64 v3; // rdx

  Microsoft::WRL::ComPtr<IAssociationElement>::operator=((char *)this + 48, a2);
  if ( !*((_QWORD *)this + 7) )
    AssocKeyFromElement(*((_QWORD *)this + 6), v3, (char *)this + 56);
  return 0LL;
}
