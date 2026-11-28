/*
 * XREFs of ??$enable_error_info@Vbad_lexical_cast@boost@@@boost@@YA?AU?$error_info_injector@Vbad_lexical_cast@boost@@@exception_detail@0@AEBVbad_lexical_cast@0@@Z @ 0x18025DEDC
 * Callers:
 *     ??$throw_exception@Vbad_lexical_cast@boost@@@boost@@YAXAEBVbad_lexical_cast@0@@Z @ 0x180261BF4 (--$throw_exception@Vbad_lexical_cast@boost@@@boost@@YAXAEBVbad_lexical_cast@0@@Z.c)
 * Callees:
 *     ??0bad_lexical_cast@boost@@QEAA@AEBV01@@Z @ 0x180265D44 (--0bad_lexical_cast@boost@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall boost::enable_error_info<boost::bad_lexical_cast>(
        __int64 a1,
        const struct boost::bad_lexical_cast *a2)
{
  boost::bad_lexical_cast::bad_lexical_cast((boost::bad_lexical_cast *)a1, a2);
  *(_QWORD *)(a1 + 40) = &boost::exception::`vftable';
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = -1;
  *(_QWORD *)a1 = &boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::`vftable'{for `boost::bad_lexical_cast'};
  *(_QWORD *)(a1 + 40) = &boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::`vftable'{for `boost::exception'};
  return a1;
}
