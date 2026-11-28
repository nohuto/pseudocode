/*
 * XREFs of ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x18026DE78
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x18026DB10 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x18026DCD0 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002C530 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z @ 0x18004234C (--$-0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18004769C (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x1801E6DE8 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCSharePickerExperienceManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCSharePickerExperienceManager@@@Z @ 0x18026BB84 (--$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener_ea_18026BB84.c)
 *     ??$Register@UIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@ZP81@EAAJK@ZHPEAVCSharePickerExperienceManager@@@SmartCookie@@QEAAJPEAUIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@ZP81@EAAJK@ZHPEAVCSharePickerExperienceManager@@@Z @ 0x18026BC88 (--$Register@UIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@P.c)
 *     ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x18026CD0C (-IncrementCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@P.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18027E4A8 (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=3
HRESULT __fastcall CSharePickerExperienceManager::ShowPicker(CSharePickerExperienceManager *this)
{
  IServiceProvider *ptr; // rbx
  IObservableObjectArrayChanged **p_m_messageService; // rdi
  HRESULT v4; // ebx
  HRESULT (__fastcall *v5)(IImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *); // r8
  IImmersiveWindowMessageService *v6; // r9
  unsigned int v7; // edx
  IServiceProvider *v8; // rbx
  Microsoft::WRL::ComPtr<IApplicationViewCollection> *p_m_viewCollection; // rdi
  HRESULT (__fastcall *v10)(IApplicationViewCollection *, IApplicationViewChangeListener *, unsigned int *); // r8
  IApplicationViewCollection *v11; // r9
  HWND__ *Window; // rax
  IApplicationViewCollection *v13; // rdi
  const char *v14; // r9
  unsigned int v15; // edx
  HMONITOR v17; // rbx
  std::string *p_m_correlationVector; // rdx
  HRESULT DpiForMonitor; // eax
  char *v20; // rcx
  Microsoft::WRL::Details::Dummy v21; // r8
  __int64 v22; // rax
  HRESULT v23; // eax
  unsigned int v24; // edx
  int registerMethod; // [rsp+28h] [rbp-E0h]
  CSharePickerExperienceManager *registerMethoda; // [rsp+28h] [rbp-E0h]
  CSharePickerExperienceManager *unregisterMethod; // [rsp+30h] [rbp-D8h]
  Geometry::CRect resolutionScaledMonitorWorkAreaRect; // [rsp+78h] [rbp-90h] BYREF
  Geometry::CRect resolutionScaledParentWindowRect; // [rsp+88h] [rbp-80h] BYREF
  unsigned int unusedOutput; // [rsp+98h] [rbp-70h]
  int v31; // [rsp+9Ch] [rbp-6Ch]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > argsStr; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v33; // [rsp+B8h] [rbp-50h]
  _BYTE parentWindowRect[40]; // [rsp+C0h] [rbp-48h] OVERLAPPED BYREF
  std::string incrementedCV; // [rsp+F0h] [rbp-18h] BYREF
  _BYTE monitorInfo[44]; // [rsp+110h] [rbp+8h] OVERLAPPED BYREF
  void *retaddr; // [rsp+150h] [rbp+48h]

  *(_QWORD *)parentWindowRect = -2LL;
  ptr = this->m_serviceProvider.ptr_;
  p_m_messageService = (IObservableObjectArrayChanged **)&this->m_messageService;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_messageService);
  v4 = ptr->QueryService(
         ptr,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         (void **)p_m_messageService);
  if ( v4 >= 0 )
  {
    v4 = SmartCookie::Register<IImmersiveWindowMessageService,long (IImmersiveWindowMessageService::*)(unsigned int,IImmersiveWindowMessageNotification *,unsigned long *),long (IImmersiveWindowMessageService::*)(unsigned long),int,CSharePickerExperienceManager *>(
           &this->m_messageServiceCookie,
           *p_m_messageService,
           v5,
           v6,
           registerMethod,
           this);
    if ( v4 < 0 )
    {
      v7 = 189;
      goto LABEL_3;
    }
    v8 = this->m_serviceProvider.ptr_;
    p_m_viewCollection = &this->m_viewCollection;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewCollection);
    v4 = v8->QueryService(
           v8,
           &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
           &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
           (void **)&this->m_viewCollection.ptr_);
    if ( v4 < 0 )
    {
      v7 = 191;
      goto LABEL_3;
    }
    HIDWORD(registerMethoda) = HIDWORD(this);
    v4 = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),CSharePickerExperienceManager *>(
           &this->m_applicationViewChangesRegistrationCookie,
           p_m_viewCollection->ptr_,
           v10,
           v11);
    if ( v4 < 0 )
    {
      v7 = 196;
      goto LABEL_3;
    }
    while ( (GetWindowLongW(this->m_parentWindow, -20) & 0x40000) == 0 )
    {
      Window = GetWindow(this->m_parentWindow, 4u);
      if ( !Window )
        break;
      this->m_parentWindow = Window;
    }
    v13 = p_m_viewCollection->ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_parentView);
    v13->GetViewForHwnd(v13, this->m_parentWindow, &this->m_parentView.ptr_);
    *(_OWORD *)&parentWindowRect[8] = 0LL;
    if ( !GetWindowRect(this->m_parentWindow, (LPRECT)&parentWindowRect[8]) )
    {
      v15 = 205;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               v15,
               "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
               v14);
    }
    v17 = MonitorFromRect((LPCRECT)&parentWindowRect[8], 2u);
    if ( v17 == (HMONITOR)-1LL )
    {
      v15 = 208;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               v15,
               "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
               v14);
    }
    *(_DWORD *)&monitorInfo[8] = 40;
    memset_0(&monitorInfo[12], 0, 0x24uLL);
    if ( !GetMonitorInfoW(v17, (LPMONITORINFO)&monitorInfo[8]) )
    {
      v15 = 211;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               v15,
               "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
               v14);
    }
    *(_OWORD *)&parentWindowRect[24] = *(_OWORD *)&monitorInfo[28];
    p_m_correlationVector = &this->m_correlationVector;
    if ( this->m_correlationVector._Myres >= 0x10 )
      p_m_correlationVector = (std::string *)p_m_correlationVector->_Bx._Ptr;
    IncrementCorrelationVector((std::string *)&incrementedCV._Bx._Alias[8], p_m_correlationVector->_Bx._Buf);
    DpiForMonitor = GetDpiForMonitor(v17, 0LL, &resolutionScaledMonitorWorkAreaRect, &argsStr);
    v4 = DpiForMonitor;
    if ( DpiForMonitor < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xDBu,
        "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
        DpiForMonitor);
LABEL_33:
      std::string::_Tidy((std::string *)&incrementedCV._Bx._Alias[8], 1, 0LL);
      return v4;
    }
    *(_DWORD *)&parentWindowRect[8] -= *(_DWORD *)&parentWindowRect[24];
    *(_DWORD *)&parentWindowRect[16] -= *(_DWORD *)&parentWindowRect[24];
    *(_DWORD *)&parentWindowRect[20] -= *(_DWORD *)&parentWindowRect[28];
    *(_DWORD *)&parentWindowRect[12] -= *(_DWORD *)&parentWindowRect[28];
    Geometry::CRect::MulDiv(
      (Geometry::CRect *)&resolutionScaledParentWindowRect.right,
      (const tagRECT *)&parentWindowRect[8],
      96,
      resolutionScaledMonitorWorkAreaRect.left);
    Geometry::CRect::MulDiv(
      (Geometry::CRect *)&resolutionScaledMonitorWorkAreaRect.right,
      (const tagRECT *)&parentWindowRect[24],
      96,
      resolutionScaledMonitorWorkAreaRect.left);
    argsStr._cchStringData = 0LL;
    argsStr._cchStringDataCapacity = 0LL;
    v33 = 0LL;
    v20 = &incrementedCV._Bx._Buf[8];
    if ( *(_QWORD *)monitorInfo >= 0x10uLL )
      v20 = *(char **)&incrementedCV._Bx._Alias[8];
    LODWORD(unregisterMethod) = unusedOutput;
    LODWORD(registerMethoda) = resolutionScaledParentWindowRect.bottom;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
      (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&argsStr._cchStringData,
      L"%s %ld %ld %ld %ld %ld %ld %ld %ld %hs %d",
      L"Windows.Internal.ShellExperience.SharePicker",
      (unsigned int)resolutionScaledParentWindowRect.right,
      registerMethoda,
      unregisterMethod,
      v31,
      resolutionScaledMonitorWorkAreaRect.right,
      resolutionScaledMonitorWorkAreaRect.bottom,
      resolutionScaledParentWindowRect.left,
      resolutionScaledParentWindowRect.top,
      v20,
      this->m_isErrorFlow);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&parentWindowRect[24],
      (const wchar_t **)&argsStr._cchStringData,
      v21);
    v23 = CSingleViewShellExperience::SetArgs(&this->m_viewExperience, *(HSTRING__ **)(v22 + 24));
    v4 = v23;
    incrementedCV._Bx._Ptr = 0LL;
    if ( v23 >= 0 )
    {
      v23 = CSingleViewShellExperience::Show(&this->m_viewExperience, ShowPlaceMode);
      v4 = v23;
      if ( v23 >= 0 )
      {
        v4 = 0;
        goto LABEL_32;
      }
      v24 = 241;
    }
    else
    {
      v24 = 240;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v24,
      "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      v23);
LABEL_32:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&argsStr._cchStringData);
    goto LABEL_33;
  }
  v7 = 182;
LABEL_3:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v7,
    "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    v4);
  return v4;
}
