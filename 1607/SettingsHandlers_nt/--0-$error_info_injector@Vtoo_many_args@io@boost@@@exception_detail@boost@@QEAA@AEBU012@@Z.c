/*
 * XREFs of ??0?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x180265304
 * Callers:
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@AEAA@AEBV012@Uclone_tag@012@@Z @ 0x180264B40 (--0-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@except.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBU?$error_info_injector@Vtoo_many_args@io@boost@@@12@@Z @ 0x180264C2C (--0-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@b_ea_180264C2C.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBV012@@Z @ 0x180264D18 (--0-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@b_ea_180264D18.c)
 * Callees:
 *     ??0exception@boost@@QEAA@AEBV01@@Z @ 0x180265EE0 (--0exception@boost@@QEAA@AEBV01@@Z.c)
 *     ??0too_many_args@io@boost@@QEAA@AEBV012@@Z @ 0x180266260 (--0too_many_args@io@boost@@QEAA@AEBV012@@Z.c)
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
