/*
 * XREFs of ?CreateCloudStoreDefault@details@wil@@YA?AV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@2@XZ @ 0x1803C4CF8
 * Callers:
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1803D3DAC (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 * Callees:
 *     ??$ActivateInstance@UICloudStore@Cloud@Storage@Internal@Windows@@@details@wil@@YA?AV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@1@PEBG@Z @ 0x1803AA238 (--$ActivateInstance@UICloudStore@Cloud@Storage@Internal@Windows@@@details@wil@@YA-AV-$com_ptr_t@.c)
 */

__int64 __fastcall wil::details::CreateCloudStoreDefault(__int64 a1)
{
  wil::details::ActivateInstance<Windows::Internal::Storage::Cloud::ICloudStore>(a1);
  return a1;
}
