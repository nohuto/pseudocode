/*
 * XREFs of ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180042E90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18004264C (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x180042B18 (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     ?_HandleAppStarted@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180042C58 (-_HandleAppStarted@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?ApplicationChanged@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180043750 (-ApplicationChanged@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHAN.c)
 *     ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x180043780 (-OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCH.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180043864 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$GetAsFileTime@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z @ 0x1800439CC (--$GetAsFileTime@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagprop.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAUIImmersiveApplication@@@Z @ 0x180043D58 (-DeleteItem@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::ApplicationChanged(
        CBackstackManager *this,
        IImmersiveApplication *pChangedApplication,
        IMM_APP_CHANGED changes,
        HWND__ *hwnd)
{
  int v8; // esi
  int (__fastcall ***celem)(_QWORD, GUID *, CSwitcherNotificationService **); // rcx
  HRESULT (__fastcall *SetSite)(IObjectWithSite *, IUnknown *); // rax
  CSwitcherNotificationService *v11; // rcx
  IImmersiveApplication_vtbl *v13; // rax
  IPropertyStore *v14; // rcx
  IImmersiveApplication_vtbl *v15; // rax
  IImmersiveApplicationNotification *ptr; // rcx
  CSwitcherNotificationService *v17; // rcx
  HRESULT (__fastcall *v18)(IObjectWithSite *, IUnknown *); // rax
  IUnknown *v19; // rcx
  IPropertyStore *v20; // rcx
  void *v21; // rcx
  int v22; // eax
  CPropertyStoreHelper v23; // [rsp+38h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationNotification> spNotification; // [rsp+48h] [rbp-29h] BYREF
  CSwitcherNotificationService *v26; // [rsp+50h] [rbp-21h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-19h] BYREF
  _tagpropertykey v28; // [rsp+68h] [rbp-9h] BYREF
  __int16 v29; // [rsp+88h] [rbp+17h] BYREF
  _FILETIME v30; // [rsp+90h] [rbp+1Fh]
  IPropertyStore *pStore; // [rsp+D8h] [rbp+67h] BYREF
  IImmersiveApplication *key; // [rsp+E0h] [rbp+6Fh] BYREF

  key = pChangedApplication;
  v8 = 0;
  if ( !LODWORD(this->_rgPublish._parrayT) )
    return (unsigned int)v8;
  celem = (int (__fastcall ***)(_QWORD, GUID *, CSwitcherNotificationService **))this->_rgPublish._celem;
  v26 = 0LL;
  if ( (**celem)(celem, &GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7, &v26) >= 0 )
  {
    SetSite = v26->SetSite;
    if ( (char *)SetSite == (char *)CSwitcherNotificationService::ApplicationChanged )
      CSwitcherNotificationService::ApplicationChanged(v26, pChangedApplication, changes, hwnd);
    else
      ((void (__fastcall *)(CSwitcherNotificationService *, IImmersiveApplication *, _QWORD, HWND__ *))SetSite)(
        v26,
        pChangedApplication,
        (unsigned int)changes,
        hwnd);
  }
  if ( changes == IAC_STARTED )
  {
    v22 = CBackstackManager::_HandleAppStarted((CBackstackManager *)((char *)this - 80), pChangedApplication);
LABEL_39:
    v8 = v22;
    goto LABEL_11;
  }
  if ( changes == IAC_FOREGROUND || changes == IAC_SHOWN )
  {
    if ( !LODWORD(this->_rgPublish._celemCapacity) )
    {
      v13 = pChangedApplication->__vftable;
      pStore = 0LL;
      v8 = v13->OpenPropertyStore(
             pChangedApplication,
             IAGPS_DEFAULT,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             (void **)&pStore);
      if ( v8 >= 0 )
      {
        CPropertyStoreHelper::CPropertyStoreHelper(&v23, pStore);
        *(_FILETIME *)v28.fmtid.Data4 = BackstackHelpers::s_FILETIME_MAX;
        LOWORD(v28.fmtid.Data1) = 64;
        v8 = v23._pStore->SetValue(v23._pStore, &PKEY_ImmersiveApplication_VisibleTime, (const tagPROPVARIANT *)&v28);
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&v23);
      }
      v14 = pStore;
      if ( pStore )
      {
        pStore = 0LL;
        v14->Release(v14);
      }
      if ( v8 >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v15 = pChangedApplication->__vftable;
        spNotification.ptr_ = 0LL;
        v8 = v15->OpenPropertyStore(
               pChangedApplication,
               IAGPS_DEFAULT,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               (void **)&spNotification.ptr_);
        if ( v8 >= 0 )
        {
          CPropertyStoreHelper::CPropertyStoreHelper(&v23, (IPropertyStore *)spNotification.ptr_);
          v30 = SystemTimeAsFileTime;
          v29 = 64;
          v8 = v23._pStore->SetValue(
                 v23._pStore,
                 &PKEY_ImmersiveApplication_ActivationTime,
                 (const tagPROPVARIANT *)&v29);
          XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&v23);
        }
        ptr = spNotification.ptr_;
        if ( spNotification.ptr_ )
        {
          spNotification.ptr_ = 0LL;
          ptr->Release(ptr);
        }
      }
      v17 = (CSwitcherNotificationService *)this->_rgPublish._celem;
      if ( v17 )
      {
        v18 = v17->SetSite;
        if ( (char *)v18 == (char *)CSwitcherNotificationService::OnAppAddedToSwitcher )
          CSwitcherNotificationService::OnAppAddedToSwitcher(v17, pChangedApplication, ASF_SWITCHLIST);
        else
          ((void (__fastcall *)(CSwitcherNotificationService *, IImmersiveApplication *, __int64))v18)(
            v17,
            pChangedApplication,
            1LL);
      }
    }
    v19 = *(IUnknown **)&this[-1]._dwAppEventCookie;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v19,
           &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
           &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
           &ppvOut) >= 0 )
    {
      v23._pStore = 0LL;
      if ( (*(int (__fastcall **)(void *, IImmersiveApplication *, CPropertyStoreHelper *))(*(_QWORD *)ppvOut + 56LL))(
             ppvOut,
             pChangedApplication,
             &v23) >= 0 )
        ((void (__fastcall *)(IPropertyStore *, __int64))v23._pStore->__vftable[3].AddRef)(v23._pStore, 1LL);
      v20 = v23._pStore;
      if ( v23._pStore )
      {
        v23._pStore = 0LL;
        v20->Release(v20);
      }
    }
    v21 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
    }
    goto LABEL_11;
  }
  if ( changes > IAC_SHOWN )
  {
    if ( changes <= IAC_CLOSED )
    {
      ppvOut = 0LL;
      pStore = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pStore);
      if ( pChangedApplication->OpenPropertyStore(
             pChangedApplication,
             IAGPS_DEFAULT,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             (void **)&pStore) >= 0 )
      {
        CPropertyStoreHelper::CPropertyStoreHelper(&v23, pStore);
        v28 = PKEY_ImmersiveApplication_VisibleTime;
        CPropertyStoreHelperBase<IPropertyStore>::GetAsFileTime<_tagpropertykey>(&v23, &v28, (_FILETIME *)&ppvOut);
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&v23);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pStore);
      if ( CompareFileTime((const FILETIME *)&ppvOut, &BackstackHelpers::s_FILETIME_MAX) )
        goto LABEL_11;
      GetSystemTimeAsFileTime((LPFILETIME)&v23);
      v22 = BackstackHelpers::SetBackstackTimestampForApp(pChangedApplication, (const _FILETIME *)&v23);
    }
    else
    {
      if ( changes != IAC_FORGOTTEN )
        goto LABEL_11;
      CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
        (CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveBackstackSettings,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IDesktopVisibilityChangesNotification,Microsoft::WRL::Details::InterfaceList<IAppSwitcherNotification,Microsoft::WRL::Details::Nil> > > >,1,0>,
        &key);
      v22 = CBackstackManager::_RemoveApp((CBackstackManager *)((char *)this - 80), pChangedApplication, 0);
    }
    goto LABEL_39;
  }
LABEL_11:
  v11 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    v11->Release(v11);
  }
  return (unsigned int)v8;
}
