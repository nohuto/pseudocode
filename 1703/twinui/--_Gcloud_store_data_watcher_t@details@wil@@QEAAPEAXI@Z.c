/*
 * XREFs of ??_Gcloud_store_data_watcher_t@details@wil@@QEAAPEAXI@Z @ 0x1802C5FF8
 * Callers:
 *     ??1?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@QEAA@XZ @ 0x1802C3F0C (--1-$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U-$default_delete@Vcloud_store_data_wat.c)
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x1802C6F74 (-LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18018A60C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
wil::details::cloud_store_data_watcher_t *__fastcall wil::details::cloud_store_data_watcher_t::`scalar deleting destructor'(
        wil::details::cloud_store_data_watcher_t *this)
{
  Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *> *m_ptr; // rcx

  if ( this->m_token.value )
    ((void (__fastcall *)(Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *, __int64))this->m_eventSource.m_ptr->remove_DataChanged)(
      this->m_eventSource.m_ptr,
      this->m_token.value);
  m_ptr = this->m_callback.m_ptr;
  if ( m_ptr )
    m_ptr->Release(m_ptr);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)this);
  operator delete(this);
  return this;
}
