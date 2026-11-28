/*
 * XREFs of ??$enable_error_info@Vtoo_many_args@io@boost@@@boost@@YA?AU?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@0@AEBVtoo_many_args@io@0@@Z @ 0x1803BA5DC
 * Callers:
 *     ??$throw_exception@Vtoo_many_args@io@boost@@@boost@@YAXAEBVtoo_many_args@io@0@@Z @ 0x1803BD1E8 (--$throw_exception@Vtoo_many_args@io@boost@@@boost@@YAXAEBVtoo_many_args@io@0@@Z.c)
 * Callees:
 *     ??0too_many_args@io@boost@@QEAA@AEBV012@@Z @ 0x1803C08DC (--0too_many_args@io@boost@@QEAA@AEBV012@@Z.c)
 */

__int64 __fastcall boost::enable_error_info<boost::io::too_many_args>(
        __int64 a1,
        const struct boost::io::too_many_args *a2)
{
  boost::io::too_many_args::too_many_args((boost::io::too_many_args *)a1, a2);
  *(_QWORD *)(a1 + 40) = &ObjectWithClassName::`vftable';
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = -1;
  *(_QWORD *)a1 = &boost::exception_detail::error_info_injector<boost::io::too_many_args>::`vftable'{for `boost::io::too_many_args'};
  *(_QWORD *)(a1 + 40) = &boost::exception_detail::error_info_injector<boost::io::too_many_args>::`vftable'{for `boost::exception'};
  return a1;
}
