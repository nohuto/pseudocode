/*
 * XREFs of ??$Callback@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VColorSingleton@Personalization@SystemSettings@@PEAUIInspectable@@PEAU7@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@01@PEAVColorSingleton@Personalization@SystemSettings@@P8345@EAAJPEAUIInspectable@@1@Z@Z @ 0x180179058
 * Callers:
 *     ?OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801792B0 (-OnSingletonInit@ColorSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??$Make@UComObject@?1???$Callback@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VCVPNSettingSingleton@@PEAUIInspectable@@PEAU5@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@23@PEAVCVPNSettingSingleton@@P85@EAAJPEAUIInspectable@@1@Z@Z@AEAPEAV5@AEAP85@EAAJ11@Z@Details@WRL@Microsoft@@YA?AV?$ComPtr@UComObject@?1???$Callback@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VCVPNSettingSingleton@@PEAUIInspectable@@PEAU5@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@23@PEAVCVPNSettingSingleton@@P85@EAAJPEAUIInspectable@@1@Z@Z@@12@AEAPEAVCVPNSettingSingleton@@AEAP84@EAAJPEAUIInspectable@@1@Z@Z @ 0x1800A0D9C (--$Make@UComObject@-1---$Callback@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VCVPNS.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CB210 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAVSto_ea_1801CB210.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<Windows::Foundation::IEventHandler<IInspectable *>,SystemSettings::Personalization::ColorSingleton,IInspectable *,IInspectable *>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 *UComObject__1____Callback_U__IEventHandler_PEAUIInspectable___Foundation_Windows__VCVPNSettingSingleton__PEAUIInspectable__PEAU5__WRL_Microsoft__YA_AV__ComPtr_U__IEventHandler_PEAUIInspectable___Foundation_Windows___23_PEAVCVPNSettingSingleton__P85_EAAJPEAUIInspectable__1_Z_Z_AEAPEAV5_AEAP85_EAAJ11_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_U__IEventHandler_PEAUIInspectable___Foundation_Windows__VCVPNSettingSingleton__PEAUIInspectable__PEAU5__WRL_Microsoft__YA_AV__ComPtr_U__IEventHandler_PEAUIInspectable___Foundation_Windows___23_PEAVCVPNSettingSingleton__P85_EAAJPEAUIInspectable__1_Z_Z__12_AEAPEAVCVPNSettingSingleton__AEAP84_EAAJPEAUIInspectable__1_Z_Z; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 (__fastcall *v8[3])(SystemSettings::Personalization::ColorSingleton *__hidden, struct IInspectable *, struct IInspectable *); // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v9 = a2;
  v8[0] = SystemSettings::Personalization::ColorSingleton::OnThemeColorsChanged;
  UComObject__1____Callback_U__IEventHandler_PEAUIInspectable___Foundation_Windows__VCVPNSettingSingleton__PEAUIInspectable__PEAU5__WRL_Microsoft__YA_AV__ComPtr_U__IEventHandler_PEAUIInspectable___Foundation_Windows___23_PEAVCVPNSettingSingleton__P85_EAAJPEAUIInspectable__1_Z_Z_AEAPEAV5_AEAP85_EAAJ11_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_U__IEventHandler_PEAUIInspectable___Foundation_Windows__VCVPNSettingSingleton__PEAUIInspectable__PEAU5__WRL_Microsoft__YA_AV__ComPtr_U__IEventHandler_PEAUIInspectable___Foundation_Windows___23_PEAVCVPNSettingSingleton__P85_EAAJPEAUIInspectable__1_Z_Z__12_AEAPEAVCVPNSettingSingleton__AEAP84_EAAJPEAUIInspectable__1_Z_Z = ___Make_UComObject__1____Callback_U__IEventHandler_PEAUIInspectable___Foundation_Windows__VCVPNSettingSingleton__PEAUIInspectable__PEAU5__WRL_Microsoft__YA_AV__ComPtr_U__IEventHandler_PEAUIInspectable___Foundation_Windows___23_PEAVCVPNSettingSingleton__P85_EAAJPEAUIInspectable__1_Z_Z_AEAPEAV5_AEAP85_EAAJ11_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_U__IEventHandler_PEAUIInspectable___Foundation_Windows__VCVPNSettingSingleton__PEAUIInspectable__PEAU5__WRL_Microsoft__YA_AV__ComPtr_U__IEventHandler_PEAUIInspectable___Foundation_Windows___23_PEAVCVPNSettingSingleton__P85_EAAJPEAUIInspectable__1_Z_Z__12_AEAPEAVCVPNSettingSingleton__AEAP84_EAAJPEAUIInspectable__1_Z_Z(&v10, &v9, (__int64 *)v8);
  v5 = *UComObject__1____Callback_U__IEventHandler_PEAUIInspectable___Foundation_Windows__VCVPNSettingSingleton__PEAUIInspectable__PEAU5__WRL_Microsoft__YA_AV__ComPtr_U__IEventHandler_PEAUIInspectable___Foundation_Windows___23_PEAVCVPNSettingSingleton__P85_EAAJPEAUIInspectable__1_Z_Z_AEAPEAV5_AEAP85_EAAJ11_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_U__IEventHandler_PEAUIInspectable___Foundation_Windows__VCVPNSettingSingleton__PEAUIInspectable__PEAU5__WRL_Microsoft__YA_AV__ComPtr_U__IEventHandler_PEAUIInspectable___Foundation_Windows___23_PEAVCVPNSettingSingleton__P85_EAAJPEAUIInspectable__1_Z_Z__12_AEAPEAVCVPNSettingSingleton__AEAP84_EAAJPEAUIInspectable__1_Z_Z;
  *UComObject__1____Callback_U__IEventHandler_PEAUIInspectable___Foundation_Windows__VCVPNSettingSingleton__PEAUIInspectable__PEAU5__WRL_Microsoft__YA_AV__ComPtr_U__IEventHandler_PEAUIInspectable___Foundation_Windows___23_PEAVCVPNSettingSingleton__P85_EAAJPEAUIInspectable__1_Z_Z_AEAPEAV5_AEAP85_EAAJ11_Z_Details_WRL_Microsoft__YA_AV__ComPtr_UComObject__1____Callback_U__IEventHandler_PEAUIInspectable___Foundation_Windows__VCVPNSettingSingleton__PEAUIInspectable__PEAU5__WRL_Microsoft__YA_AV__ComPtr_U__IEventHandler_PEAUIInspectable___Foundation_Windows___23_PEAVCVPNSettingSingleton__P85_EAAJPEAUIInspectable__1_Z_Z__12_AEAPEAVCVPNSettingSingleton__AEAP84_EAAJPEAUIInspectable__1_Z_Z = 0LL;
  v6 = v10;
  *a1 = v5;
  if ( v6 )
  {
    v10 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v6);
  }
  return a1;
}
