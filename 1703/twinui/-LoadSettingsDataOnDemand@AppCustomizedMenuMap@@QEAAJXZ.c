/*
 * XREFs of ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x1802C6F74
 * Callers:
 *     ?LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ @ 0x1802A4000 (-LoadSettingsDataOnDemand@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800FF3E0 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$subscribe@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@Vcloud_store_subscription_parameters@1@V?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x1802BFF78 (--$subscribe@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@QEAA-AV-$unique_ptr.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG@Z @ 0x1802C2B64 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG@Z.c)
 *     ??_Gcloud_store_data_watcher_t@details@wil@@QEAAPEAXI@Z @ 0x1802C5FF8 (--_Gcloud_store_data_watcher_t@details@wil@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::LoadSettingsDataOnDemand(AppCustomizedMenuMap *this)
{
  Windows::Internal::Storage::Cloud::PartitionKind v2; // edx
  const wchar_t *v3; // r8
  char *v4; // rax
  std::unique_ptr<wil::details::cloud_store_data_watcher_t> *v5; // rax
  std::unique_ptr<wil::details::cloud_store_data_watcher_t> *p_settingsWatcher; // rdi
  wil::details::cloud_store_data_watcher_t *Myptr; // rbx
  wil::details::cloud_store_data_watcher_t *v8; // rcx
  wil::cloud_store_subscription_parameters v10; // [rsp+30h] [rbp-19h] BYREF
  std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> v11; // [rsp+40h] [rbp-9h] BYREF
  wil::cloud_store cloudStore; // [rsp+60h] [rbp+17h] BYREF
  wil::details::cloud_store_data_watcher_t *v13; // [rsp+B8h] [rbp+6Fh] BYREF
  std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *v14; // [rsp+C0h] [rbp+77h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0xF9u,
    "AppCustomizedMenuMap::Initialize",
    -2LL);
  wil::cloud_store::cloud_store(&cloudStore, v2, v3);
  v14 = &v11;
  *(_QWORD *)&v10.m_kindsToNotify = this;
  v10.m_bookmark = (const unsigned __int64)&cloudStore;
  v11._Impl = 0LL;
  v4 = (char *)operator new(0x20uLL);
  if ( !v4 )
    std::_Xbad_alloc();
  *(_QWORD *)v4 = std::_Func_impl_std::_Callable_obj__lambda_0de923447574f31e3bedcd2b86fea3f8__0__std::allocator_std::_Func_class_void_wil::cloud_store_notification_Windows::Data::Input::RadialControllerSettings______ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_wil::cloud_store_notification_Windows::Data::Input::RadialControllerSettings______ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_vftable_;
  *(wil::cloud_store_subscription_parameters *)(v4 + 8) = v10;
  v11._Impl = (std::_Func_base<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)v4;
  v10.m_kindsToNotify = all;
  v10.m_bookmark = -1LL;
  v5 = wil::cloud_store::subscribe<Windows::Data::Input::RadialControllerSettings>(
         &cloudStore,
         (std::unique_ptr<wil::details::cloud_store_data_watcher_t> *)&v13,
         &v10,
         &v11);
  p_settingsWatcher = &this->_settingsWatcher;
  if ( p_settingsWatcher != v5 )
  {
    Myptr = v5->_Myptr;
    v5->_Myptr = 0LL;
    v8 = p_settingsWatcher->_Myptr;
    if ( Myptr != p_settingsWatcher->_Myptr )
    {
      if ( v8 )
        wil::details::cloud_store_data_watcher_t::`scalar deleting destructor'(v8);
      p_settingsWatcher->_Myptr = Myptr;
    }
  }
  if ( v13 )
    wil::details::cloud_store_data_watcher_t::`scalar deleting destructor'(v13);
  if ( cloudStore.m_partitionId.m_ptr._Rep )
    std::_Ref_count_base::_Decref(cloudStore.m_partitionId.m_ptr._Rep);
  if ( cloudStore.m_sharedState._Rep )
    std::_Ref_count_base::_Decref(cloudStore.m_sharedState._Rep);
  return 0LL;
}
