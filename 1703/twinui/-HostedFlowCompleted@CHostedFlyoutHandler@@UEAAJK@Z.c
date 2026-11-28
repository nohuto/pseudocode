/*
 * XREFs of ?HostedFlowCompleted@CHostedFlyoutHandler@@UEAAJK@Z @ 0x1801932E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ @ 0x1801933D4 (-InternalAddRef@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x1803A90F8 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CHostedFlyoutHandler::HostedFlowCompleted(CHostedFlyoutHandler *this, unsigned int dwCookie)
{
  unsigned __int64 v2; // r15
  CHostedFlow *v3; // rbx
  unsigned __int64 v4; // rdi
  unsigned int v7; // ebp
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedActionHandler,Microsoft::WRL::Details::Nil>,1,0>_vtbl *v8; // rax
  CHostedFlow *v9; // r14
  __int64 v10; // r8
  Microsoft::WRL::ComPtr<CHostedFlow> spHostedFlow; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)&this->gap18;
  v3 = 0LL;
  spHostedFlow.ptr_ = 0LL;
  v4 = 0LL;
  v7 = -2147023728;
  while ( v7 == -2147023728 && v4 < v2 )
  {
    v8 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IActionHandler,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedActionHandler,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IActionHandler,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedActionHandler,Microsoft::WRL::Details::Nil> > >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedActionHandler,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedActionHandler,Microsoft::WRL::Details::Nil>,1,0>::Windows::ApplicationModel::Actions::IHostedActionHandler::IInspectable::IUnknown::__vftable;
    v9 = (CHostedFlow *)*((_QWORD *)&v8->QueryInterface + v4);
    if ( v9->_dwCookie == dwCookie )
    {
      if ( v3 != v9 )
      {
        spHostedFlow.ptr_ = (CHostedFlow *)*((_QWORD *)&v8->QueryInterface + v4);
        Microsoft::WRL::ComPtr<CHostedFlow>::InternalAddRef(&spHostedFlow);
        spHostedFlow.ptr_ = v3;
        v3 = v9;
        Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((Microsoft::WRL::ComPtr<CUpdateFilesResultArray> *)&spHostedFlow);
      }
      if ( v4 < *(_QWORD *)&this->gap18 )
      {
        Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((Microsoft::WRL::ComPtr<CUpdateFilesResultArray> *)&this->QueryInterface + v4);
        v10 = *(_QWORD *)&this->gap18;
        if ( v4 != v10 - 1 )
          memmove(&this->QueryInterface + v4, &this->AddRef + v4, 8 * (v10 - v4) - 8);
        --*(_QWORD *)&this->gap18;
        v7 = 0;
      }
      else
      {
        v7 = -2147316575;
      }
    }
    ++v4;
  }
  spHostedFlow.ptr_ = v3;
  Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease((Microsoft::WRL::ComPtr<CUpdateFilesResultArray> *)&spHostedFlow);
  return v7;
}
