/*
 * XREFs of ??_Gcloud_store_data_watcher_t@details@wil@@QEAAPEAXI@Z @ 0x1803C47E0
 * Callers:
 *     ??1?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@QEAA@XZ @ 0x1803C18B4 (--1-$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U-$default_delete@Vcloud_store_data_wat.c)
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x1803C7620 (-LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUHSTRING__@@@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18027664C (--1-$com_ptr_t@U-$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@P.c)
 */

// Hidden C++ exception states: #wind=2
wil::details::cloud_store_data_watcher_t *__fastcall wil::details::cloud_store_data_watcher_t::`scalar deleting destructor'(
        wil::details::cloud_store_data_watcher_t *this)
{
  __int64 v2; // rcx

  if ( *((_QWORD *)this + 1) )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 56LL))(*(_QWORD *)this, *((_QWORD *)this + 1));
  v2 = *((_QWORD *)this + 2);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  wil::com_ptr_t<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,HSTRING__ *>,wil::err_exception_policy>::~com_ptr_t<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,HSTRING__ *>,wil::err_exception_policy>((__int64 *)this);
  operator delete(this);
  return this;
}
