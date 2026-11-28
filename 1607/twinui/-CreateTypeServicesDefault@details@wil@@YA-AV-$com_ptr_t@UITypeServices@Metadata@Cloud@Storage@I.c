/*
 * XREFs of ?CreateTypeServicesDefault@details@wil@@YA?AV?$com_ptr_t@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@2@XZ @ 0x1803C4D1C
 * Callers:
 *     ?get_type_services@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1803D40C8 (-get_type_services@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UITypeServices@Meta.c)
 * Callees:
 *     ??$ActivateInstance@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@@details@wil@@YA?AV?$com_ptr_t@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@1@PEBG@Z @ 0x1803AA30C (--$ActivateInstance@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@@details@wil@@YA-AV-.c)
 */

__int64 __fastcall wil::details::CreateTypeServicesDefault(__int64 a1)
{
  wil::details::ActivateInstance<Windows::Internal::Storage::Cloud::Metadata::ITypeServices>(a1);
  return a1;
}
