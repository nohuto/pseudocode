/*
 * XREFs of ?GetComponentEventHandles@ComponentUIPlugin@@UEAAJIKPEAPEAX@Z @ 0x180011700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIViewCUIEventStore@@@?$ComPtr@UIComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewCUIEventStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000E384 (--$As@UIViewCUIEventStore@@@-$ComPtr@UIComponentRelationshipStore@ViewEventHandlers@OneCore@Inte.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ComponentUIPlugin::GetComponentEventHandles(
        ComponentUIPlugin *this,
        unsigned int componentViewId,
        unsigned int cEvents,
        void **viewEvents)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v10; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IViewCUIEventStore> viewCUIEventStore; // [rsp+40h] [rbp+8h] BYREF

  viewCUIEventStore.ptr_ = 0LL;
  v7 = Microsoft::WRL::ComPtr<Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore>::As<IViewCUIEventStore>(
         (Microsoft::WRL::ComPtr<Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore> *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IComponentUIPlugin,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::gap8,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IViewCUIEventStore> >)&viewCUIEventStore);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 969;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v7);
    goto LABEL_4;
  }
  v7 = viewCUIEventStore.ptr_->GetComponentEventHandles(viewCUIEventStore.ptr_, componentViewId, cEvents, viewEvents);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 970;
    goto LABEL_7;
  }
  v8 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewCUIEventStore);
  return v8;
}
