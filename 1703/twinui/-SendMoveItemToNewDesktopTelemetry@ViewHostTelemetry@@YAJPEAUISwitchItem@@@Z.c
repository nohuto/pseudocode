/*
 * XREFs of ?SendMoveItemToNewDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@@Z @ 0x18032A52C
 * Callers:
 *     ?MoveItemToNewDesktop@AllUpViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x180323840 (-MoveItemToNewDesktop@AllUpViewController@@UEAAXPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18004D2C4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800927F0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CD3F8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ExtractAppId@SwitchItemTelemetry@@YAJPEAUISwitchItem@@PEAPEAG@Z @ 0x180327658 (-ExtractAppId@SwitchItemTelemetry@@YAJPEAUISwitchItem@@PEAPEAG@Z.c)
 *     ??$MoveItemToNewDesktop@PEAG@MultitaskingViewTelemetry@@SAX$$QEAPEAG@Z @ 0x180329F3C (--$MoveItemToNewDesktop@PEAG@MultitaskingViewTelemetry@@SAX$$QEAPEAG@Z.c)
 */

__int64 __fastcall ViewHostTelemetry::SendMoveItemToNewDesktopTelemetry(ISwitchItem *pSwitchItem)
{
  wil::details::static_lazy<WindowManagementLogging> *v2; // rcx
  HRESULT AppId; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+18h]
  wchar_t *fPending; // [rsp+48h] [rbp+28h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > appUserModelId; // [rsp+50h] [rbp+30h] BYREF
  LPVOID Context; // [rsp+58h] [rbp+38h] BYREF

  InitOnceBeginInitialize(&`MultitaskingViewTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context);
  if ( (_DWORD)fPending )
  {
    qword_180685750 = (__int64)ImmersiveIconsLogging::`vftable';
    Context = &qword_180685750;
    atexit((int (__fastcall *)())lambda_4e92a466514511a8168cfdbd3e7cc271_::_lambda_invoker_cdecl_);
    qword_180685758 = (__int64)wil::details::static_lazy<WindowManagementLogging>::get(
                                 v2,
                                 (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
    byte_180685760 = 0;
    dword_180685764 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180685750 + 8))(&qword_180685750);
    InitOnceComplete(&`MultitaskingViewTelemetry::Instance'::`2'::wrapper, 0, &qword_180685750);
  }
  if ( !wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context) )
    return 0LL;
  appUserModelId.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &appUserModelId,
    0LL);
  AppId = SwitchItemTelemetry::ExtractAppId(pSwitchItem, &appUserModelId.m_ptr);
  v5 = AppId;
  if ( AppId >= 0 )
  {
    fPending = appUserModelId.m_ptr;
    MultitaskingViewTelemetry::MoveItemToNewDesktop<unsigned short *>((const wchar_t **)&fPending);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1Du,
      "shell\\twinui\\multitaskingview\\lib\\viewhosttelemetry.cpp",
      AppId);
  }
  if ( appUserModelId.m_ptr )
    CoTaskMemFree(appUserModelId.m_ptr);
  return v5;
}
