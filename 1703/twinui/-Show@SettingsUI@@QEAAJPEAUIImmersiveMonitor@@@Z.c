/*
 * XREFs of ?Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803E0AF0
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x1803DFD80 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1801DABC4 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ??$As@UIObjectWithMonitor@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithMonitor@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803E0028 (--$As@UIObjectWithMonitor@@@-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     ??$As@UIPopupWindowAnimationTelemetry@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPopupWindowAnimationTelemetry@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803E0064 (--$As@UIPopupWindowAnimationTelemetry@@@-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ @ 0x1803E0988 (-RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ.c)
 *     ?SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ @ 0x1803E3FA0 (-SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ.c)
 */

__int64 __fastcall SettingsUI::Show(SettingsUI *this, IImmersiveMonitor *pMonitor)
{
  bool v3; // di
  DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v6; // rax
  bool v7; // zf
  Microsoft::WRL::ComPtr<IPopupWindow> *p_spHostWindow; // rdi
  int v9; // edi
  Microsoft::WRL::ComPtr<IPopupWindowAnimationTelemetry> spPopupWindowAnimationTelemetry; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IObjectWithMonitor> spMonitorPreference; // [rsp+50h] [rbp+18h] BYREF
  HWND__ *hwnd; // [rsp+58h] [rbp+20h] BYREF

  v3 = 1;
  DirectUI::Element::SetVisible(this, 1);
  Root = DirectUI::Element::GetRoot(this);
  v6 = element_cast<DirectUI::HWNDElement>(Root);
  if ( !v6 || !DirectUI::HWNDElement::ShowFocus(v6) )
    v3 = 0;
  v7 = !this->_fShowKeyFocus;
  this->_fInvokedByKeyboard = v3;
  if ( v7 && v3 )
    SettingsUI::RefreshShowKeyFocusState((AccountsSettingsUI *)this);
  spMonitorPreference.ptr_ = 0LL;
  p_spHostWindow = &this->_spHostWindow;
  if ( (int)Microsoft::WRL::ComPtr<IPopupWindow>::As<IObjectWithMonitor>(
              &this->_spHostWindow,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithMonitor> >)&spMonitorPreference) >= 0 )
    spMonitorPreference.ptr_->SetMonitor(spMonitorPreference.ptr_, pMonitor);
  spPopupWindowAnimationTelemetry.ptr_ = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IPopupWindow>::As<IPopupWindowAnimationTelemetry>(
              &this->_spHostWindow,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPopupWindowAnimationTelemetry> >)&spPopupWindowAnimationTelemetry) >= 0 )
    spPopupWindowAnimationTelemetry.ptr_->SetScenario(
      spPopupWindowAnimationTelemetry.ptr_,
      &ANIMTEL_GUID_SHOWSETTINGSPANECONTENT);
  if ( IUnknown_GetWindow(p_spHostWindow->ptr_, &hwnd) >= 0 )
    SetPropW(hwnd, L"Charm_ActionType_Prop", (HANDLE)5);
  v9 = p_spHostWindow->ptr_->Show(p_spHostWindow->ptr_);
  if ( v9 >= 0 )
    AccountsSettingsUI::SetDefaultFocusableElement((AccountsSettingsUI *)this);
  if ( spPopupWindowAnimationTelemetry.ptr_ )
    spPopupWindowAnimationTelemetry.ptr_->ClearScenario(spPopupWindowAnimationTelemetry.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopupWindowAnimationTelemetry);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMonitorPreference);
  return (unsigned int)v9;
}
