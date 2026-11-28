/*
 * XREFs of ?SubscribeToServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x180085630
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ @ 0x18005C7D0 (-PerformDelayedInitialization@CImmersiveMonitorManager@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SubscribeToServices@CBackstackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180043240 (-SubscribeToServices@CBackstackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x180052420 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180056370 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180071388 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800717C0 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180071AE0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ?SubscribeToServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800744D0 (-SubscribeToServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SetSite@CWRLObjectWithSite@@UEAAJPEAUIUnknown@@@Z @ 0x18008A8B0 (-SetSite@CWRLObjectWithSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveProxyMonitor::SubscribeToServices(CImmersiveProxyMonitor *this)
{
  int CallbackArray; // ebx
  __int64 (__fastcall *GetCount)(CGITCallbackArray *, unsigned int *); // rax
  int v4; // eax
  unsigned int i; // edi
  IObjectArray *ptr; // rsi
  unsigned int (__fastcall *GetAt)(CGITCallbackArray *, unsigned int, const _GUID *, void **); // rax
  signed int v8; // eax
  CNonLockingImmersiveMonitor *v9; // rdx
  HRESULT (__fastcall *SubscribeToServices)(IImmersiveShellComponent *, IServiceProvider *); // rax
  IObjectArray *v11; // rsi
  unsigned int (__fastcall *v12)(CGITCallbackArray *, unsigned int, const _GUID *, void **); // rax
  int v13; // eax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v14; // rdx
  HRESULT (__fastcall *SetSite)(IObjectWithSite *, IUnknown *); // rax
  HRESULT v16; // eax
  int v17; // eax
  unsigned int cConnectedObjects; // [rsp+80h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spConnectedObjectsArray; // [rsp+88h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IObjectWithSite> spShellComponentSite; // [rsp+90h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveShellComponent> spShellComponent; // [rsp+98h] [rbp+50h] BYREF

  spConnectedObjectsArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spConnectedObjectsArray);
  CallbackArray = CGITRegistrationList::GetCallbackArray(
                    (CGITRegistrationList *)&this->m_services._Myend,
                    &spConnectedObjectsArray.ptr_);
  if ( CallbackArray >= 0 )
  {
    GetCount = (__int64 (__fastcall *)(CGITCallbackArray *, unsigned int *))spConnectedObjectsArray.ptr_->GetCount;
    v4 = GetCount == CGITCallbackArray::GetCount
       ? CGITCallbackArray::GetCount((CGITCallbackArray *)spConnectedObjectsArray.ptr_, &cConnectedObjects)
       : GetCount((CGITCallbackArray *)spConnectedObjectsArray.ptr_, &cConnectedObjects);
    CallbackArray = v4;
    for ( i = 0; CallbackArray >= 0; ++i )
    {
      if ( i >= cConnectedObjects )
        break;
      spShellComponent.ptr_ = 0LL;
      ptr = spConnectedObjectsArray.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellComponent);
      GetAt = (unsigned int (__fastcall *)(CGITCallbackArray *, unsigned int, const _GUID *, void **))ptr->GetAt;
      if ( GetAt == CGITCallbackArray::GetAt )
        v8 = CGITCallbackArray::GetAt(
               (CGITCallbackArray *)ptr,
               i,
               &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               (void **)&spShellComponent.ptr_);
      else
        v8 = GetAt(
               (CGITCallbackArray *)ptr,
               i,
               &GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4,
               (void **)&spShellComponent.ptr_);
      if ( v8 >= 0 )
      {
        v9 = (CNonLockingImmersiveMonitor *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._rgdwConnectedObjectsCookies._parrayT >> 64));
        SubscribeToServices = spShellComponent.ptr_->SubscribeToServices;
        if ( (char *)SubscribeToServices == (char *)CLayoutManager::SubscribeToServices )
        {
          v17 = CLayoutManager::SubscribeToServices((CLayoutManager *)spShellComponent.ptr_, v9);
        }
        else if ( (char *)SubscribeToServices == (char *)CBackstackManager::SubscribeToServices )
        {
          v17 = CBackstackManager::SubscribeToServices(
                  (CBackstackManager *)spShellComponent.ptr_,
                  (CImmersiveProxyMonitor *)v9);
        }
        else
        {
          v17 = SubscribeToServices(spShellComponent.ptr_, v9);
        }
        CallbackArray = v17;
      }
      spShellComponentSite.ptr_ = 0LL;
      if ( CallbackArray >= 0 )
      {
        v11 = spConnectedObjectsArray.ptr_;
        Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&spShellComponentSite);
        v12 = (unsigned int (__fastcall *)(CGITCallbackArray *, unsigned int, const _GUID *, void **))v11->GetAt;
        v13 = v12 == CGITCallbackArray::GetAt
            ? CGITCallbackArray::GetAt(
                (CGITCallbackArray *)v11,
                i,
                &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
                (void **)&spShellComponentSite.ptr_)
            : v12(
                (CGITCallbackArray *)v11,
                i,
                &GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
                (void **)&spShellComponentSite.ptr_);
        if ( v13 >= 0 )
        {
          v14 = (CImmersiveProxyMonitor *)((char *)this - 56);
          SetSite = spShellComponentSite.ptr_->SetSite;
          if ( (char *)SetSite == (char *)CWRLObjectWithSite::SetSite )
          {
            v16 = CWRLObjectWithSite::SetSite((CWRLObjectWithSite *)spShellComponentSite.ptr_, v14);
          }
          else if ( (char *)SetSite == (char *)CWRLObjectWithGITSite::SetSite )
          {
            v16 = CWRLObjectWithGITSite::SetSite((CWRLObjectWithGITSite *)spShellComponentSite.ptr_, v14);
          }
          else
          {
            v16 = SetSite(spShellComponentSite.ptr_, v14);
          }
          CallbackArray = v16;
        }
      }
      Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&spShellComponentSite);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spShellComponent);
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spConnectedObjectsArray);
  return (unsigned int)CallbackArray;
}
