/*
 * XREFs of ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@AEBVcloud_store_subscription_parameters@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x1802C0018
 * Callers:
 *     ??$subscribe@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@Vcloud_store_subscription_parameters@1@V?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x1802BFF78 (--$subscribe@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@QEAA-AV-$unique_ptr.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18018A60C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher_____ptr64_Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____ptr64___lambda_0f6e9a20f0874bf986d263d5354de522___ @ 0x1802AACC8 (Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal--Storage--Clo.c)
 *     ??$get_type_name@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@XZ @ 0x1802BDC04 (--$get_type_name@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$unique.c)
 *     ??$validate_cloud_store_data_reference@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1802C07F8 (--$validate_cloud_store_data_reference@URadialControllerSettings@Input@Data@Windows@@@cloud_stor.c)
 *     ??0cloud_store_data_watcher_t@details@wil@@QEAA@PEAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAVCloudStoreDataChangedEventArgs@2345@@Foundation@7@@Z @ 0x1802C2C40 (--0cloud_store_data_watcher_t@details@wil@@QEAA@PEAUICloudStoreDataWatcher@Cloud@Storage@Interna.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1802CE5B8 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ?_Reset@?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@IEAAXAEBV12@@Z @ 0x18030BB08 (-_Reset@-$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U.c)
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18038D33C (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 */

// Hidden C++ exception states: #wind=7
std::unique_ptr<wil::details::cloud_store_data_watcher_t> *__fastcall wil::cloud_store::subscribe_internal<Windows::Data::Input::RadialControllerSettings>(
        wil::cloud_store *this,
        std::unique_ptr<wil::details::cloud_store_data_watcher_t> *result,
        const Windows::Data::Platform::ItemReference<Windows::Data::Input::RadialControllerSettings> *parameters,
        const Windows::Data::Platform::ItemReference<Windows::Data::Input::RadialControllerSettings> *typedCallback,
        std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *_Right)
{
  wil::cloud_store_change_kinds v8; // r13d
  Windows::Internal::Storage::Cloud::ICloudStore *m_ptr; // r15
  wil::cloud_store *v10; // rcx
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *v11; // r14
  std::_Ref_count_base_vtbl *v12; // rcx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t> > > *Ptr; // rax
  HSTRING__ *v14; // r8
  HRESULT v15; // eax
  Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *> *v16; // rax
  Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *> *v17; // rbx
  Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *watcher; // [rsp+58h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *> > typedEventHandler; // [rsp+60h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *> > resulta; // [rsp+68h] [rbp-41h] BYREF
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t> > > > > instanceId; // [rsp+70h] [rbp-39h] BYREF
  std::_Ref_count_base *v23; // [rsp+80h] [rbp-29h]
  __int64 v24; // [rsp+88h] [rbp-21h]
  std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *v25; // [rsp+90h] [rbp-19h]
  std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> v26; // [rsp+98h] [rbp-11h] BYREF
  void *retaddr; // [rsp+100h] [rbp+57h]

  v24 = -2LL;
  v25 = _Right;
  LODWORD(instanceId.m_ptr._Ptr) = 0;
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Input::RadialControllerSettings>(
    this,
    (wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t> > > > > *)&instanceId.m_ptr._Rep,
    parameters);
  resulta.ptr_ = (Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *> *)&v26;
  v26._Impl = 0LL;
  std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
    &v26,
    _Right);
  Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Storage::Cloud::CloudStoreDataWatcher_____ptr64_Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs_____ptr64___lambda_0f6e9a20f0874bf986d263d5354de522___(
    &resulta,
    (wil::cloud_store::subscribe_internal::__l2::<lambda_0f6e9a20f0874bf986d263d5354de522> *)&v26);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy((std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&v26);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy((std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&v26);
  watcher = 0LL;
  v8 = *(_DWORD *)parameters->referenceName._Bx._Buf;
  m_ptr = wil::details::shared_cloud_store_state::get_cloud_store(this->m_sharedState._Ptr)->m_ptr;
  v11 = wil::cloud_store::get_type_name<Windows::Data::Input::RadialControllerSettings>(
          v10,
          (wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)&typedEventHandler);
  watcher = 0LL;
  if ( instanceId.m_ptr._Rep )
    v12 = instanceId.m_ptr._Rep->__vftable;
  else
    v12 = 0LL;
  Ptr = this->m_partitionId.m_ptr._Ptr;
  if ( Ptr )
    v14 = Ptr->m_ptr;
  else
    v14 = 0LL;
  v15 = m_ptr->CreateWatcher(
          m_ptr,
          (Windows::Internal::Storage::Cloud::PartitionKind)this->m_partitionKind,
          v14,
          (HSTRING__ *)v11->_Myptr,
          (HSTRING__ *)v12,
          (Windows::Internal::Storage::Cloud::CloudDataChangeKinds)v8,
          *(_QWORD *)&parameters->referenceName._Bx._Alias[8],
          &watcher);
  if ( v15 < 0 )
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x366u, "internal\\sdk\\inc\\wil\\clouddata.h", v15);
  if ( typedEventHandler.ptr_ )
    WindowsDeleteString((HSTRING)typedEventHandler.ptr_);
  v16 = (Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *> *)operator new(0x18uLL);
  typedEventHandler.ptr_ = v16;
  v17 = resulta.ptr_;
  if ( v16 )
    wil::details::cloud_store_data_watcher_t::cloud_store_data_watcher_t(
      (wil::details::cloud_store_data_watcher_t *)v16,
      watcher,
      resulta.ptr_);
  result->_Myptr = (wil::details::cloud_store_data_watcher_t *)v16;
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&watcher);
  if ( v17 )
    v17->Release(v17);
  if ( v23 )
    std::_Ref_count_base::_Decref(v23);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy((std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)_Right);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy((std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)_Right);
  return result;
}
