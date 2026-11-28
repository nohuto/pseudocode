/*
 * XREFs of ?_Cleanup@CRegistryVerbsContextMenu@@AEAAXXZ @ 0x18004A25C
 * Callers:
 *     ?Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180049820 (-Initialize@CRegistryVerbsContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ??1CRegistryVerbsContextMenu@@EEAA@XZ @ 0x18004A32C (--1CRegistryVerbsContextMenu@@EEAA@XZ.c)
 * Callees:
 *     ?Release@CIDLDataObj@@UEAAKXZ @ 0x180011800 (-Release@CIDLDataObj@@UEAAKXZ.c)
 *     DSA_DestroyCallback @ 0x1800C5E90 (DSA_DestroyCallback.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CRegistryVerbsContextMenu::_Cleanup(CRegistryVerbsContextMenu *this)
{
  struct _DSA *v2; // rcx
  HKEY v3; // rcx
  CIDLDataObj *v4; // rcx
  void (*v5)(void); // rax
  __int64 v6; // rcx
  void *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx

  v2 = (struct _DSA *)*((_QWORD *)this + 15);
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, CRegistryVerbArray::_ReleaseItem, 0LL);
    *((_QWORD *)this + 15) = 0LL;
  }
  v3 = (HKEY)*((_QWORD *)this + 14);
  if ( v3 )
  {
    RegCloseKey(v3);
    *((_QWORD *)this + 14) = 0LL;
  }
  v4 = (CIDLDataObj *)*((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v4 )
  {
    v5 = *(void (**)(void))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v5 == (char *)CIDLDataObj::Release )
      CIDLDataObj::Release(v4);
    else
      v5();
  }
  v6 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v7 = (void *)*((_QWORD *)this + 23);
  if ( v7 )
  {
    DeleteObject(v7);
    *((_QWORD *)this + 23) = 0LL;
  }
  v8 = *((_QWORD *)this + 24);
  if ( v8 )
    (*(void (__fastcall **)(__int64, GUID *, CRegistryVerbsContextMenu *, _QWORD))(*(_QWORD *)v8 + 32LL))(
      v8,
      &CLSID_ShellFileDefExt,
      this,
      0LL);
  v9 = *((_QWORD *)this + 24);
  *((_QWORD *)this + 24) = 0LL;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
}
