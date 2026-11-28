/*
 * XREFs of ?SendAppSwitchTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@W4SwitchLocation@PerfTrack@@W4SwitchInvokeMethod@4@@Z @ 0x18003B8A8
 * Callers:
 *     ?InvokeSwitchItem@AllUpViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x180017CB0 (-InvokeSwitchItem@AllUpViewController@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?InvokeSwitchItem@CAltTabViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x18003B6D0 (-InvokeSwitchItem@CAltTabViewController@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?InvokeSwitchItem@CSnapAssistViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x18042C630 (-InvokeSwitchItem@CSnapAssistViewController@@UEAAXPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?Instance@AppSwitchTelemetry@PerfTrack@@KAPEAV12@XZ @ 0x18003B928 (-Instance@AppSwitchTelemetry@PerfTrack@@KAPEAV12@XZ.c)
 *     ?AppSwitched_@AppSwitchTelemetry@PerfTrack@@QEAAXW4SwitchLocation@2@PEBGW4SwitchInvokeMethod@2@1@Z @ 0x18003B9B4 (-AppSwitched_@AppSwitchTelemetry@PerfTrack@@QEAAXW4SwitchLocation@2@PEBGW4SwitchInvokeMethod@2@1.c)
 *     ?ExtractAppId@SwitchItemTelemetry@@YAJPEAUISwitchItem@@PEAPEAG@Z @ 0x18003BAD4 (-ExtractAppId@SwitchItemTelemetry@@YAJPEAUISwitchItem@@PEAPEAG@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180165A70 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

__int64 __fastcall ViewHostTelemetry::SendAppSwitchTelemetry(SwitchItemTelemetry *a1, unsigned int a2)
{
  struct ISwitchItem *v4; // rax
  unsigned __int16 **v5; // r8
  int AppId; // ebx
  LPVOID v7; // rbx
  wil::TraceLoggingProvider *v8; // rax
  __int64 v9; // rcx
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  pv = 0LL;
  v4 = (struct ISwitchItem *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
  AppId = SwitchItemTelemetry::ExtractAppId(a1, v4, v5);
  if ( AppId >= 0 )
  {
    v7 = pv;
    v8 = PerfTrack::AppSwitchTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v8) )
    {
      PerfTrack::AppSwitchTelemetry::Instance();
      PerfTrack::AppSwitchTelemetry::AppSwitched_(v9, a2, v7, 0LL);
    }
    AppId = 0;
  }
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)AppId;
}
