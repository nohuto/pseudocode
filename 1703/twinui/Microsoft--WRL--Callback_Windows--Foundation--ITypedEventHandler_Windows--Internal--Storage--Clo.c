/*
 * XREFs of Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher_____ptr64_Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____ptr64___lambda_0f6e9a20f0874bf986d263d5354de522___ @ 0x1802AACC8
 * Callers:
 *     ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@AEBVcloud_store_subscription_parameters@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x1802C0018 (--$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$u.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073110 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher_____ptr64_Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____ptr64___lambda_0f6e9a20f0874bf986d263d5354de522__2__1___lambda_0f6e9a20f0874bf986d263d5354de522___ @ 0x1802AE0EC (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--InvokeHelper_Windows--Founda_ea_1802AE0EC.c)
 */

Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *> > *__fastcall Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher_____ptr64_Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____ptr64___lambda_0f6e9a20f0874bf986d263d5354de522___(
        Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *> > *result,
        wil::cloud_store::subscribe_internal::__l2::<lambda_0f6e9a20f0874bf986d263d5354de522> *callback)
{
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *>,<lambda_0f6e9a20f0874bf986d263d5354de522>,2,-1> > *v3; // rax
  Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *> *ptr; // rdx
  Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *>,<lambda_0f6e9a20f0874bf986d263d5354de522>,2,-1> *v5; // rcx
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *>,<lambda_0f6e9a20f0874bf986d263d5354de522>,2,-1> > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher_____ptr64_Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____ptr64___lambda_0f6e9a20f0874bf986d263d5354de522__2__1___lambda_0f6e9a20f0874bf986d263d5354de522___(
         &resulta,
         callback);
  ptr = v3->ptr_;
  v3->ptr_ = 0LL;
  v5 = resulta.ptr_;
  result->ptr_ = ptr;
  if ( v5 )
  {
    resulta.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v5);
  }
  return result;
}
