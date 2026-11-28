/*
 * XREFs of ?Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18007CE30
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18007EDA8 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 * Callees:
 *     ?QueryInterface@CIDLDataObj@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180004A30 (-QueryInterface@CIDLDataObj@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ @ 0x18007D858 (-_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::Initialize(
        CRegistryVerbsContextMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  unsigned int v4; // edi
  LSTATUS v8; // eax
  __int64 v9; // rbp
  HRESULT (__stdcall *QueryInterface)(IDataObject *, const IID *const, void **); // rbx
  __int64 v11; // r14

  v4 = 0;
  if ( a4 )
  {
    CRegistryVerbsContextMenu::_Cleanup(this);
    v8 = RegOpenKeyExW(a4, 0LL, 0, 0x20019u, (PHKEY)this + 14);
    v4 = v8;
    if ( v8 > 0 )
      v4 = (unsigned __int16)v8 | 0x80070000;
  }
  v9 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v9 )
    (*(void (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v9 + 16LL))(v9, a2);
  if ( a3 )
  {
    QueryInterface = a3->lpVtbl->QueryInterface;
    if ( (char *)QueryInterface == (char *)CIDLDataObj::QueryInterface )
      CIDLDataObj::QueryInterface((CIDLDataObj *)a3, &GUID_0000010e_0000_0000_c000_000000000046, (void **)this + 11);
    else
      ((void (__fastcall *)(struct IDataObject *, GUID *, char *))QueryInterface)(
        a3,
        &GUID_0000010e_0000_0000_c000_000000000046,
        (char *)this + 88);
  }
  v11 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  return v4;
}
