/*
 * XREFs of ?_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z @ 0x180022B4C
 * Callers:
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180022DE0 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUICloseP.c)
 *     ?PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ @ 0x1801A0630 (-PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180022250 (-RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x18002268C (-_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z.c)
 *     ?_CollapseAllViewsForApp@CAppCrusher@@AEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveApplication@@@Z @ 0x180022AD4 (-_CollapseAllViewsForApp@CAppCrusher@@AEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveApplicati.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18003E23C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x18003FF98 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x1800426F8 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18005BA20 (-QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Clear@AC_CLOSE_INFO@@QEAAXXZ @ 0x180096264 (-Clear@AC_CLOSE_INFO@@QEAAXXZ.c)
 *     ?FindAllApplicationsByAppID@CallerIdentity@@YAJPEAUIUnknown@@PEBGPEAPEAUIObjectArray@@@Z @ 0x1800BB0EC (-FindAllApplicationsByAppID@CallerIdentity@@YAJPEAUIUnknown@@PEBGPEAPEAUIObjectArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::_ProcessAppClosing(CAppCrusher *this, AC_CLOSE_INFO *pInfo)
{
  unsigned __int64 v4; // r15
  HRESULT CurrentApartmentId; // esi
  HRESULT Service; // ebx
  IImmersiveApplication *ptr; // rbx
  IImmersiveMonitorManager *v8; // rdx
  IImmersiveMonitorManager *v9; // rbx
  HRESULT (__fastcall *QueryService)(IImmersiveMonitorManager *, HMONITOR__ *, const _GUID *, const _GUID *, void **); // rax
  int v11; // eax
  HRESULT (__fastcall *Invoke)(IDispatch *, int, const _GUID *const, unsigned int, unsigned __int16, tagDISPPARAMS *, tagVARIANT *, tagEXCEPINFO *, unsigned int *); // rax
  IImmersiveApplication *v13; // rdx
  HRESULT v14; // eax
  CAppCrusher::AC_NOTIFY v15; // edx
  IImmersiveApplication *v17; // rbx
  Microsoft::WRL::ComPtr<IObjectArray> spApps; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IApplicationManagerViewPosition> spAppManagerPos; // [rsp+40h] [rbp-20h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+38h]
  Microsoft::WRL::ComPtr<ITaskService> fRunning; // [rsp+A8h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IFullScreenManager> spFullScreenManager; // [rsp+B0h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+B8h] [rbp+58h] BYREF

  if ( pInfo->spImmApp.ptr_ )
  {
    v4 = (unsigned __int64)&this->CObjectWithThreadUseDetection & -(__int64)(this != 0LL);
    if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v4 + 0x2C)) || *(_DWORD *)(v4 + 40) == -3 )
      goto LABEL_3;
    CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)&fRunning);
    if ( CurrentApartmentId < 0 )
      goto LABEL_33;
    if ( LODWORD(fRunning.ptr_) != *(_DWORD *)(v4 + 40) )
      CurrentApartmentId = -2147417842;
    if ( CurrentApartmentId >= 0 )
LABEL_3:
      CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v4) ? 0x8001010E : 0;
    else
LABEL_33:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xC8u,
        "internal\\Shell\\private\\inc\\cowthreadusedetection.h",
        CurrentApartmentId);
    spAppManagerPos.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppManagerPos);
    if ( IUnknown_QueryService(
           this->_spunkSite.ptr_,
           &IID_IImmersiveApplicationManager,
           &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
           (void **)&spAppManagerPos.ptr_) >= 0 )
      spAppManagerPos.ptr_->SetApplicationViewPosition(
        spAppManagerPos.ptr_,
        pInfo->spImmApp.ptr_,
        0LL,
        SIAP_DROPFOREGROUND|SIAP_HIDE);
    spMonitorManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
    Service = IUnknown_QueryService(
                this->_spunkSite.ptr_,
                (const GUID *const)&SID_IImmersiveMonitorService,
                &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                (void **)&spMonitorManager.ptr_);
    if ( Service >= 0 )
    {
      ptr = pInfo->spImmApp.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spCloseMonitor);
      Service = ptr->GetMonitor(ptr, &this->_spCloseMonitor.ptr_);
      if ( Service >= 0 )
      {
        if ( pInfo->result )
          CAppCrusher::_CollapseAllViewsForApp(this, v8, pInfo->spImmApp.ptr_);
        if ( pInfo->result != Restart )
        {
          v9 = spMonitorManager.ptr_;
          fRunning.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&fRunning);
          QueryService = v9->QueryService;
          if ( (char *)QueryService == (char *)CImmersiveMonitorManager::QueryService )
            v11 = CImmersiveMonitorManager::QueryService(
                    (CImmersiveMonitorManager *)v9,
                    0LL,
                    (const _GUID *)&SID_ImmersiveBackstackManager,
                    &GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3,
                    (void **)&fRunning.ptr_);
          else
            v11 = QueryService(
                    v9,
                    0LL,
                    (const _GUID *)&SID_ImmersiveBackstackManager,
                    &GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3,
                    (void **)&fRunning.ptr_);
          Service = v11;
          if ( v11 >= 0 )
          {
            Invoke = fRunning.ptr_->Invoke;
            v13 = pInfo->spImmApp.ptr_;
            if ( (char *)Invoke == (char *)CBackstackManager::RemoveApp )
              v14 = CBackstackManager::RemoveApp((CBackstackManager *)fRunning.ptr_, v13);
            else
              v14 = ((__int64 (__fastcall *)(ITaskService *, IImmersiveApplication *))Invoke)(fRunning.ptr_, v13);
            Service = v14;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&fRunning);
        }
        if ( Service >= 0 )
        {
          fRunning.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&fRunning);
          Service = IUnknown_QueryService(
                      this->_spunkSite.ptr_,
                      &IID_IAppViewManager,
                      &GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6,
                      (void **)&fRunning.ptr_);
          if ( Service >= 0 )
            Service = ((__int64 (__fastcall *)(ITaskService *, IImmersiveApplication *, __int64))fRunning.ptr_->GetTypeInfoCount)(
                        fRunning.ptr_,
                        pInfo->spImmApp.ptr_,
                        1LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&fRunning);
          if ( Service >= 0 )
          {
            CAppCrusher::_NotifyListeners(this, v15, pInfo->spImmApp.ptr_);
            if ( pInfo->result == Close )
            {
              Service = pInfo->spImmApp.ptr_->IsRunning(pInfo->spImmApp.ptr_, (int *)&fRunning);
              if ( Service >= 0 && LODWORD(fRunning.ptr_) )
              {
                v17 = pInfo->spImmApp.ptr_;
                memset(&spszAppId, 0, sizeof(spszAppId));
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
                spszAppId._cchStringData = -1LL;
                spszAppId._cchStringDataCapacity = -1LL;
                Service = v17->GetApplicationId(v17, &spszAppId._pszStringData);
                if ( Service >= 0 )
                {
                  spApps.ptr_ = 0LL;
                  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spApps);
                  Service = CallerIdentity::FindAllApplicationsByAppID(
                              this->_spunkSite.ptr_,
                              spszAppId._pszStringData,
                              &spApps.ptr_);
                  if ( Service >= 0 )
                  {
                    Service = spApps.ptr_->GetCount(spApps.ptr_, (unsigned int *)&spFullScreenManager);
                    if ( Service >= 0 && LODWORD(spFullScreenManager.ptr_) == 1 )
                    {
                      spView.ptr_ = 0LL;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spView);
                      Service = IUnknown_QueryService(
                                  this->_spunkSite.ptr_,
                                  (const GUID *const)&SID_SwitchController,
                                  &GUID_15328f88_3846_45be_ac4b_e083dca20ec2,
                                  (void **)&spView.ptr_);
                      if ( Service >= 0 )
                        ((void (__fastcall *)(IApplicationView *, IImmersiveApplication *, bool))spView.ptr_->InsertAfterWindow)(
                          spView.ptr_,
                          pInfo->spImmApp.ptr_,
                          pInfo->acSource == ACS_TASKBAR);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spView);
                    }
                  }
                  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spApps);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
              }
              if ( !pInfo->fWasClosedAsMultiView )
              {
                spView.ptr_ = 0LL;
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
                if ( ApplicationViewHelpers::GetViewForApplication(
                       this->_spunkSite.ptr_,
                       pInfo->spImmApp.ptr_,
                       &spView.ptr_) >= 0 )
                {
                  spFullScreenManager.ptr_ = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFullScreenManager);
                  if ( IUnknown_QueryService(
                         this->_spCloseMonitor.ptr_,
                         (const GUID *const)&SID_FullScreenManager,
                         &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                         (void **)&spFullScreenManager.ptr_) >= 0 )
                    spFullScreenManager.ptr_->ExitFullScreenForView(spFullScreenManager.ptr_, spView.ptr_, FSEXR_NONE);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFullScreenManager);
                }
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
              }
            }
          }
        }
      }
    }
    AC_CLOSE_INFO::Clear(pInfo);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppManagerPos);
    if ( CurrentApartmentId >= 0 )
      LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  }
  else
  {
    return (unsigned int)-2147019873;
  }
  return (unsigned int)Service;
}
