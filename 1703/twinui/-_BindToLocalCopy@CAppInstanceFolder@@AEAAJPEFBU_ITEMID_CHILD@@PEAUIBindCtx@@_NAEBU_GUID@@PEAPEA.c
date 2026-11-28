/*
 * XREFs of ?_BindToLocalCopy@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1803797B8
 * Callers:
 *     ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180376F40 (-BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 *     ?_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180379B44 (-_GetPropertyStore@CAppInstanceFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1802968A0 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetFileAttributesFromSFGAOFlags@@YAKK@Z @ 0x18037853C (-GetFileAttributesFromSFGAOFlags@@YAKK@Z.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803786C0 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RE.c)
 *     IPropertyStore_GetString @ 0x1804AB820 (IPropertyStore_GetString.c)
 *     IPropertyStore_GetUInt32 @ 0x1804AB88C (IPropertyStore_GetUInt32.c)
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x1804B74B4 (-_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppInstanceFolder::_BindToLocalCopy(
        CAppInstanceFolder *this,
        const _ITEMID_CHILD *pidlChild,
        IBindCtx *pbc,
        bool fForce,
        const _GUID *riid,
        void **ppv)
{
  int SyncEventForDownload; // ebx
  char *obj; // rdi
  DWORD v12; // eax
  const _GUID *v13; // rdx
  const _tagpropertykey *v14; // rdx
  unsigned int FileAttributesFromSFGAOFlags; // eax
  Microsoft::WRL::ComPtr<IPropertyStore> spPropStore; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spsiFileSystem; // [rsp+38h] [rbp-28h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszFileName; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spsi; // [rsp+48h] [rbp-18h] BYREF
  CAutoHandle<void *> shEvent; // [rsp+50h] [rbp-10h] BYREF
  __int64 v22; // [rsp+58h] [rbp-8h]
  unsigned int sfgaoFlags; // [rsp+80h] [rbp+20h] BYREF

  v22 = -2LL;
  spsi.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsi);
  SyncEventForDownload = SHCreateItemWithParent(
                           0LL,
                           (IShellFolder *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,0> & -(__int64)(this != 0LL)),
                           pidlChild,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           (void **)&spsi.ptr_);
  if ( SyncEventForDownload >= 0 )
  {
    shEvent._obj = 0LL;
    SyncEventForDownload = _GetSyncEventForDownload(
                             spsi.ptr_,
                             &PKEY_AppToAppItemLocalFileName,
                             L"StreamSync",
                             0,
                             &shEvent._obj);
    obj = (char *)shEvent._obj;
    if ( SyncEventForDownload >= 0 )
    {
      SyncEventForDownload = -2147467259;
      v12 = WaitForSingleObject(shEvent._obj, -fForce);
      if ( v12 == 258 )
      {
        SyncEventForDownload = PSCreateMemoryPropertyStore(riid, ppv);
      }
      else if ( !v12 )
      {
        spPropStore.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropStore);
        SyncEventForDownload = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyStorageFromIDList(
                                 pidlChild,
                                 v13,
                                 (void **)&spPropStore.ptr_);
        if ( SyncEventForDownload >= 0 )
        {
          spszFileName._psz = 0LL;
          CoTaskMemFree(0LL);
          SyncEventForDownload = IPropertyStore_GetString(
                                   spPropStore.ptr_,
                                   &PKEY_AppToAppItemLocalFileName,
                                   &spszFileName._psz);
          if ( SyncEventForDownload >= 0 )
          {
            SyncEventForDownload = IPropertyStore_GetUInt32(spPropStore.ptr_, v14, &sfgaoFlags);
            if ( SyncEventForDownload >= 0 )
            {
              spsiFileSystem.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiFileSystem);
              FileAttributesFromSFGAOFlags = GetFileAttributesFromSFGAOFlags(sfgaoFlags);
              SyncEventForDownload = SHSimpleItemFromAttributes(
                                       spszFileName._psz,
                                       FileAttributesFromSFGAOFlags,
                                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                       (void **)&spsiFileSystem.ptr_);
              if ( SyncEventForDownload >= 0 )
                SyncEventForDownload = spsiFileSystem.ptr_->BindToHandler(
                                         spsiFileSystem.ptr_,
                                         pbc,
                                         &BHID_SFObject,
                                         riid,
                                         ppv);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsiFileSystem);
            }
          }
          CoTaskMemFree(spszFileName._psz);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPropStore);
      }
    }
    shEvent._obj = 0LL;
    if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(obj);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsi);
  return (unsigned int)SyncEventForDownload;
}
