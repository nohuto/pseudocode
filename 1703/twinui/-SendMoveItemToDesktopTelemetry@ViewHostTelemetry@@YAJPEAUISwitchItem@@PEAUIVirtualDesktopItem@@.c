/*
 * XREFs of ?SendMoveItemToDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z @ 0x18032A350
 * Callers:
 *     ?MoveItemToDesktop@AllUpViewController@@UEAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z @ 0x180323710 (-MoveItemToDesktop@AllUpViewController@@UEAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CD3F8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ExtractAppId@SwitchItemTelemetry@@YAJPEAUISwitchItem@@PEAPEAG@Z @ 0x180327658 (-ExtractAppId@SwitchItemTelemetry@@YAJPEAUISwitchItem@@PEAPEAG@Z.c)
 *     ??$MoveItemToDesktop@PEAGAEAU_GUID@@@MultitaskingViewTelemetry@@SAX$$QEAPEAGAEAU_GUID@@@Z @ 0x180329E60 (--$MoveItemToDesktop@PEAGAEAU_GUID@@@MultitaskingViewTelemetry@@SAX$$QEAPEAGAEAU_GUID@@@Z.c)
 */

__int64 __fastcall ViewHostTelemetry::SendMoveItemToDesktopTelemetry(
        ISwitchItem *pSwitchItem,
        IVirtualDesktopItem *pVirtualDesktopItem)
{
  wil::details::static_lazy<WindowManagementLogging> *v4; // rcx
  int v6; // eax
  int v7; // ebx
  HRESULT v8; // r9d
  unsigned int v9; // edx
  Microsoft::WRL::ComPtr<IVirtualDesktop> *v10; // rax
  HRESULT AppId; // eax
  LPVOID Context; // [rsp+20h] [rbp-40h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > appUserModelId; // [rsp+28h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopItemInternal> spVirtualDesktopItem; // [rsp+30h] [rbp-30h] BYREF
  int fPending; // [rsp+38h] [rbp-28h] BYREF
  _GUID desktopId; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  InitOnceBeginInitialize(&`MultitaskingViewTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_180685750 = (__int64)ImmersiveIconsLogging::`vftable';
    Context = &qword_180685750;
    atexit((int (__fastcall *)())lambda_4e92a466514511a8168cfdbd3e7cc271_::_lambda_invoker_cdecl_);
    qword_180685758 = (__int64)wil::details::static_lazy<WindowManagementLogging>::get(
                                 v4,
                                 (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
    byte_180685760 = 0;
    dword_180685764 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180685750 + 8))(&qword_180685750);
    InitOnceComplete(&`MultitaskingViewTelemetry::Instance'::`2'::wrapper, 0, &qword_180685750);
  }
  if ( !wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
    return 0LL;
  spVirtualDesktopItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spVirtualDesktopItem);
  v6 = pVirtualDesktopItem->QueryInterface(
         pVirtualDesktopItem,
         &GUID_9bdd4180_28ad_4e83_8414_eec3e7207b6d,
         (void **)&spVirtualDesktopItem);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v10 = spVirtualDesktopItem.ptr_->GetVirtualDesktop(spVirtualDesktopItem.ptr_, &Context);
    v7 = v10->ptr_->GetID(v10->ptr_, &desktopId);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)&Context);
    if ( v7 >= 0 )
    {
      appUserModelId.m_ptr = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        &appUserModelId,
        0LL);
      AppId = SwitchItemTelemetry::ExtractAppId(pSwitchItem, &appUserModelId.m_ptr);
      v7 = AppId;
      if ( AppId >= 0 )
      {
        Context = appUserModelId.m_ptr;
        MultitaskingViewTelemetry::MoveItemToDesktop<unsigned short *,_GUID &>((const wchar_t **)&Context, &desktopId);
        v7 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x12u,
          "shell\\twinui\\multitaskingview\\lib\\viewhosttelemetry.cpp",
          AppId);
      }
      if ( appUserModelId.m_ptr )
        CoTaskMemFree(appUserModelId.m_ptr);
      goto LABEL_15;
    }
    v8 = v7;
    v9 = 15;
  }
  else
  {
    v8 = v6;
    v9 = 12;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\multitaskingview\\lib\\viewhosttelemetry.cpp",
    v8);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spVirtualDesktopItem);
  return (unsigned int)v7;
}
