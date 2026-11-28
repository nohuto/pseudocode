/*
 * XREFs of ??1CImmersiveOpenWithUI@@EEAA@XZ @ 0x18027922C
 * Callers:
 *     ??_GCImmersiveOpenWithUI@@EEAAPEAXI@Z @ 0x180279630 (--_GCImmersiveOpenWithUI@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     CSimpleHashTable_DirectUI::Element_____ptr64_CImmersiveOpenWithUI::ElementData_____ptr64_CDefaultHashPolicy_DirectUI::Element_____ptr64__CDefaultKeyCompare_DirectUI::Element_____ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_07c5e8196fae1ced3d63159e0b30c39d___ @ 0x180278D14 (CSimpleHashTable_DirectUI--Element_____ptr64_CImmersiveOpenWithUI--ElementData_____ptr64_CDefaul.c)
 *     ??1?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802791E0 (--1-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VOpe.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18027A0DC (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18027C750 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAssocHandler@@@.c)
 *     ?reset@?$shared_object@V?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18028217C (-reset@-$shared_object@V-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ @ 0x1804645DC (-ReleaseListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall CImmersiveOpenWithUI::~CImmersiveOpenWithUI(CImmersiveOpenWithUI *this)
{
  int v2; // edx
  __int64 v3; // rbx
  CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *rgBuckets; // rax
  CStoreHandler *ptr; // rcx
  HSTRING__ *hstring; // rcx
  HSTRING__ *v7; // rcx
  wchar_t *m_ptr; // rcx
  __int64 i; // rcx
  CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *v10; // rax
  ILaunchSourceAppUserModelId *v11; // rcx
  ILaunchSourceViewSizePreference *v12; // rcx
  CImmersiveOpenWithUI::{dtor}::__l2::<lambda_07c5e8196fae1ced3d63159e0b30c39d> plambda; // [rsp+30h] [rbp+8h] BYREF
  char v14; // [rsp+38h] [rbp+10h]

  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::CWRLObjectWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable = (CImmersiveOpenWithUI_vtbl *)CImmersiveOpenWithUI::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>::IImmersiveOpenWithUI::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>_vtbl *)CImmersiveOpenWithUI::`vftable'{for `IImmersiveOpenWithUI'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveOpenWithUI,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *)CImmersiveOpenWithUI::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  this->CSafeElementListenerCB::DirectUI::IElementListener::__vftable = (CSafeElementListenerCB_vtbl *)CImmersiveOpenWithUI::`vftable'{for `CSafeElementListenerCB'};
  v14 = 0;
  plambda = 0;
  v2 = 1;
  if ( this->_htElementData._rgBuckets )
  {
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 >= this->_htElementData._cBuckets )
        break;
      rgBuckets = this->_htElementData._rgBuckets;
      if ( rgBuckets[v3]._state == OCCUPIED )
        v2 = CSimpleHashTable_DirectUI::Element_____ptr64_CImmersiveOpenWithUI::ElementData_____ptr64_CDefaultHashPolicy_DirectUI::Element_____ptr64__CDefaultKeyCompare_DirectUI::Element_____ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_07c5e8196fae1ced3d63159e0b30c39d___(
               &plambda,
               &rgBuckets[v3]._key,
               &rgBuckets[v3]._value);
      v3 = (unsigned int)(v3 + 1);
    }
    while ( v2 );
  }
  this->_telemetryActivity.__vftable = (OpenWithTelemetry::OpenWithDialogActivity_vtbl *)OpenWithTelemetry::OpenWithDialogActivity::`vftable';
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&this->_telemetryActivity);
  wil::details::shared_object<wil::ActivityBase<OpenWithLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&this->_telemetryActivity.m_sharedActivityData);
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>(&this->_telemetryActivity.m_activityData);
  if ( this->_telemetryActivity.m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->_telemetryActivity.m_callbackHolder);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spCopyDownloadSettings);
  ptr = this->_spCStoreAssocHandler.ptr_;
  if ( ptr )
  {
    this->_spCStoreAssocHandler.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAssocHandler>::Release(ptr);
  }
  hstring = this->_strHintAppDisplayName._hstring;
  if ( hstring )
    WindowsDeleteString(hstring);
  v7 = this->_strHintAppPackageFamilyName._hstring;
  if ( v7 )
    WindowsDeleteString(v7);
  m_ptr = this->m_callingAppId.m_ptr;
  if ( m_ptr )
    CoTaskMemFree(m_ptr);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszDefaultProgId);
  this->_spListener.__vftable = (CSafeElementListenerPtr<DirectUI::Element>_vtbl *)CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((CSafeElementListenerPtr<DirectUI::TouchSlider> *)&this->_spListener);
  if ( this->_htElementData._rgBuckets )
  {
    for ( i = 0LL; (unsigned int)i < this->_htElementData._cBuckets; i = (unsigned int)(i + 1) )
    {
      v10 = this->_htElementData._rgBuckets;
      if ( v10[i]._state == OCCUPIED )
      {
        v10[i]._state = FREED;
        ++this->_htElementData._cFreedBuckets;
        --this->_htElementData._cItems;
      }
    }
    LocalFree(this->_htElementData._rgBuckets);
    this->_htElementData._rgBuckets = 0LL;
  }
  this->_htElementData._cItems = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->m_url);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszTypeId);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_items);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_item);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spTargetViewSizePreference);
  v11 = this->_spSourceAppUserModelId.ptr_;
  if ( v11 )
  {
    this->_spSourceAppUserModelId.ptr_ = 0LL;
    v11->Release(v11);
  }
  v12 = this->_spSourceViewSizePreference.ptr_;
  if ( v12 )
  {
    this->_spSourceViewSizePreference.ptr_ = 0LL;
    v12->Release(v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spFolderView);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spxcHost);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spLauncherOptions);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spTileFactory);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spPopupWindow);
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
}
