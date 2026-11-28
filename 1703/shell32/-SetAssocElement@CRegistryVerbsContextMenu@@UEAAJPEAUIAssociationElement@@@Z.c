/*
 * XREFs of ?SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z @ 0x18004A590
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18006F550 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 * Callees:
 *     AssocKeyFromElement @ 0x180048420 (AssocKeyFromElement.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::SetAssocElement(
        CRegistryVerbsContextMenu *this,
        struct IAssociationElement *a2)
{
  __int64 v4; // rcx

  if ( *((struct IAssociationElement **)this + 6) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *((_QWORD *)this + 6);
    *((_QWORD *)this + 6) = a2;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( !*((_QWORD *)this + 7) )
    AssocKeyFromElement(
      *((__int64 (__fastcall ****)(_QWORD, GUID *, CAssocElement **))this + 6),
      (__int64)a2,
      (__int64)this + 56);
  return 0LL;
}
