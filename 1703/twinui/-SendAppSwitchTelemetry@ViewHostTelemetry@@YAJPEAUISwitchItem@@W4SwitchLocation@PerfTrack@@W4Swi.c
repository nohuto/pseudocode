/*
 * XREFs of ?SendAppSwitchTelemetry@ViewHostTelemetry@@YAJPEAUISwitchItem@@W4SwitchLocation@PerfTrack@@W4SwitchInvokeMethod@4@@Z @ 0x18032A2E0
 * Callers:
 *     ?InvokeSwitchItem@CAltTabViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x1803206A0 (-InvokeSwitchItem@CAltTabViewController@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?InvokeSwitchItem@AllUpViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x180323260 (-InvokeSwitchItem@AllUpViewController@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?InvokeSwitchItem@CSnapAssistViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x180325DE0 (-InvokeSwitchItem@CSnapAssistViewController@@UEAAXPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CD3F8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?ExtractAppId@SwitchItemTelemetry@@YAJPEAUISwitchItem@@PEAPEAG@Z @ 0x180327658 (-ExtractAppId@SwitchItemTelemetry@@YAJPEAUISwitchItem@@PEAPEAG@Z.c)
 *     ??$AppSwitched@AEAW4SwitchLocation@PerfTrack@@PEAGAEAW4SwitchInvokeMethod@2@@AppSwitchTelemetry@PerfTrack@@SAXAEAW4SwitchLocation@1@$$QEAPEAGAEAW4SwitchInvokeMethod@1@@Z @ 0x180329D74 (--$AppSwitched@AEAW4SwitchLocation@PerfTrack@@PEAGAEAW4SwitchInvokeMethod@2@@AppSwitchTelemetry@.c)
 */

__int64 __fastcall ViewHostTelemetry::SendAppSwitchTelemetry(
        ISwitchItem *pSwitchItem,
        PerfTrack::SwitchLocation location,
        PerfTrack::SwitchInvokeMethod a3)
{
  int AppId; // ebx
  PerfTrack::SwitchInvokeMethod invokeMethod; // [rsp+20h] [rbp-18h] BYREF
  wchar_t *m_ptr; // [rsp+28h] [rbp-10h] BYREF
  PerfTrack::SwitchLocation v8; // [rsp+48h] [rbp+10h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > appUserModelId; // [rsp+58h] [rbp+20h] BYREF

  v8 = location;
  invokeMethod = Unknown;
  appUserModelId.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &appUserModelId,
    0LL);
  AppId = SwitchItemTelemetry::ExtractAppId(pSwitchItem, &appUserModelId.m_ptr);
  if ( AppId >= 0 )
  {
    m_ptr = appUserModelId.m_ptr;
    PerfTrack::AppSwitchTelemetry::AppSwitched<enum PerfTrack::SwitchLocation &,unsigned short *,enum PerfTrack::SwitchInvokeMethod &>(
      &v8,
      (const wchar_t **)&m_ptr,
      &invokeMethod);
    AppId = 0;
  }
  if ( appUserModelId.m_ptr )
    CoTaskMemFree(appUserModelId.m_ptr);
  return (unsigned int)AppId;
}
