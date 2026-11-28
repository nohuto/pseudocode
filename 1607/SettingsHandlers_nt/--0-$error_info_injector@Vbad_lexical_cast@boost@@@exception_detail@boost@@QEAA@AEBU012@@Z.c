/*
 * XREFs of ??0?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@QEAA@AEBU012@@Z @ 0x180265224
 * Callers:
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@AEAA@AEBV012@Uclone_tag@012@@Z @ 0x180264628 (--0-$clone_impl@U-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@except.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBU?$error_info_injector@Vbad_lexical_cast@boost@@@12@@Z @ 0x180264714 (--0-$clone_impl@U-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@b_ea_180264714.c)
 *     ??0?$clone_impl@U?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@boost@@@exception_detail@boost@@QEAA@AEBV012@@Z @ 0x180264800 (--0-$clone_impl@U-$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@b_ea_180264800.c)
 * Callees:
 *     ??0bad_lexical_cast@boost@@QEAA@AEBV01@@Z @ 0x180265D44 (--0bad_lexical_cast@boost@@QEAA@AEBV01@@Z.c)
 *     ??0exception@boost@@QEAA@AEBV01@@Z @ 0x180265EE0 (--0exception@boost@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::error_info_injector<boost::bad_lexical_cast>(
        __int64 a1,
        const struct boost::bad_lexical_cast *a2)
{
  const struct exception *v4; // rdx

  boost::bad_lexical_cast::bad_lexical_cast((boost::bad_lexical_cast *)a1, a2);
  v4 = 0LL;
  if ( a2 )
    v4 = (const struct boost::bad_lexical_cast *)((char *)a2 + 40);
  boost::exception::exception((boost::exception *)(a1 + 40), v4);
  *(_QWORD *)a1 = &boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::`vftable'{for `boost::bad_lexical_cast'};
  *(_QWORD *)(a1 + 40) = &boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::`vftable'{for `boost::exception'};
  return a1;
}
