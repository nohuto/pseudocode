/*
 * XREFs of ??$Callback@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUHSTRING__@@@Foundation@Windows@@V_lambda_e507a00ecb27dddef30e05f0944927d4_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUHSTRING__@@@Foundation@Windows@@@01@V_lambda_e507a00ecb27dddef30e05f0944927d4_@@@Z @ 0x1803ABCF4
 * Callers:
 *     ?subscribe_with_id@cloud_store@wil@@AEAA?AV?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@PEAUHSTRING__@@W4cloud_store_change_types@2@V?$function@$$A6AXXZ@4@V?$function@$$A6AX_N@Z@4@@Z @ 0x1803D65C4 (-subscribe_with_id@cloud_store@wil@@AEAA-AV-$unique_ptr@Vcloud_store_data_watcher_t@details@wil@.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ??$Make@U?$InvokeHelper@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUHSTRING__@@@Foundation@Windows@@V_lambda_e507a00ecb27dddef30e05f0944927d4_@@$01@Details@WRL@Microsoft@@AEAV_lambda_e507a00ecb27dddef30e05f0944927d4_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUHSTRING__@@@Foundation@Windows@@V_lambda_e507a00ecb27dddef30e05f0944927d4_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_e507a00ecb27dddef30e05f0944927d4_@@@Z @ 0x1803ADB80 (--$Make@U-$InvokeHelper@U-$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@W.c)
 *     _lambda_e507a00ecb27dddef30e05f0944927d4_::__lambda_e507a00ecb27dddef30e05f0944927d4_ @ 0x1803C0AD8 (_lambda_e507a00ecb27dddef30e05f0944927d4_--__lambda_e507a00ecb27dddef30e05f0944927d4_.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,HSTRING__ *>,_lambda_e507a00ecb27dddef30e05f0944927d4_>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = (__int64 *)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,HSTRING__ *>,_lambda_e507a00ecb27dddef30e05f0944927d4_,2>,_lambda_e507a00ecb27dddef30e05f0944927d4_ &>(&v9);
  v6 = *v4;
  *v4 = 0LL;
  v7 = v9;
  *a1 = v6;
  if ( v7 )
  {
    v9 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v7,
      v5);
  }
  lambda_e507a00ecb27dddef30e05f0944927d4_::__lambda_e507a00ecb27dddef30e05f0944927d4_(a2);
  return a1;
}
