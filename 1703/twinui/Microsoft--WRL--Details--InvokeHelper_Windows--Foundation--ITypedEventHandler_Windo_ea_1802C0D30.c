/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher_____ptr64_Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____ptr64___lambda_0f6e9a20f0874bf986d263d5354de522__2__1_::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher_____ptr64_Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____ptr64___lambda_0f6e9a20f0874bf986d263d5354de522__2__1_ @ 0x1802C0D30
 * Callers:
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher_____ptr64_Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____ptr64___lambda_0f6e9a20f0874bf986d263d5354de522__2__1___lambda_0f6e9a20f0874bf986d263d5354de522___ @ 0x1802AE0EC (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--InvokeHelper_Windows--Founda_ea_1802AE0EC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18038D33C (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 */

void __fastcall Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher_____ptr64_Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____ptr64___lambda_0f6e9a20f0874bf986d263d5354de522__2__1_::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher_____ptr64_Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____ptr64___lambda_0f6e9a20f0874bf986d263d5354de522__2__1_(
        wil::cloud_store::subscribe_internal::__l2::<lambda_0f6e9a20f0874bf986d263d5354de522> *callback,
        std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *a2)
{
  void (__fastcall *Impl)(); // rcx

  callback->typedCallback._Space._Pfn[0] = (void (__fastcall *)())Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
  *(_DWORD *)&callback->typedCallback._Space._Alias[12] = 1;
  callback->typedCallback._Space._Pfn[0] = (void (__fastcall *)())Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  callback[1].typedCallback._Space._Pfn[1] = 0LL;
  Impl = (void (__fastcall *)())a2->_Impl;
  if ( Impl )
  {
    if ( (char *)Impl == (char *)a2 )
    {
      callback[1].typedCallback._Space._Pfn[1] = (void (__fastcall *)())(*(__int64 (__fastcall **)(void (__fastcall *)(), char *))(*(_QWORD *)Impl + 8LL))(
                                                                          Impl,
                                                                          &callback->typedCallback._Space._Alias[16]);
      std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(a2);
    }
    else
    {
      callback[1].typedCallback._Space._Pfn[1] = Impl;
      a2->_Impl = 0LL;
    }
  }
  else
  {
    callback[1].typedCallback._Space._Pfn[1] = 0LL;
  }
  callback->typedCallback._Space._Pfn[0] = (void (__fastcall *)())Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher_____ptr64_Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____ptr64___lambda_0f6e9a20f0874bf986d263d5354de522__2__1_::_vftable_;
}
