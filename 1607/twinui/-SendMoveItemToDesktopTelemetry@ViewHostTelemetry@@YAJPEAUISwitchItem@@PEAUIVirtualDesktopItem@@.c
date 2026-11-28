/*
 * XREFs of ?SendMoveItemToDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z @ 0x18042E920
 * Callers:
 *     ?MoveItemToDesktop@AllUpViewController@@UEAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z @ 0x18042BEA0 (-MoveItemToDesktop@AllUpViewController@@UEAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ExtractAppId@SwitchItemTelemetry@@YAJPEAUISwitchItem@@PEAPEAG@Z @ 0x18003BAD4 (-ExtractAppId@SwitchItemTelemetry@@YAJPEAUISwitchItem@@PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x18013BF0C (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180165A70 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?MoveItemToDesktop_@MultitaskingViewTelemetry@@QEBAXPEBGAEBU_GUID@@@Z @ 0x18042E7BC (-MoveItemToDesktop_@MultitaskingViewTelemetry@@QEBAXPEBGAEBU_GUID@@@Z.c)
 */

__int64 __fastcall ViewHostTelemetry::SendMoveItemToDesktopTelemetry(
        ViewHostTelemetry *this,
        struct ISwitchItem *a2,
        struct IVirtualDesktopItem *a3)
{
  wil::TraceLoggingProvider *v5; // rax
  int v7; // eax
  int v8; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  _QWORD *v11; // rax
  unsigned __int16 **v12; // rax
  unsigned __int16 **v13; // r8
  int AppId; // eax
  const WCHAR *v15; // rbx
  wil::TraceLoggingProvider *v16; // rax
  MultitaskingViewTelemetry *v17; // rcx
  __int64 v18; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  struct _GUID v21; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v5 = MultitaskingViewTelemetry::Instance();
  if ( !wil::TraceLoggingProvider::IsEnabled_(v5) )
    return 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v7 = (**(__int64 (__fastcall ***)(struct ISwitchItem *, GUID *, __int64 *))a2)(
         a2,
         &GUID_9bdd4180_28ad_4e83_8414_eec3e7207b6d,
         &v18);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v11 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 72LL))(v18, &v20);
    v8 = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(*(_QWORD *)*v11 + 32LL))(*v11, &v21);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v20);
    if ( v8 >= 0 )
    {
      pv = 0LL;
      v12 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pv);
      AppId = SwitchItemTelemetry::ExtractAppId(this, v12, v13);
      v8 = AppId;
      if ( AppId >= 0 )
      {
        v15 = (const WCHAR *)pv;
        v16 = MultitaskingViewTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v16) )
        {
          MultitaskingViewTelemetry::Instance();
          MultitaskingViewTelemetry::MoveItemToDesktop_(v17, v15, &v21);
        }
        v8 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\viewhosttelemetry.cpp",
          (const char *)(unsigned int)AppId);
      }
      if ( pv )
        CoTaskMemFree(pv);
      goto LABEL_15;
    }
    v9 = (unsigned int)v8;
    v10 = 15LL;
  }
  else
  {
    v9 = (unsigned int)v7;
    v10 = 12LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\viewhosttelemetry.cpp",
    (const char *)v9);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)v8;
}
