/*
 * XREFs of ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x1803BAFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18000CD9C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180225904 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     ?GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z @ 0x18039FBB4 (-GetLibraryAncestor@@YAJPEAUIShellItem@@HPEAPEAU1@@Z.c)
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1803A4178 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_ValidateInitialLocation@CPickerController@@IEAAJXZ @ 0x1803A4A48 (-_ValidateInitialLocation@CPickerController@@IEAAJXZ.c)
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x1803A4B90 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x1803AD19C (BindCtx_CreateWithObjectParam_3.c)
 *     ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1803AFF4C (-GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z @ 0x1803B94B4 (-ShouldNavigateToFolder@NamespaceRestrictionHelper@@QEAAJPEAUIShellItem@@PEA_N@Z.c)
 *     ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x1803BAD40 (-_ShouldShowAppList@CFilePickerController@@AEAA_NXZ.c)
 *     ?GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z @ 0x1803BC6D8 (-GetLastLocation@CPickerStatePersistence@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ @ 0x1804AC454 (-GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CFilePickerController::v_DetermineInitialNavigationLocation(CFilePickerController *this)
{
  Microsoft::WRL::ComPtr<IBackgroundActivator> *p_m_backgroundActivator; // rbx
  unsigned int i; // esi
  IShellItemArray *ptr; // rbx
  IKnownFolderManager *v5; // rbx
  IBindCtx *v6; // rdx
  wchar_t *psz; // rax
  IAppLayoutItem *v8; // rdx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISortHintProvider,Microsoft::WRL::Details::InterfaceList<IApplicationHost,Microsoft::WRL::Details::InterfaceList<IPickerPrivate,Microsoft::WRL::Details::Nil> > >,1,0> *v9; // rbx
  int v10; // esi
  CFilePickerController *v11; // rcx
  int v12; // edx
  int v13; // esi
  CPickerController *v14; // rcx
  Microsoft::WRL::ComPtr<IShellItem> shellItem; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+38h] [rbp-30h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+40h] [rbp-28h] BYREF
  IUnknown *shouldNavigate; // [rsp+A0h] [rbp+38h] BYREF
  NamespaceRestrictionHelper namespaceRestrictionHelper; // [rsp+A8h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IShellItemArray> appExtensionArray; // [rsp+B0h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IBindCtx> bindContext; // [rsp+B8h] [rbp+50h] BYREF

  v16 = -2LL;
  if ( LOBYTE(this->m_lastUsedShellView.ptr_) )
  {
    p_m_backgroundActivator = &this[-1].m_backgroundActivator;
    if ( CFilePickerController::_ShouldShowAppList((CFilePickerController *)((char *)this - 40)) )
    {
      appExtensionArray.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appExtensionArray);
      if ( ((int (__fastcall *)(Microsoft::WRL::ComPtr<IBackgroundActivator> *, Microsoft::WRL::ComPtr<IShellItemArray> *))p_m_backgroundActivator->ptr_[14].__vftable)(
             p_m_backgroundActivator,
             &appExtensionArray) >= 0 )
      {
        LODWORD(shouldNavigate) = 0;
        if ( appExtensionArray.ptr_->GetCount(appExtensionArray.ptr_, (unsigned int *)&shouldNavigate) >= 0 )
        {
          for ( i = 0; i < (unsigned int)shouldNavigate; ++i )
          {
            shellItem.ptr_ = 0LL;
            ptr = appExtensionArray.ptr_;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItem);
            if ( ptr->GetItemAt(ptr, i, &shellItem.ptr_) >= 0 )
            {
              namespaceRestrictionHelper.m_knownFolderManager.ptr_ = 0LL;
              if ( (int)Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(
                          &shellItem,
                          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem2> >)&namespaceRestrictionHelper) >= 0 )
              {
                memset(&appId, 0, sizeof(appId));
                v5 = namespaceRestrictionHelper.m_knownFolderManager.ptr_;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
                appId._cchStringData = -1LL;
                appId._cchStringDataCapacity = -1LL;
                if ( v5->__vftable[1].FolderIdToCsidl(v5, &PKEY_AppUserModel_ID.fmtid, (int *)&appId) >= 0
                  && CompareStringOrdinal(appId._pszStringData, -1, (LPCWCH)this->m_hostDCompDevice.ptr_, -1, 1) == 2 )
                {
                  bindContext.ptr_ = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&bindContext);
                  if ( (int)BindCtx_CreateWithObjectParam_3(L"BindApplicationAsFolder", v6, &bindContext.ptr_) >= 0
                    && ((int (__fastcall *)(IKnownFolderManager *, IBindCtx *))namespaceRestrictionHelper.m_knownFolderManager.ptr_->Redirect)(
                         namespaceRestrictionHelper.m_knownFolderManager.ptr_,
                         bindContext.ptr_) >= 0 )
                  {
                    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISortHintProvider,Microsoft::WRL::Details::InterfaceList<IApplicationHost,Microsoft::WRL::Details::InterfaceList<IPickerPrivate,Microsoft::WRL::Details::Nil> > >,1,0>);
                    namespaceRestrictionHelper.m_knownFolderManager.ptr_->QueryInterface(
                      namespaceRestrictionHelper.m_knownFolderManager.ptr_,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      (void **)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,CPickerController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<CPickerController,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<CPickerController,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CPickerController,Microsoft::WRL::Details::Nil>,1,1>::CPickerController::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<ICommDlgBrowser3,ICommDlgBrowser2,ICommDlgBrowser,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider,IPickerController,IAppInstanceViewCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBrowserSettings,IPickerInternal,IEnumerationBlockOptions,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ICommDlgBrowser3,ICommDlgBrowser2,ICommDlgBrowser,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider,IPickerController,IAppInstanceViewCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBrowserSettings,IPickerInternal,IEnumerationBlockOptions,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider,IPickerController,IAppInstanceViewCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBrowserSettings,IPickerInternal,IEnumerationBlockOptions,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBrowserSettings,IPickerInternal,IEnumerationBlockOptions,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,1>::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPackageExecutionStateChangeNotification,Microsoft::WRL::Details::InterfaceList<IApplicationStateChangeHandler,Microsoft::WRL::Details::InterfaceList<ISortHintProvider,Microsoft::WRL::Details::InterfaceList<IApplicationHost,Microsoft::WRL::Details::InterfaceList<IPickerPrivate,Microsoft::WRL::Details::Nil> > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationStateChangeHandler,Microsoft::WRL::Details::InterfaceList<ISortHintProvider,Microsoft::WRL::Details::InterfaceList<IApplicationHost,Microsoft::WRL::Details::InterfaceList<IPickerPrivate,Microsoft::WRL::Details::Nil> > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISortHintProvider,Microsoft::WRL::Details::InterfaceList<IApplicationHost,Microsoft::WRL::Details::InterfaceList<IPickerPrivate,Microsoft::WRL::Details::Nil> > >,1,0>::ISortHintProvider::IUnknown::__vftable);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&bindContext);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&namespaceRestrictionHelper);
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItem);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appExtensionArray);
      return;
    }
  }
  psz = this->_pickerStatePersistence._spszSettingsIdentifier._psz;
  v8 = (IAppLayoutItem *)*((_QWORD *)psz + 7);
  if ( v8 )
  {
    v9 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISortHintProvider,Microsoft::WRL::Details::InterfaceList<IApplicationHost,Microsoft::WRL::Details::InterfaceList<IPickerPrivate,Microsoft::WRL::Details::Nil> > >,1,0>;
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
      (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISortHintProvider,Microsoft::WRL::Details::InterfaceList<IApplicationHost,Microsoft::WRL::Details::InterfaceList<IPickerPrivate,Microsoft::WRL::Details::Nil> > >,1,0>,
      v8);
    LOBYTE(this->_pickerStatePersistence._spszFallbackRegKeyLocation._psz) = 1;
    v10 = 0;
    goto LABEL_25;
  }
  if ( *((_QWORD *)psz + 10) )
  {
    v9 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISortHintProvider,Microsoft::WRL::Details::InterfaceList<IApplicationHost,Microsoft::WRL::Details::InterfaceList<IPickerPrivate,Microsoft::WRL::Details::Nil> > >,1,0>;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISortHintProvider,Microsoft::WRL::Details::InterfaceList<IApplicationHost,Microsoft::WRL::Details::InterfaceList<IPickerPrivate,Microsoft::WRL::Details::Nil> > >,1,0>);
    v10 = (*(__int64 (__fastcall **)(_QWORD, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISortHintProvider,Microsoft::WRL::Details::InterfaceList<IApplicationHost,Microsoft::WRL::Details::InterfaceList<IPickerPrivate,Microsoft::WRL::Details::Nil> > >,1,0> *))(**((_QWORD **)this->_pickerStatePersistence._spszSettingsIdentifier._psz + 10) + 32LL))(
            *((_QWORD *)this->_pickerStatePersistence._spszSettingsIdentifier._psz + 10),
            &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISortHintProvider,Microsoft::WRL::Details::InterfaceList<IApplicationHost,Microsoft::WRL::Details::InterfaceList<IPickerPrivate,Microsoft::WRL::Details::Nil> > >,1,0>);
    if ( v10 >= 0 )
    {
LABEL_25:
      namespaceRestrictionHelper.m_knownFolderManager.ptr_ = 0LL;
      if ( (int)NamespaceRestrictionHelper::ShouldNavigateToFolder(
                  &namespaceRestrictionHelper,
                  (IShellItem *)v9->ISortHintProvider::IUnknown::__vftable,
                  (bool *)&shouldNavigate) >= 0
        && !(_BYTE)shouldNavigate )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)v9);
        v10 = -2147467259;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&namespaceRestrictionHelper);
      if ( v10 >= 0 )
        goto LABEL_30;
      goto LABEL_29;
    }
  }
  v9 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISortHintProvider,Microsoft::WRL::Details::InterfaceList<IApplicationHost,Microsoft::WRL::Details::InterfaceList<IPickerPrivate,Microsoft::WRL::Details::Nil> > >,1,0>;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISortHintProvider,Microsoft::WRL::Details::InterfaceList<IApplicationHost,Microsoft::WRL::Details::InterfaceList<IPickerPrivate,Microsoft::WRL::Details::Nil> > >,1,0>);
  if ( CPickerStatePersistence::GetLastLocation(
         (CPickerStatePersistence *)&this->_spszPackageFamilyName._cchStringData,
         (IShellItem **)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISortHintProvider,Microsoft::WRL::Details::InterfaceList<IApplicationHost,Microsoft::WRL::Details::InterfaceList<IPickerPrivate,Microsoft::WRL::Details::Nil> > >,1,0>) >= 0 )
  {
    v10 = CPickerController::_ValidatePersistedLocationForMode(
            (CPickerController *)this,
            (IShellItem *)v9->ISortHintProvider::IUnknown::__vftable);
    if ( v10 >= 0 )
    {
      BYTE1(this->_pickerStatePersistence._spszFallbackRegKeyLocation._psz) = 1;
      goto LABEL_25;
    }
  }
LABEL_29:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)v9);
  if ( (int)CFilePickerController::GetPickerOverrideFolder(v11, (IShellItem **)v9) < 0 )
  {
LABEL_35:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)v9);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)v9);
    CPickerController::_MapFolderToPreferredLocation(
      v14,
      *((IShellItem **)this->_pickerStatePersistence._spszSettingsIdentifier._psz + 8),
      (IShellItem **)v9);
    return;
  }
LABEL_30:
  v13 = CPickerController::_ValidateInitialLocation((CPickerController *)this);
  if ( v13 < 0 )
    goto LABEL_35;
  if ( (int)GetLibraryAncestor((IShellItem *)v9->ISortHintProvider::IUnknown::__vftable, v12, &shouldNavigate) >= 0 )
  {
    shouldNavigate->Release(shouldNavigate);
    if ( !GetShouldNavPaneShowLibrariesFromRegistry() )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)v9);
      v13 = -2147467259;
    }
  }
  if ( v13 < 0 )
    goto LABEL_35;
}
