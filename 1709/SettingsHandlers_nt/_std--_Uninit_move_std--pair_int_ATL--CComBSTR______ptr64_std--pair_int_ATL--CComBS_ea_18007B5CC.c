/*
 * XREFs of _std::_Uninit_move_std::pair_int_ATL::CComBSTR______ptr64_std::pair_int_ATL::CComBSTR______ptr64_std::allocator_std::pair_int_ATL::CComBSTR____std::pair_int_ATL::CComBSTR____::_1_::catch$2 @ 0x18007B5CC
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180016206 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_std::pair_int_ATL::CComBSTR______ptr64_std::pair_int_ATL::CComBSTR______ptr64_std::allocator_std::pair_int_ATL::CComBSTR____std::pair_int_ATL::CComBSTR____::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 104); i != *(_QWORD *)(a2 + 96); i += 16LL )
    SysFreeString(*(BSTR *)(i + 8));
  throw;
}
