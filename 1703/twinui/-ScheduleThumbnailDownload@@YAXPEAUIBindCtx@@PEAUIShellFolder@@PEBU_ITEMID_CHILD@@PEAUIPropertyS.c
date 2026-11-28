/*
 * XREFs of ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x1803791FC
 * Callers:
 *     ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180379D90 (-_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@IEBAXXZ @ 0x180080C70 (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Wind.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18008234C (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UEAAKXZ @ 0x1800823D0 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$CreateRefCountedObj@V?$CAutoHandle@PEAX@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@XZ @ 0x1803760F8 (--$CreateRefCountedObj@V-$CAutoHandle@PEAX@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CAutoHandle@.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180376140 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_db52d903f89c4305ddc399af05c298fe___ @ 0x1803764A4 (Windows--Internal--ComTaskPool--QueueTask__lambda_db52d903f89c4305ddc399af05c298fe___.c)
 *     _lambda_db52d903f89c4305ddc399af05c298fe_::__lambda_db52d903f89c4305ddc399af05c298fe_ @ 0x180376978 (_lambda_db52d903f89c4305ddc399af05c298fe_--__lambda_db52d903f89c4305ddc399af05c298fe_.c)
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x1804B74B4 (-_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall ScheduleThumbnailDownload(
        IBindCtx *pbc,
        IShellFolder *psf,
        const _ITEMID_CHILD *pidlChild,
        IAppLayoutItem *pItemStore)
{
  CRefCountedObject<CAutoHandle<void *> > *ptr; // rdi
  CAutoHandle<void *> *v9; // r14
  CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *v10; // rsi
  int v11; // ebx
  IShellItem *v12; // rcx
  Windows::Internal::TaskApartment v13; // ecx
  __int64 (__fastcall *Release)(CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *); // rax
  Microsoft::WRL::ComPtr<IShellItem> spsi; // [rsp+38h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IStreamReferencePrivate> spImageSource; // [rsp+40h] [rbp-11h] BYREF
  wil::PropertyStoreHelper propStore; // [rsp+48h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v18; // [rsp+50h] [rbp-1h] BYREF
  ScheduleThumbnailDownload::__l23::<lambda_db52d903f89c4305ddc399af05c298fe> v19; // [rsp+58h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<void *> > > spEvent; // [rsp+78h] [rbp+27h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<void *> > > result; // [rsp+80h] [rbp+2Fh] BYREF
  IUnknown *arg2[2]; // [rsp+88h] [rbp+37h] BYREF
  MARSHAL_KIND arg3; // [rsp+B8h] [rbp+67h] BYREF

  arg2[1] = (IUnknown *)-2LL;
  propStore.m_propStore.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propStore);
  if ( pbc->GetObjectParam(pbc, L"ApplicationFileThumbnail", (IUnknown **)&propStore) >= 0 )
  {
    spImageSource.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImageSource);
    if ( SHCreateItemWithParent(
           0LL,
           psf,
           pidlChild,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&spImageSource.ptr_) >= 0 )
    {
      CreateRefCountedObj<CAutoHandle<void *>>((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&result);
      ptr = result.ptr_;
      if ( result.ptr_ )
      {
        v9 = &result.ptr_->CAutoHandle<void *>;
        if ( _GetSyncEventForDownload(
               (IShellItem *)spImageSource.ptr_,
               &PKEY_ImageParsingName,
               L"ImageSync",
               1,
               &result.ptr_->_obj) < 0 )
          goto LABEL_19;
        CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>((Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > > *)&spEvent);
        v10 = (CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *)spEvent.ptr_;
        if ( spEvent.ptr_ )
        {
          v18.ptr_ = pItemStore;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v18);
          *(_GUID *)&v19.spImageParsingName.ptr_ = PKEY_ImageParsingName.fmtid;
          LODWORD(v19.spEvent.ptr_) = PKEY_ImageParsingName.pid;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v10->Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> >);
          v10->_cchStringData = -1LL;
          v10->_cchStringDataCapacity = -1LL;
          v11 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (wil::PropertyStoreHelperBase<IPropertyStore> *)&v18,
                  (_tagpropertykey *)&v19,
                  &v10->_pszStringData);
          if ( v11 >= 0 )
          {
            spsi.ptr_ = 0LL;
            arg3 = MK_WEAK;
            arg2[0] = propStore.m_propStore.ptr_;
            Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&spsi);
            v12 = spsi.ptr_;
            if ( spsi.ptr_ )
            {
              spsi.ptr_ = 0LL;
              v12->Release(v12);
            }
            v11 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                    (CMarshaledInterface::CMarshalStream **)&spsi,
                    &GUID_3fe8e0e3_eb50_4682_b91d_21028012a049,
                    arg2,
                    &arg3);
            if ( v11 >= 0 )
            {
              v19.spImageParsingName.ptr_ = v10;
              Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::InternalAddRef(&v19.spImageParsingName);
              v19.marshalImageSource._spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)spsi.ptr_;
              Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v19.marshalImageSource);
              v19.spEvent.ptr_ = ptr;
              Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v19.spEvent);
              v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_db52d903f89c4305ddc399af05c298fe___(v13, &v19);
              lambda_db52d903f89c4305ddc399af05c298fe_::__lambda_db52d903f89c4305ddc399af05c298fe_((__int64)&v19);
            }
            Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&spsi);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v18);
        }
        else
        {
          v11 = -2147024882;
        }
        if ( v10 )
        {
          spEvent.ptr_ = 0LL;
          Release = (__int64 (__fastcall *)(CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *))v10->Release;
          if ( Release == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
            CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v10);
          else
            Release(v10);
        }
        if ( v11 < 0 )
LABEL_19:
          SetEvent(v9->_obj);
      }
      if ( ptr )
      {
        result.ptr_ = 0LL;
        ptr->Release(ptr);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImageSource);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propStore);
}
