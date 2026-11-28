/*
 * XREFs of ?SendMoveItemToNewDesktopTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@@Z @ 0x18042EA88
 * Callers:
 *     ?MoveItemToNewDesktop@AllUpViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x18042BFE0 (-MoveItemToNewDesktop@AllUpViewController@@UEAAXPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?ExtractAppId@SwitchItemTelemetry@@YAJPEAUISwitchItem@@PEAPEAG@Z @ 0x18003BAD4 (-ExtractAppId@SwitchItemTelemetry@@YAJPEAUISwitchItem@@PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x18013BF0C (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180165A70 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?MoveItemToNewDesktop_@MultitaskingViewTelemetry@@QEBAXPEBG@Z @ 0x18042E880 (-MoveItemToNewDesktop_@MultitaskingViewTelemetry@@QEBAXPEBG@Z.c)
 */

__int64 __fastcall ViewHostTelemetry::SendMoveItemToNewDesktopTelemetry(
        ViewHostTelemetry *this,
        struct ISwitchItem *a2)
{
  wil::TraceLoggingProvider *v3; // rax
  unsigned __int16 **v5; // rax
  unsigned __int16 **v6; // r8
  int AppId; // eax
  unsigned int v8; // ebx
  const WCHAR *v9; // rbx
  wil::TraceLoggingProvider *v10; // rax
  MultitaskingViewTelemetry *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  v3 = MultitaskingViewTelemetry::Instance();
  if ( !wil::TraceLoggingProvider::IsEnabled_(v3) )
    return 0LL;
  pv = 0LL;
  v5 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pv);
  AppId = SwitchItemTelemetry::ExtractAppId(this, v5, v6);
  v8 = AppId;
  if ( AppId >= 0 )
  {
    v9 = (const WCHAR *)pv;
    v10 = MultitaskingViewTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v10) )
    {
      MultitaskingViewTelemetry::Instance();
      MultitaskingViewTelemetry::MoveItemToNewDesktop_(v11, v9);
    }
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\viewhosttelemetry.cpp",
      (const char *)(unsigned int)AppId);
  }
  if ( pv )
    CoTaskMemFree(pv);
  return v8;
}
