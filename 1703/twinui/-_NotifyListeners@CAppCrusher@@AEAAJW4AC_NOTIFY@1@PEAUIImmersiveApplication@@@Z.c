/*
 * XREFs of ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x18002268C
 * Callers:
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z @ 0x180022B4C (-_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     shell::TaskScheduler::AddTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___ @ 0x180024B6C (shell--TaskScheduler--AddTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___.c)
 *     ?InternalAddRef@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x180034070 (-InternalAddRef@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180071388 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetCount@CGITCallbackArray@@EEAAJPEAI@Z @ 0x180071AE0 (-GetCount@CGITCallbackArray@@EEAAJPEAI@Z.c)
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x180095E04 (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::_NotifyListeners(
        CAppCrusher *this,
        CAppCrusher::AC_NOTIFY pImmApp,
        IImmersiveApplication *acn)
{
  int CallbackArray; // ebx
  HRESULT (__fastcall *GetCount)(IObjectArray *, unsigned int *); // rax
  int Count; // eax
  unsigned int cListeners; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spListeners; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmApp; // [rsp+30h] [rbp-50h] BYREF
  int v12; // [rsp+38h] [rbp-48h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v13; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> v14; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v15; // [rsp+50h] [rbp-30h]
  shell::TaskScheduler scheduler; // [rsp+58h] [rbp-28h] BYREF

  CallbackArray = -2147467259;
  if ( this->_spCloseEventTaskScheduler.ptr_ )
  {
    spListeners.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spListeners);
    CallbackArray = CGITRegistrationList::GetCallbackArray(&this->_eventListeners, &spListeners.ptr_);
    if ( CallbackArray >= 0 )
    {
      GetCount = spListeners.ptr_->GetCount;
      if ( (char *)GetCount == (char *)CGITCallbackArray::GetCount )
        Count = CGITCallbackArray::GetCount((CGITCallbackArray *)spListeners.ptr_, &cListeners);
      else
        Count = GetCount(spListeners.ptr_, &cListeners);
      CallbackArray = Count;
      if ( Count >= 0 && cListeners )
      {
        spImmApp.ptr_ = acn;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spImmApp);
        shell::TaskScheduler::TaskScheduler(&scheduler, this->_spCloseEventTaskScheduler.ptr_, &TOID_AppClosingEvent);
        v12 = 0;
        v13.ptr_ = (IAppLayoutItem *)acn;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v13);
        v14.ptr_ = spListeners.ptr_;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalAddRef(&v14);
        v15 = cListeners;
        shell::TaskScheduler::AddTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___((const CAppCrusher::_NotifyListeners::__l11::<lambda_d028230cf2c9dd8d931e88c0d27d259a> *)&scheduler);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v14);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v13);
        scheduler._pScheduler->Release(scheduler._pScheduler);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmApp);
      }
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spListeners);
  }
  return (unsigned int)CallbackArray;
}
