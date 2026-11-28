/*
 * XREFs of ?Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1804C85F0
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x1804C7890 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18002CAF4 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIObjectWithMonitor@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithMonitor@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804C7B0C (--$As@UIObjectWithMonitor@@@-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@.c)
 *     ??$As@UIPopupWindowAnimationTelemetry@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPopupWindowAnimationTelemetry@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804C7B50 (--$As@UIPopupWindowAnimationTelemetry@@@-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ @ 0x1804C85C4 (-SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ.c)
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ @ 0x1804CBA28 (-RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ.c)
 */

__int64 __fastcall SettingsUI::Show(SettingsUI *this, struct IImmersiveMonitor *a2)
{
  char v3; // di
  struct DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v6; // rax
  bool v7; // zf
  IUnknown **v8; // rdi
  int v9; // edi
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF
  HWND phwnd; // [rsp+58h] [rbp+20h] BYREF

  v3 = 1;
  DirectUI::Element::SetVisible(this, 1);
  Root = DirectUI::Element::GetRoot(this);
  v6 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>((__int64)Root);
  if ( !v6 || !DirectUI::HWNDElement::ShowFocus(v6) )
    v3 = 0;
  v7 = *((_BYTE *)this + 232) == 0;
  *((_BYTE *)this + 233) = v3;
  if ( v7 && v3 )
    SettingsUI::RefreshShowKeyFocusState(this);
  v12 = 0LL;
  v8 = (IUnknown **)((char *)this + 216);
  if ( (int)Microsoft::WRL::ComPtr<IPopupWindow>::As<IObjectWithMonitor>((_QWORD *)this + 27, &v12) >= 0 )
    (*(void (__fastcall **)(__int64, struct IImmersiveMonitor *))(*(_QWORD *)v12 + 24LL))(v12, a2);
  v11 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IPopupWindow>::As<IPopupWindowAnimationTelemetry>((_QWORD *)this + 27, &v11) >= 0 )
    (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v11 + 24LL))(v11, &unk_18067E368);
  if ( IUnknown_GetWindow(*v8, &phwnd) >= 0 )
    SetPropW(phwnd, L"Charm_ActionType_Prop", (HANDLE)5);
  v9 = ((__int64 (__fastcall *)(IUnknown *))(*v8)->__vftable[11].AddRef)(*v8);
  if ( v9 >= 0 )
    AccountsSettingsUI::SetDefaultFocusableElement(this);
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)v9;
}
