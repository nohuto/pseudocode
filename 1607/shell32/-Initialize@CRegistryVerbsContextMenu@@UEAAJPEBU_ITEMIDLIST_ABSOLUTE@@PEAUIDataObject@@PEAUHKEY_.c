/*
 * XREFs of ?Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1800D0AA0
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x1800C3278 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 * Callees:
 *     ?QueryInterface@CIDLDataObj@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800457D0 (-QueryInterface@CIDLDataObj@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ @ 0x1800D14CC (-_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::Initialize(
        HKEY *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  unsigned int v4; // ebx
  LSTATUS v8; // eax
  HKEY v9; // rcx
  void **v10; // r8
  HRESULT (__stdcall *QueryInterface)(IDataObject *, const IID *const, void **); // rax
  HKEY v12; // rcx

  v4 = 0;
  if ( a4 )
  {
    CRegistryVerbsContextMenu::_Cleanup((CRegistryVerbsContextMenu *)this);
    v8 = RegOpenKeyExW(a4, 0LL, 0, 0x20019u, this + 14);
    v4 = v8;
    if ( v8 > 0 )
      v4 = (unsigned __int16)v8 | 0x80070000;
  }
  v9 = this[11];
  this[11] = 0LL;
  if ( v9 )
    (*(void (__fastcall **)(HKEY, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v9 + 16LL))(v9, a2);
  if ( a3 )
  {
    v10 = (void **)(this + 11);
    QueryInterface = a3->lpVtbl->QueryInterface;
    if ( (char *)QueryInterface == (char *)CIDLDataObj::QueryInterface )
      CIDLDataObj::QueryInterface((CIDLDataObj *)a3, &GUID_0000010e_0000_0000_c000_000000000046, v10);
    else
      ((void (__fastcall *)(struct IDataObject *, GUID *, void **))QueryInterface)(
        a3,
        &GUID_0000010e_0000_0000_c000_000000000046,
        v10);
  }
  v12 = this[12];
  this[12] = 0LL;
  if ( v12 )
    (*(void (__fastcall **)(HKEY))(*(_QWORD *)v12 + 16LL))(v12);
  return v4;
}
