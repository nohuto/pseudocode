/*
 * XREFs of _boost::detail::shared_count::shared_count_char_const_____ptr64_bond::blob::deleter_std::shared_ptr_char_const_______::_1_::catch$2 @ 0x1800256AD
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180016206 (_CxxThrowException_0.c)
 *     ??R?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@QEAAXPEBX@Z @ 0x180025EAC (--R-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@QEAAXPEBX@Z.c)
 */

void __fastcall __noreturn boost::detail::shared_count::shared_count_char_const_____ptr64_bond::blob::deleter_std::shared_ptr_char_const_______::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  bond::blob::deleter<std::shared_ptr<char const>>::operator()(*(_QWORD *)(a2 + 96));
  throw;
}
