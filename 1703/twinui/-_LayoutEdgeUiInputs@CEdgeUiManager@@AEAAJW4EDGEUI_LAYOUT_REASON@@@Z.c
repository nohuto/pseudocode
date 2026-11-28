/*
 * XREFs of ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180086D20
 * Callers:
 *     ?InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180008F50 (-InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180009000 (-InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z.c)
 *     CAsyncCallbackWithLambda__lambda_ba72be28aed79d01121e4b083e770572___::Invoke @ 0x180027900 (CAsyncCallbackWithLambda__lambda_ba72be28aed79d01121e4b083e770572___--Invoke.c)
 *     ?NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z @ 0x180086230 (-NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z.c)
 *     ?NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180086490 (-NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 *     ?WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z @ 0x180086590 (-WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z @ 0x1800865C0 (-OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z.c)
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800866C0 (-SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800D1B30 (-OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     ?FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z @ 0x18024FCA0 (-FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z.c)
 *     ?HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z @ 0x1802503C0 (-HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x180250480 (-ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z.c)
 *     ?TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1802506B0 (-TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?CanBeVisibleForInputObservation@CEdgeUiInput@@UEAA_NW4EDGEUI_INDEX@@@Z @ 0x180009E10 (-CanBeVisibleForInputObservation@CEdgeUiInput@@UEAA_NW4EDGEUI_INDEX@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetOuterWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z @ 0x180074A40 (-GetOuterWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z.c)
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x180086260 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ.c)
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z @ 0x180087294 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z.c)
 *     ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x180087FB0 (-RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z.c)
 *     ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z @ 0x180088080 (-SetVisible@CEdgeUiInput@@UEAAJ_N@Z.c)
 *     ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x1800882C0 (-Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180126DE8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::_LayoutEdgeUiInputs(CEdgeUiManager *this, EDGEUI_LAYOUT_REASON layoutReason)
{
  IImmersiveLayout *ptr; // rcx
  EDGEUI_LAYOUT_REASON v4; // r12d
  __int64 result; // rax
  __int64 (__fastcall *GetOuterWorkAreaForBand)(CLayoutManager *, unsigned int, tagRECT *); // rax
  bool v7; // di
  CEdgeUiManager::EdgeInputEnableState v8; // eax
  NTSTATUS v9; // eax
  signed int v10; // eax
  bool v11; // sf
  unsigned __int64 celem; // rsi
  unsigned __int64 v13; // rbx
  bool v14; // di
  LANGID ThreadUILanguage_0; // ax
  BOOL v16; // ebp
  IEdgeUiInput *v17; // rcx
  IImmersiveSettingsCache *v18; // rdx
  void (__fastcall *RefreshSettings)(IEdgeUiInput *, IImmersiveSettingsCache *); // rax
  Microsoft::WRL::ComPtr<IEdgeUiInput> *rgInputs; // rsi
  __int64 v21; // r14
  Microsoft::WRL::ComPtr<IEdgeUiInput> *v22; // rbx
  CEdgeUiInput *v23; // rcx
  HRESULT (__fastcall *Position)(IEdgeUiInput *, const tagRECT *, EDGEUI_LAYOUT_REASON, bool); // rax
  __int64 v25; // rdx
  unsigned __int64 v26; // rbp
  EDGEUI_INDEX v27; // r12d
  CEdgeUiInput *v28; // r13
  unsigned __int64 v29; // rdi
  IEdgeUiInput *v30; // r14
  IEdgeUiInput *v31; // rcx
  IEdgeUiInput_vtbl *v32; // rax
  int v33; // ebx
  unsigned int (__fastcall *v34)(Microsoft::WRL::Details::ModuleBase *); // rax
  __int64 v35; // r10
  unsigned int (__fastcall *DecrementObjectCount)(Microsoft::WRL::Details::ModuleBase *); // rax
  __int64 v37; // r10
  char (__fastcall *QueryInterface)(CEdgeUiInput *, EDGEUI_INDEX); // rax
  unsigned __int8 CanBeVisibleForInputObservation; // al
  CEdgeUiInput *v40; // rcx
  HRESULT (__fastcall *SetVisible)(IEdgeUiInput *, bool); // rax
  bool v42; // [rsp+30h] [rbp-88h]
  int CallbackContext; // [rsp+34h] [rbp-84h] BYREF
  unsigned int v44; // [rsp+38h] [rbp-80h]
  unsigned int ChangeStamp[2]; // [rsp+40h] [rbp-78h] BYREF
  EDGEUI_LAYOUT_REASON v46; // [rsp+48h] [rbp-70h]
  volatile int *v47; // [rsp+50h] [rbp-68h] BYREF
  Microsoft::WRL::ComPtr<IEdgeUiInput> *v48; // [rsp+58h] [rbp-60h]
  __int64 v49; // [rsp+60h] [rbp-58h]
  tagRECT rcArea; // [rsp+68h] [rbp-50h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]

  v46 = layoutReason;
  ptr = this->_spLayout.ptr_;
  v4 = layoutReason;
  if ( !ptr )
    return 2147943568LL;
  GetOuterWorkAreaForBand = (__int64 (__fastcall *)(CLayoutManager *, unsigned int, tagRECT *))ptr->GetOuterWorkAreaForBand;
  if ( GetOuterWorkAreaForBand == CLayoutManager::GetOuterWorkAreaForBand )
    result = CLayoutManager::GetOuterWorkAreaForBand((CLayoutManager *)ptr, 7u, &rcArea);
  else
    result = GetOuterWorkAreaForBand((CLayoutManager *)ptr, 7u, &rcArea);
  v44 = result;
  if ( (int)result < 0 )
    return result;
  v7 = 1;
  CallbackContext = 1;
  if ( (int)PolicyManager_GetPolicyInt(L"LockDown", L"AllowEdgeSwipe", &CallbackContext) >= 0 )
    v7 = CallbackContext == 1;
  v8 = Disabled;
  if ( v7
    && !this->_fSysDialogIsUp
    && !this->_fFSIAIsUp
    && !this->_fTouchDisabledFromPreference
    && !this->_fLockscreenActive )
  {
    CallbackContext = 0;
    v9 = RtlQueryWnfStateData(
           ChangeStamp,
           WNF_TMCN_ISTABLETMODE,
           TabletModeHelpers::QueryTabletModeCallback,
           &CallbackContext,
           0LL);
    v10 = RtlNtStatusToDosError(v9);
    v11 = v10 < 0;
    if ( v10 > 0 )
    {
      v10 = (unsigned __int16)v10 | 0x80070000;
      v11 = v10 < 0;
    }
    if ( v11 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x30u, "internal\\Shell\\private\\inc\\TabletModeHelpers.h", v10);
    }
    else if ( CallbackContext == 1 )
    {
LABEL_20:
      v8 = Enabled;
      goto LABEL_21;
    }
    v8 = 2;
    if ( this->_fFullscreenPositionerActive )
      goto LABEL_20;
  }
LABEL_21:
  if ( v8 != this->_edgeInputEnableState )
  {
    celem = this->_rgPointerDevices._celem;
    v13 = 0LL;
    for ( this->_edgeInputEnableState = v8; v13 < celem; ++v13 )
      CEdgeUiManager::_RegisterForEdgeGestureWithDevice(this, this->_rgPointerDevices._parray[v13]);
  }
  v14 = !this->_fFullscreenDesktopWindowIsUp && !this->_fSysDialogIsUp && !this->_fLockscreenActive && v7;
  v42 = v14;
  ThreadUILanguage_0 = GetThreadUILanguage_0();
  CallbackContext = 0;
  v16 = 0;
  if ( GetLocaleInfoW(ThreadUILanguage_0, 0x20000070u, (LPWSTR)ChangeStamp, 2) > 0 )
  {
    LOBYTE(v16) = ChangeStamp[0] == 1;
    CallbackContext = v16;
  }
  if ( (v4 & 0xFFFFFFF7) == 0 )
  {
    v17 = this->_rgInputs[0].ptr_;
    v18 = this->_spImmersiveSettingsCache.ptr_;
    RefreshSettings = v17->RefreshSettings;
    if ( (char *)RefreshSettings == (char *)CEdgeUiInput::RefreshSettings )
      CEdgeUiInput::RefreshSettings((CEdgeUiInput *)v17, v18);
    else
      RefreshSettings(v17, v18);
  }
  rgInputs = this->_rgInputs;
  v21 = 9LL;
  v22 = this->_rgInputs;
  v49 = 9LL;
  v48 = this->_rgInputs;
  do
  {
    v23 = (CEdgeUiInput *)v22->ptr_;
    Position = v22->ptr_->Position;
    if ( (char *)Position == (char *)CEdgeUiInput::Position )
      CEdgeUiInput::Position(v23, &rcArea, v4, v16);
    else
      Position((IEdgeUiInput *)v23, &rcArea, v4, v16);
    v25 = v14;
    v26 = 0LL;
    if ( v14 )
    {
      while ( 1 )
      {
        if ( v26 >= this->_rgInputObservers._celem )
          goto LABEL_67;
        v27 = EDGEIDX_UNKNOWN;
        v28 = (CEdgeUiInput *)v22->ptr_;
        v29 = 0LL;
        v30 = this->_rgInputObservers._parray[v26].ptr_;
        while ( 1 )
        {
          v31 = rgInputs->ptr_;
          if ( rgInputs->ptr_ && v30 )
          {
            if ( v31 == v30 )
              goto LABEL_62;
            v32 = v31->__vftable;
            v47 = 0LL;
            *(_QWORD *)ChangeStamp = 0LL;
            if ( v32->QueryInterface(v31, &GUID_00000000_0000_0000_c000_000000000046, (void **)&v47) >= 0 )
              break;
          }
LABEL_60:
          ++v29;
          ++rgInputs;
          if ( v29 >= 9 )
            goto LABEL_63;
        }
        v33 = v30->QueryInterface(v30, &GUID_00000000_0000_0000_c000_000000000046, (void **)ChangeStamp);
        if ( v33 >= 0 )
        {
          v34 = *(unsigned int (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(**(_QWORD **)ChangeStamp + 16LL);
          if ( (char *)v34 != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            goto LABEL_52;
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((volatile int *)(*(_QWORD *)ChangeStamp + 76LL)) )
          {
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v35 + 40LL))(v35, 1LL);
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              break;
          }
        }
LABEL_53:
        DecrementObjectCount = *(unsigned int (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v47 + 16LL);
        if ( (char *)DecrementObjectCount != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          goto LABEL_57;
        if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(v47 + 19) )
        {
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v37 + 40LL))(v37, 1LL);
          if ( Microsoft::WRL::Details::ModuleBase::module_ )
          {
            DecrementObjectCount = Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
LABEL_57:
            ((void (*)(void))DecrementObjectCount)();
          }
        }
        if ( v33 < 0 || v47 != *(volatile int **)ChangeStamp )
          goto LABEL_60;
LABEL_62:
        v27 = (int)v29;
LABEL_63:
        QueryInterface = (char (__fastcall *)(CEdgeUiInput *, EDGEUI_INDEX))v28->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IEdgeUiInputHintHost,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil> > > > > > > >,0,1>::CWRLObjectWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::IObjectWithSite::IUnknown::__vftable[2].QueryInterface;
        if ( QueryInterface == CEdgeUiInput::CanBeVisibleForInputObservation )
          CanBeVisibleForInputObservation = CEdgeUiInput::CanBeVisibleForInputObservation(v28, v27);
        else
          CanBeVisibleForInputObservation = QueryInterface(v28, v27);
        v22 = v48;
        rgInputs = this->_rgInputs;
        ++v26;
        v25 = CanBeVisibleForInputObservation;
        if ( !CanBeVisibleForInputObservation )
        {
LABEL_67:
          v14 = v42;
          v21 = v49;
          v4 = v46;
          goto LABEL_68;
        }
      }
      v34 = Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
LABEL_52:
      ((void (*)(void))v34)();
      goto LABEL_53;
    }
LABEL_68:
    v40 = (CEdgeUiInput *)v22->ptr_;
    SetVisible = v22->ptr_->SetVisible;
    if ( (char *)SetVisible == (char *)CEdgeUiInput::SetVisible )
      CEdgeUiInput::SetVisible(v40, v25);
    else
      SetVisible((IEdgeUiInput *)v40, v25);
    LOBYTE(v16) = CallbackContext;
    ++v22;
    --v21;
    v48 = v22;
    v49 = v21;
  }
  while ( v21 );
  CEdgeUiManager::UpdateEdgeWindowZorder((CEdgeUiManager *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,ITabletModeChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,1>);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &EdgeUi_Inputs_Layout_Complete);
  return v44;
}
