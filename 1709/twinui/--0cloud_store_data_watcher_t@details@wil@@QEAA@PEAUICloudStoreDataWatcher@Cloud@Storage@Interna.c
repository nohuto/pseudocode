/*
 * XREFs of ??0cloud_store_data_watcher_t@details@wil@@QEAA@PEAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAVCloudStoreDataChangedEventArgs@2345@@Foundation@7@@Z @ 0x180299640
 * Callers:
 *     ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@AEBVcloud_store_subscription_parameters@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x180298664 (--$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$u.c)
 * Callees:
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180058278 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall wil::details::cloud_store_data_watcher_t::cloud_store_data_watcher_t(
        wil::details::cloud_store_data_watcher_t *this,
        Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *watcher,
        Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,Windows::Internal::Storage::Cloud::CloudStoreDataChangedEventArgs *> *callback)
{
  HRESULT v5; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  CPropertyStoreHelper::CPropertyStoreHelper(&this->m_eventSource, watcher);
  this->m_callback.m_ptr = callback;
  if ( callback )
    callback->AddRef(callback);
  v5 = this->m_eventSource.m_ptr->add_DataChanged(this->m_eventSource.m_ptr, this->m_callback.m_ptr, &this->m_token);
  if ( v5 < 0 )
    wil::details::in1diag3::_Throw_Hr(retaddr, 0xE5u, "internal\\sdk\\inc\\wil\\clouddata.h", v5);
}
