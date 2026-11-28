/*
 * XREFs of ?CreateTypeServicesDefault@details@wil@@YA?AV?$com_ptr_t@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@2@XZ @ 0x18026B0C8
 * Callers:
 *     ?get_type_services@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x180277384 (-get_type_services@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UITypeServices@Meta.c)
 * Callees:
 *     ??$ActivateInstance@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@@details@wil@@YA?AV?$com_ptr_t@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@1@PEBG@Z @ 0x180245E74 (--$ActivateInstance@UITypeServices@Metadata@Cloud@Storage@Internal@Windows@@@details@wil@@YA-AV-.c)
 */

HSTRING __fastcall wil::details::CreateTypeServicesDefault(HSTRING a1)
{
  wil::details::ActivateInstance<Windows::Internal::Storage::Cloud::Metadata::ITypeServices>(a1);
  return a1;
}
