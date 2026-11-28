/*
 * XREFs of ??1?$unique_ptr@Vcloud_store_data_watcher_t@details@wil@@U?$default_delete@Vcloud_store_data_watcher_t@details@wil@@@std@@@std@@QEAA@XZ @ 0x180299B1C
 * Callers:
 *     _AppCustomizedMenuMap::AppCustomizedMenuMap_::_1_::dtor$4 @ 0x1801135A5 (_AppCustomizedMenuMap--AppCustomizedMenuMap_--_1_--dtor$4.c)
 *     _AppCustomizedMenuMap::LoadSettingsDataOnDemand_::_1_::dtor$8 @ 0x18029D552 (_AppCustomizedMenuMap--LoadSettingsDataOnDemand_--_1_--dtor$8.c)
 * Callees:
 *     ??_Gcloud_store_data_watcher_t@details@wil@@QEAAPEAXI@Z @ 0x18029B79C (--_Gcloud_store_data_watcher_t@details@wil@@QEAAPEAXI@Z.c)
 */

void __fastcall std::unique_ptr<wil::details::cloud_store_data_watcher_t>::~unique_ptr<wil::details::cloud_store_data_watcher_t>(
        std::unique_ptr<wil::details::cloud_store_data_watcher_t> *this,
        unsigned int a2)
{
  wil::details::cloud_store_data_watcher_t *Myptr; // rcx

  Myptr = this->_Myptr;
  if ( Myptr )
    wil::details::cloud_store_data_watcher_t::`scalar deleting destructor'(Myptr, a2);
}
