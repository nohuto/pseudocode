/*
 * XREFs of ??0?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1803BF714
 * Callers:
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@AEAA@AEBV012@Uclone_tag@012@@Z @ 0x1803BF174 (--0-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@except.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBU?$error_info_injector@Vtoo_many_args@io@boost@@@12@@Z @ 0x1803BF260 (--0-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@b_ea_1803BF260.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBV012@@Z @ 0x1803BF34C (--0-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@b_ea_1803BF34C.c)
 * Callees:
 *     ??0exception@boost@@QEAA@AEBV01@@Z @ 0x1803C05F8 (--0exception@boost@@QEAA@AEBV01@@Z.c)
 *     ??0too_many_args@io@boost@@QEAA@AEBV012@@Z @ 0x1803C08DC (--0too_many_args@io@boost@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall boost::exception_detail::error_info_injector<boost::io::too_many_args>::error_info_injector<boost::io::too_many_args>(
        __int64 a1,
        const struct boost::io::too_many_args *a2)
{
  const struct exception *v4; // rdx

  boost::io::too_many_args::too_many_args((boost::io::too_many_args *)a1, a2);
  v4 = 0LL;
  if ( a2 )
    v4 = (const struct boost::io::too_many_args *)((char *)a2 + 40);
  boost::exception::exception((boost::exception *)(a1 + 40), v4);
  *(_QWORD *)a1 = &boost::exception_detail::error_info_injector<boost::io::too_many_args>::`vftable'{for `boost::io::too_many_args'};
  *(_QWORD *)(a1 + 40) = &boost::exception_detail::error_info_injector<boost::io::too_many_args>::`vftable'{for `boost::exception'};
  return a1;
}
