/*
 * XREFs of ?Initialize@COpenWithMenu@@EEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1800B7EC0
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18007EDA8 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHGetItemFromDataObject @ 0x1800B9170 (SHGetItemFromDataObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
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
