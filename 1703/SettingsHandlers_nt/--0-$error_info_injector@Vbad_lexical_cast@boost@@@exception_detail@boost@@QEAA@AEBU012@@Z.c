/*
 * XREFs of ??0?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x1800E1E3C
 * Callers:
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@AEAA@AEBV012@Uclone_tag@012@@Z @ 0x1800E14F4 (--0-$clone_impl@U-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@except.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBU?$error_info_injector@Vbad_lexical_cast@boost@@@12@@Z @ 0x1800E15D4 (--0-$clone_impl@U-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@b_ea_1800E15D4.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBV012@@Z @ 0x1800E16B4 (--0-$clone_impl@U-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@b_ea_1800E16B4.c)
 * Callees:
 *     ??0bad_lexical_cast@boost@@QEAA@AEBV01@@Z @ 0x1800E2C4C (--0bad_lexical_cast@boost@@QEAA@AEBV01@@Z.c)
 *     ??0exception@boost@@QEAA@AEBV01@@Z @ 0x1800E2EF0 (--0exception@boost@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::error_info_injector<boost::bad_lexical_cast>(
        __int64 a1,
        const struct boost::bad_lexical_cast *a2)
{
  boost::bad_lexical_cast::bad_lexical_cast((boost::bad_lexical_cast *)a1, a2);
  boost::exception::exception(
    (boost::exception *)(a1 + 40),
    (const struct exception *)(((unsigned __int64)a2 + 40) & -(__int64)(a2 != 0LL)));
  *(_QWORD *)a1 = &boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::`vftable'{for `boost::bad_lexical_cast'};
  *(_QWORD *)(a1 + 40) = &boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::`vftable'{for `boost::exception'};
  return a1;
}
