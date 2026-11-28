/*
 * XREFs of ??$Callback@U?$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Windows@@@Foundation@Windows@@VCTraySettingsSingleton@NotificationsDataModel@SystemSettings@@PEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@3@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Windows@@@Foundation@Windows@@@01@PEAVCTraySettingsSingleton@NotificationsDataModel@SystemSettings@@P8345@EAAJPEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@Windows@@@Z@Z @ 0x1800C5848
 * Callers:
 *     ?OnSingletonInit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAJXZ @ 0x1800C7840 (-OnSingletonInit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IEventHandler_Windows::ApplicationModel::SuspendingEventArgs_____ptr64___lambda_78173540ef72584de1cded13f5b2ac9d__2_1_::InvokeHelper_Windows::Foundation::IEventHandler_Windows::ApplicationModel::SuspendingEventArgs_____ptr64___lambda_78173540ef72584de1cded13f5b2ac9d__2_1_ @ 0x1800C5E20 (Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--IEventHandler_Windows--ApplicationMod.c)
 */

__int64 *__fastcall Microsoft::WRL::Callback<Windows::Foundation::IEventHandler<Windows::ApplicationModel::SuspendingEventArgs *>,SystemSettings::NotificationsDataModel::CTraySettingsSingleton,IInspectable *,Windows::ApplicationModel::ISuspendingEventArgs *>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v3; // rbx
  void *v4; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v6[0] = a2;
  v3 = 0LL;
  v6[1] = SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSuspending;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v3 = Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IEventHandler_Windows::ApplicationModel::SuspendingEventArgs_____ptr64___lambda_78173540ef72584de1cded13f5b2ac9d__2_1_::InvokeHelper_Windows::Foundation::IEventHandler_Windows::ApplicationModel::SuspendingEventArgs_____ptr64___lambda_78173540ef72584de1cded13f5b2ac9d__2_1_(
           v4,
           v6);
  *a1 = v3;
  return a1;
}
