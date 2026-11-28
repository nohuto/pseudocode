/*
 * XREFs of ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1803AC774
 * Callers:
 *     ?Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x1803AC5E4 (-Create@SettingsController@@SAJPEAVSettingsUI@@PEAVAppInfo@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x1800706BC (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD470 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180169C7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1803AA7D4 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 *     shell::TaskScheduler::AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___ @ 0x1803ABA44 (shell--TaskScheduler--AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x1803AC26C (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?_ScheduleLoadAppCommands@SettingsController@@AEAAJXZ @ 0x1803AD4C4 (-_ScheduleLoadAppCommands@SettingsController@@AEAAJXZ.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x1803AD768 (-_ShowSystemAppCommands@SettingsController@@AEAAXXZ.c)
 *     ?_StartTimers@SettingsController@@AEAAJXZ @ 0x1803AD818 (-_StartTimers@SettingsController@@AEAAJXZ.c)
 *     ?_StopTimers@SettingsController@@AEAAXXZ @ 0x1803ADA34 (-_StopTimers@SettingsController@@AEAAXXZ.c)
 */

__int64 __fastcall SettingsController::Initialize(SettingsController *this, SettingsUI *pUI, AppInfo *pAppInfo)
{
  Microsoft::WRL::ComPtr<AppInfo> *p_spAppInfo; // r15
  signed int v7; // ebp
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  bool v10; // cl
  SettingsContext context; // edx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v12; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v13; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v14; // rdi
  int v15; // eax
  shell::TaskScheduler *obj; // rcx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *v18; // [rsp+38h] [rbp-50h]
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> v19; // [rsp+40h] [rbp-48h]
  HWND__ *hWndSource; // [rsp+90h] [rbp+8h] BYREF

  p_spAppInfo = &this->_spAppInfo;
  Microsoft::WRL::ComPtr<AppInfo>::operator=(&this->_spAppInfo, pAppInfo);
  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_spHostWindow,
    (IAppLayoutItem *)pUI->_spHostWindow.ptr_);
  v7 = CSafeElementProxy::Initialize(this, pUI);
  if ( v7 >= 0 )
  {
    CSafeElementPtr<DirectUI::Element>::Unassign(&this->_spSettingsUI);
    this->_spSettingsUI._pe = pUI;
    v7 = DirectUI::Element::AddListener(pUI, &this->_spSettingsUI);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::AddListener(
             pUI,
             (struct DirectUI::IElementListener *)((unsigned __int64)&this->CSafeElementListenerCB & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
      if ( v7 >= 0 )
      {
        v8 = StrToID(L"eApplicationPaneEmpty");
        Descendent = DirectUI::Element::FindDescendent(pUI, v8);
        this->_peAppPaneContent = Descendent;
        v7 = Descendent == 0LL ? 0x80004005 : 0;
      }
    }
    else
    {
      this->_spSettingsUI._pe = 0LL;
    }
  }
  v10 = CompareStringOrdinal(
          p_spAppInfo->ptr_->_spszAppId._pszStringData,
          -1,
          L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
          -1,
          1) == 2
     || CompareStringOrdinal(p_spAppInfo->ptr_->_spszAppId._pszStringData, -1, c_szSearchResultsAppId, -1, 1) == 2;
  this->_fSystemContext = v10;
  if ( v7 >= 0 )
  {
    context = p_spAppInfo->ptr_->_context;
    if ( context == SettingsContext_ImmersiveApplication )
    {
      if ( !v10 )
      {
        if ( SettingsController::_StartTimers(this) >= 0 )
        {
          LODWORD(v18) = 0;
          v12 = 0LL;
          v19.__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)this;
          *(_QWORD *)&v19.gap8 = SettingsController::OnDismissCommand;
          v13 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *)operator new(0x28uLL, &std::nothrow);
          v14 = v13;
          if ( v13 )
          {
            Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v13);
            v12 = v14;
            v14[1] = v19;
            v14->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow_____ptr64____ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_c07788bd48d0f51af34a154807acece8___1_IPopupWindow_____ptr64_::_vftable_;
            v14[2].__vftable = v18;
            v15 = this->_spHostWindow.ptr_->put_DismissEvent(this->_spHostWindow.ptr_, v14);
          }
          else
          {
            v15 = -2147024882;
          }
          if ( v15 < 0
            || (int)shell::TaskScheduler::CreateInstance(&TOID_SettingsScheduledTask, &this->_spScheduler._obj) < 0
            || (obj = this->_spScheduler._obj,
                hWndSource = pAppInfo->_hWndSource,
                shell::TaskScheduler::AddTask__lambda_3f6808404816212a0597dc6a88e0d3a5___(
                  (const AccountsSettingsController::_FireDismissEvent::__l2::<lambda_3f6808404816212a0597dc6a88e0d3a5> *)obj,
                  &hWndSource),
                (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                       &this->_spszPDPRatingUri,
                       L"ms-windows-store:Review?PFN=%s",
                       p_spAppInfo->ptr_->_spszPackageFamilyMoniker._pszStringData) < 0)
            || (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      &this->_spszPDPPrivacyUri,
                      L"ms-windows-store:PDP?PFN=%s&anchor=Details",
                      p_spAppInfo->ptr_->_spszPackageFamilyMoniker._pszStringData) < 0 )
          {
            SettingsController::_StopTimers(this);
          }
          else
          {
            SettingsController::_ScheduleLoadAppCommands(this);
            pUI->_fShowKeyFocus = 0;
          }
          if ( v12 )
            v12->Release(v12);
        }
        return (unsigned int)v7;
      }
    }
    else if ( context == SettingsContext_None )
    {
      return (unsigned int)v7;
    }
    SettingsController::_ShowSystemAppCommands(this);
    pUI->_peDefaultAppPaneFocusElement = this->_peFirstAppButton;
  }
  return (unsigned int)v7;
}
