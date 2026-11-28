/*
 * XREFs of ?OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180264BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z @ 0x180048CD4 (-SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B1998 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ @ 0x1802654A8 (-_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18027F1E0 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDi.c)
 *     WPP_SF_dd @ 0x1804A2F94 (WPP_SF_dd_ea_1804A2F94.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::OnViewShown(
        CDevicePickerExperienceManager *this,
        CSingleViewShellExperience *sender)
{
  int Instance; // ebx
  HWND v5; // rsi
  signed int LastError; // eax
  int Error; // eax
  PVOID *v8; // rcx
  unsigned __int16 v9; // dx
  int v10; // r9d
  int *p_fAllowShowPopup; // r15
  int v12; // eax
  int v13; // eax
  int v14; // eax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, WPP_cc1147cba3da365843c5f73743337039_Traceguids);
  }
  Instance = 0;
  v5 = ExperienceManagerUtils::WindowFromViewWrapper((Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->SingleViewShellExperienceEventHandler::__vftable);
  if ( !v5 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_41:
      v14 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
              (SingleViewLightDismissHelper *)&this->_viewExperience._launchPriorityUnboostTimer,
              LDF_DISMISS_ON_FOCUS_LOST|LDF_IGNORE_DISPLAY_CHANGE|LDF_IGNORE_DIALOGS|LDF_EAT_INPUT_ONLY_IN_TABLET_MODE,
              (ILightDismissNotification *)((unsigned __int64)&this[-1]._spDismissedEventSource & -(__int64)(this != (CDevicePickerExperienceManager *)48)),
              sender->_viewWrapper.ptr_);
      Instance = v14;
      if ( v14 >= 0 )
      {
        CDevicePickerExperienceManager::_UpdateViewPosition((CDevicePickerExperienceManager *)((char *)this - 48));
      }
      else
      {
        v8 = (PVOID *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
          return 0LL;
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
          goto LABEL_47;
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, WPP_cc1147cba3da365843c5f73743337039_Traceguids, v14);
      }
      goto LABEL_46;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x23u, WPP_cc1147cba3da365843c5f73743337039_Traceguids);
LABEL_35:
    v8 = (PVOID *)WPP_GLOBAL_Control;
LABEL_40:
    if ( Instance < 0 )
      goto LABEL_47;
    goto LABEL_41;
  }
  Instance = CSingleViewShellExperience::SetWindowBand(
               (CSingleViewShellExperience *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>,1,0>,
               8LL);
  if ( Instance < 0 )
    goto LABEL_23;
  SetLastError(0);
  if ( SetWindowLongPtrW(v5, -8, *(_QWORD *)&this->_viewExperience._isViewStateChanging) )
  {
    Instance = 0;
  }
  else
  {
    LastError = GetLastError();
    Instance = LastError;
    if ( LastError > 0 )
      Instance = (unsigned __int16)LastError | 0x80070000;
  }
  if ( Instance < 0 )
    goto LABEL_23;
  if ( SetWindowPos(v5, 0LL, 0, 0, 0, 0, 3u) || (Error = ResultFromKnownLastError(), Instance = Error, Error >= 0) )
  {
    if ( SetForegroundWindow(v5) )
    {
      Instance = 0;
      goto LABEL_23;
    }
    Instance = -2147467259;
    v8 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v9 = 32;
      v10 = -2147467259;
      goto LABEL_17;
    }
  }
  else
  {
    v8 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v9 = 31;
      v10 = Error;
LABEL_17:
      WPP_SF_d((unsigned __int64)v8[2], v9, WPP_cc1147cba3da365843c5f73743337039_Traceguids, v10);
LABEL_23:
      v8 = (PVOID *)WPP_GLOBAL_Control;
    }
  }
  if ( this->_lightDismissHelper._lightDismissProvider.ptr_ )
    goto LABEL_40;
  p_fAllowShowPopup = (int *)&this->_fAllowShowPopup;
  if ( GetWindowThreadProcessId(v5, (LPDWORD)&this->_fAllowShowPopup)
    || (v12 = ResultFromKnownLastError(), Instance = v12, v12 >= 0) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_lightDismissHelper);
    Instance = CoCreateInstance(
                 &CLSID_OSTaskCompletion,
                 0LL,
                 1u,
                 &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558,
                 (LPVOID *)&this->_lightDismissHelper._lightDismissProvider.ptr_);
    if ( Instance < 0 )
    {
LABEL_46:
      v8 = (PVOID *)WPP_GLOBAL_Control;
      goto LABEL_47;
    }
    v13 = ((__int64 (__fastcall *)(ILightDismissProvider *, _QWORD, __int64))this->_lightDismissHelper._lightDismissProvider.ptr_->Register)(
            this->_lightDismissHelper._lightDismissProvider.ptr_,
            (unsigned int)*p_fAllowShowPopup,
            128LL);
    Instance = v13;
    v8 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_40;
    }
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x22u,
      WPP_cc1147cba3da365843c5f73743337039_Traceguids,
      *p_fAllowShowPopup,
      v13);
    goto LABEL_35;
  }
  v8 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return 0LL;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, WPP_cc1147cba3da365843c5f73743337039_Traceguids, v12);
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_47:
  if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 && *((_BYTE *)v8 + 25) >= 4u )
    WPP_SF_d((unsigned __int64)v8[2], 0x25u, WPP_cc1147cba3da365843c5f73743337039_Traceguids, Instance);
  return 0LL;
}
