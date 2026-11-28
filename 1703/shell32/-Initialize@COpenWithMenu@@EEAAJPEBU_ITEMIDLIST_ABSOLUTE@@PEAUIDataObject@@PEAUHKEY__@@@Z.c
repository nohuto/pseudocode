/*
 * XREFs of ?Initialize@COpenWithMenu@@EEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180090170
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18006F550 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHGetItemFromDataObject @ 0x180090400 (SHGetItemFromDataObject.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall COpenWithMenu::Initialize(
        COpenWithMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *a3,
        HKEY a4)
{
  HRESULT result; // eax

  IUnknown_Set((IUnknown **)this + 10, a3);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  result = SHGetItemFromDataObject(
             (IDataObject *)a3,
             DOGIF_ONLY_IF_ONE,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             (void **)this + 9);
  if ( result >= 0 )
  {
    CoTaskMemFree(*((LPVOID *)this + 11));
    return (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, char *))(**((_QWORD **)this + 9) + 136LL))(
             *((_QWORD *)this + 9),
             &PKEY_ItemType,
             (char *)this + 88);
  }
  return result;
}
