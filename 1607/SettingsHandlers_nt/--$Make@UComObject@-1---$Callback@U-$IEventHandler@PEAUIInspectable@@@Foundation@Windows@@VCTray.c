/*
 * XREFs of ??$Make@UComObject@?1???$Callback@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VCTraySettingsSingleton@NotificationsDataModel@SystemSettings@@PEAUIInspectable@@PEAU7@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@23@PEAVCTraySettingsSingleton@NotificationsDataModel@SystemSettings@@P8567@EAAJPEAUIInspectable@@1@Z@Z@AEAPEAV567@AEAP8567@EAAJ11@Z@Details@WRL@Microsoft@@YA?AV?$ComPtr@UComObject@?1???$Callback@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VCTraySettingsSingleton@NotificationsDataModel@SystemSettings@@PEAUIInspectable@@PEAU7@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@23@PEAVCTraySettingsSingleton@NotificationsDataModel@SystemSettings@@P8567@EAAJPEAUIInspectable@@1@Z@Z@@12@AEAPEAVCTraySettingsSingleton@NotificationsDataModel@SystemSettings@@AEAP8456@EAAJPEAUIInspectable@@1@Z@Z @ 0x1800EA82C
 * Callers:
 *     ??$Callback@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VCTraySettingsSingleton@NotificationsDataModel@SystemSettings@@PEAUIInspectable@@PEAU7@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@01@PEAVCTraySettingsSingleton@NotificationsDataModel@SystemSettings@@P8345@EAAJPEAUIInspectable@@1@Z@Z @ 0x1800EA734 (--$Callback@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VCTraySettingsSingleton@Noti.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800109C0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Stor.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1800EAC98 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$IEventHandler@PEAUIInspectable@@@Fo.c)
 */

__int64 *__fastcall ___Make_UComObject__1____Callback_U__IEventHandler_PEAUIInspectable___Foundation_Windows__VCTraySettingsSingleton_NotificationsDataModel_SystemSettings__PEAUIInspectable__PEAU7__WRL_Microsoft__YA_AV__ComPtr_U__IEventHandler_PEAUIInspectable___Foundation_Windows___23_PEAVCTraySettingsSingleton_NotificationsDataModel_SystemSettings__P8567_EAAJPEAUIInspectable__1_Z_Z_AEAPEAV567_AEAP8567_EAAJ11_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_U__IEventHandler_PEAUIInspectable___Foundation_Windows__VCTraySettingsSingleton_NotificationsDataModel_SystemSettings__PEAUIInspectable__PEAU7__WRL_Microsoft__YA_AV__ComPtr_U__IEventHandler_PEAUIInspectable___Foundation_Windows___23_PEAVCTraySettingsSingleton_NotificationsDataModel_SystemSettings__P8567_EAAJPEAUIInspectable__1_Z_Z__12_AEAPEAVCTraySettingsSingleton_NotificationsDataModel_SystemSettings__AEAP8456_EAAJPEAUIInspectable__1_Z_Z(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // rdi

  *a1 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v8 = *a3;
    v9 = *a2;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v6);
    v7[2] = v9;
    *v7 = &`Microsoft::WRL::Callback<Windows::Foundation::IEventHandler<IInspectable *>,SystemSettings::NotificationsDataModel::CTraySettingsSingleton,IInspectable *,IInspectable *>'::`2'::ComObject::`vftable';
    v7[3] = v8;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(*a1);
    *a1 = (__int64)v7;
  }
  return a1;
}
