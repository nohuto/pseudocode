/*
 * XREFs of ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x18029D3DC
 * Callers:
 *     ?LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ @ 0x18028CCBC (-LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800EF410 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@AEBVcloud_store_subscription_parameters@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x180298664 (--$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$u.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG@Z @ 0x180299564 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG@Z.c)
 *     ??_Gcloud_store_data_watcher_t@details@wil@@QEAAPEAXI@Z @ 0x18029B79C (--_Gcloud_store_data_watcher_t@details@wil@@QEAAPEAXI@Z.c)
 *     ?_Reset@?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@IEAAXAEBV12@@Z @ 0x1802E00A8 (-_Reset@-$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U.c)
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x1802E1534 (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall AppCustomizedMenuMap::LoadSettingsDataOnDemand(AppCustomizedMenuMap *this)
{
  Windows::Internal::Storage::Cloud::PartitionKind v2; // edx
  const wchar_t *v3; // r8
  char *v4; // rax
  const Windows::Data::Platform::ItemReference<Windows::Data::Input::RadialControllerSettings> *v5; // r9
  std::unique_ptr<wil::details::cloud_store_data_watcher_t> *v6; // rsi
  std::unique_ptr<wil::details::cloud_store_data_watcher_t> *p_settingsWatcher; // rdi
  wil::details::cloud_store_data_watcher_t *Myptr; // rbx
  wil::details::cloud_store_data_watcher_t *v9; // rcx
  __int128 v11; // [rsp+30h] [rbp-49h] BYREF
  std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> _Right; // [rsp+40h] [rbp-39h] BYREF
  __int64 v13; // [rsp+60h] [rbp-19h]
  std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> v14; // [rsp+68h] [rbp-11h] BYREF
  wil::cloud_store cloudStore; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::cloud_store_data_watcher_t *v16; // [rsp+F0h] [rbp+77h] BYREF
  std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *p_Right; // [rsp+F8h] [rbp+7Fh]

  v13 = -2LL;
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alcustomizedappstate.cpp",
    "na",
    0xFBu,
    "AppCustomizedMenuMap::Initialize");
  wil::cloud_store::cloud_store(&cloudStore, v2, v3);
  p_Right = &_Right;
  *(_QWORD *)&v11 = this;
  *((_QWORD *)&v11 + 1) = &cloudStore;
  _Right._Impl = 0LL;
  v4 = (char *)operator new(0x20uLL);
  if ( !v4 )
    std::_Xbad_alloc();
  *(_QWORD *)v4 = std::_Func_impl_std::_Callable_obj__lambda_50480b72107e79803bd9de45e538a971__0__std::allocator_std::_Func_class_void_wil::cloud_store_notification_Windows::Data::Input::RadialControllerSettings______ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_wil::cloud_store_notification_Windows::Data::Input::RadialControllerSettings______ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_vftable_;
  *(_OWORD *)(v4 + 8) = v11;
  _Right._Impl = (std::_Func_base<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)v4;
  LODWORD(v11) = 268435463;
  *((_QWORD *)&v11 + 1) = -1LL;
  p_Right = &v14;
  v14._Impl = 0LL;
  std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Reset(
    &v14,
    &_Right);
  v6 = wil::cloud_store::subscribe_internal<Windows::Data::Input::RadialControllerSettings>(
         &cloudStore,
         (std::unique_ptr<wil::details::cloud_store_data_watcher_t> *)&v16,
         (const Windows::Data::Platform::ItemReference<Windows::Data::Input::RadialControllerSettings> *)&v11,
         v5,
         &v14);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy((std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&_Right);
  std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy((std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&_Right);
  p_settingsWatcher = &this->_settingsWatcher;
  if ( p_settingsWatcher != v6 )
  {
    Myptr = v6->_Myptr;
    v6->_Myptr = 0LL;
    v9 = p_settingsWatcher->_Myptr;
    if ( Myptr != p_settingsWatcher->_Myptr )
    {
      if ( v9 )
        wil::details::cloud_store_data_watcher_t::`scalar deleting destructor'(v9);
      p_settingsWatcher->_Myptr = Myptr;
    }
  }
  if ( v16 )
    wil::details::cloud_store_data_watcher_t::`scalar deleting destructor'(v16);
  if ( cloudStore.m_partitionId.m_ptr._Rep )
    std::_Ref_count_base::_Decref(cloudStore.m_partitionId.m_ptr._Rep);
  if ( cloudStore.m_sharedState._Rep )
    std::_Ref_count_base::_Decref(cloudStore.m_sharedState._Rep);
  return 0LL;
}
