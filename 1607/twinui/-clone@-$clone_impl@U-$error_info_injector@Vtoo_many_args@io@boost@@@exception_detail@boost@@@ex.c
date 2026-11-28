/*
 * XREFs of ?clone@?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@$0PPPPPPPM@A@EBAPEBVclone_base@23@XZ @ 0x1801E38D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>::clone(
        __int64 a1)
{
  return boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::io::too_many_args>>::clone(a1 - *(int *)(a1 - 4));
}
