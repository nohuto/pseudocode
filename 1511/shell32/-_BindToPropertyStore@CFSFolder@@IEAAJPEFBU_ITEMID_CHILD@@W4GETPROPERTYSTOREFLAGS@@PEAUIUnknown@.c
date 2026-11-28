/*
 * XREFs of ?_BindToPropertyStore@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@W4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18021B1B8
 * Callers:
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18015EFC4 (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 * Callees:
 *     ?CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFSFolderPriv@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18006CCD4 (-CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFSFolderPriv@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PE.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_BindToPropertyStore(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct IUnknown *a4,
        IID *riid,
        void **ppv)
{
  int v8; // esi
  IPropertyStore *pps; // [rsp+30h] [rbp-58h] BYREF
  void *v11; // [rsp+38h] [rbp-50h] BYREF

  *ppv = 0LL;
  if ( this )
    this = (CFSFolder *)((char *)this + 312);
  v8 = CFSPropertyStoreFactory_CreateInstance(this, a2, &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5, &v11);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, struct IUnknown *, GUID *, IPropertyStore **))(*(_QWORD *)v11 + 24LL))(
           v11,
           a3,
           a4,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &pps);
    if ( v8 >= 0 )
    {
      v8 = PSCreateAdapterFromPropertyStore(pps, riid, ppv);
      ((void (__fastcall *)(IPropertyStore *))pps->lpVtbl->Release)(pps);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v8;
}
