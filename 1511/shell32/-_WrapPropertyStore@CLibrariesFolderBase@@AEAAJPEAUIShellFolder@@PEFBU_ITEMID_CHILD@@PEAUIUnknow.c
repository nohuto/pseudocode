/*
 * XREFs of ?_WrapPropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIUnknown@@KAEBU_GUID@@PEAPEAX@Z @ 0x18021EF90
 * Callers:
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18015D400 (-_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBi.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CreatePropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804899F8 (-_CreatePropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID.c)
 *     ?s_CreateInstance@CDelegatePropStoreFactory@@SAJPEAUIPropertyStoreFactory@@PEAUIShellFolder@@PEAUIPropertyStore@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18050685C (-s_CreateInstance@CDelegatePropStoreFactory@@SAJPEAUIPropertyStoreFactory@@PEAUIShellFolder@@PEA.c)
 */

__int64 __fastcall CLibrariesFolderBase::_WrapPropertyStore(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3,
        const struct _GUID *a4,
        char a5,
        const struct _GUID *riid,
        void **ppv)
{
  __int64 v10; // rax
  CLibrariesFolderBase *v11; // rcx
  const struct _GUID *v12; // r9
  struct IShellFolder *v13; // rdx
  HRESULT PropertyStore; // esi
  struct IShellItem *v15; // r9
  __int64 v16; // rax
  BOOL v18[2]; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *prgpunkStores[2]; // [rsp+38h] [rbp-18h] BYREF

  *ppv = 0LL;
  v10 = *(_QWORD *)&IID_IPropertyStoreFactory.Data1 - *(_QWORD *)&riid->Data1;
  if ( *(_QWORD *)&IID_IPropertyStoreFactory.Data1 == *(_QWORD *)&riid->Data1 )
    v10 = *(_QWORD *)IID_IPropertyStoreFactory.Data4 - *(_QWORD *)riid->Data4;
  if ( v10 )
  {
    v16 = *(_QWORD *)&IID_IPropertyStore.Data1 - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&IID_IPropertyStore.Data1 == *(_QWORD *)&riid->Data1 )
      v16 = *(_QWORD *)IID_IPropertyStore.Data4 - *(_QWORD *)riid->Data4;
    if ( v16 || (a5 & 3) != 0 || (int)CLibrariesFolderBase::_CreatePropertyStore(this, a2, a3, a4, (void **)v18) < 0 )
      return (unsigned int)(**(unsigned __int64 (__fastcall ***)(const struct _GUID *, const struct _GUID *, void **))&a4->Data1)(
                             a4,
                             riid,
                             ppv);
    prgpunkStores[0] = *(IUnknown **)v18;
    prgpunkStores[1] = (IUnknown *)a4;
    PropertyStore = PSCreateMultiplexPropertyStore(prgpunkStores, 2u, riid, ppv);
  }
  else
  {
    if ( (**(int (__fastcall ***)(const struct _GUID *, GUID *, BOOL *))&a4->Data1)(
           a4,
           &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
           v18) < 0 )
      return (unsigned int)(**(unsigned __int64 (__fastcall ***)(const struct _GUID *, const struct _GUID *, void **))&a4->Data1)(
                             a4,
                             riid,
                             ppv);
    PropertyStore = CLibrariesFolderBase::_CreatePropertyStore(v11, a2, a3, v12, (void **)prgpunkStores);
    if ( PropertyStore >= 0 )
    {
      PropertyStore = CDelegatePropStoreFactory::s_CreateInstance(
                        *(IUnknown **)v18,
                        v13,
                        (struct IPropertyStore *)prgpunkStores[0],
                        v15,
                        riid,
                        ppv);
      ((void (__fastcall *)(IUnknown *))prgpunkStores[0]->lpVtbl->Release)(prgpunkStores[0]);
    }
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v18 + 16LL))(*(_QWORD *)v18);
  if ( PropertyStore < 0 )
    return (unsigned int)(**(unsigned __int64 (__fastcall ***)(const struct _GUID *, const struct _GUID *, void **))&a4->Data1)(
                           a4,
                           riid,
                           ppv);
  return (unsigned int)PropertyStore;
}
