/*
 * XREFs of ??0?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1800E1F24
 * Callers:
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@AEAA@AEBV012@Uclone_tag@012@@Z @ 0x1800E19CC (--0-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@except.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBU?$error_info_injector@Vtoo_many_args@io@boost@@@12@@Z @ 0x1800E1AAC (--0-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@b_ea_1800E1AAC.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBV012@@Z @ 0x1800E1B8C (--0-$clone_impl@U-$error_info_injector@Vtoo_many_args@io@boost@@@exception_detail@b_ea_1800E1B8C.c)
 * Callees:
 *     ??0exception@boost@@QEAA@AEBV01@@Z @ 0x1800E2EF0 (--0exception@boost@@QEAA@AEBV01@@Z.c)
 *     ??0too_many_args@io@boost@@QEAA@AEBV012@@Z @ 0x1800E3234 (--0too_many_args@io@boost@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall boost::exception_detail::error_info_injector<boost::io::too_many_args>::error_info_injector<boost::io::too_many_args>(
        __int64 a1,
        const struct boost::io::too_many_args *a2)
{
  boost::io::too_many_args::too_many_args((boost::io::too_many_args *)a1, a2);
  boost::exception::exception(
    (boost::exception *)(a1 + 40),
    (const struct exception *)(((unsigned __int64)a2 + 40) & -(__int64)(a2 != 0LL)));
  *(_QWORD *)a1 = &boost::exception_detail::error_info_injector<boost::io::too_many_args>::`vftable'{for `boost::io::too_many_args'};
  *(_QWORD *)(a1 + 40) = &boost::exception_detail::error_info_injector<boost::io::too_many_args>::`vftable'{for `boost::exception'};
  return a1;
}
