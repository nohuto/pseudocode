/*
 * XREFs of ??1?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@QEAA@XZ @ 0x1803C18B4
 * Callers:
 *     _AppCustomizedMenuMap::AppCustomizedMenuMap_::_1_::dtor$4 @ 0x1801FC778 (_AppCustomizedMenuMap--AppCustomizedMenuMap_--_1_--dtor$4.c)
 *     _wil::cloud_store::subscribe_with_id_::_1_::dtor$9 @ 0x1803D6953 (_wil--cloud_store--subscribe_with_id_--_1_--dtor$9.c)
 * Callees:
 *     ??_Gcloud_store_data_watcher_t@details@wil@@QEAAPEAXI@Z @ 0x1803C47E0 (--_Gcloud_store_data_watcher_t@details@wil@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<wil::details::cloud_store_data_watcher_t>::~unique_ptr<wil::details::cloud_store_data_watcher_t>(
        wil::details::cloud_store_data_watcher_t **a1,
        unsigned int a2)
{
  wil::details::cloud_store_data_watcher_t *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return wil::details::cloud_store_data_watcher_t::`scalar deleting destructor'(v2, a2);
  return result;
}
