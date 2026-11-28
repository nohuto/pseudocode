/*
 * XREFs of _std::_Uninit_move_std::function_void___cdecl(unsigned_long)______ptr64_std::function_void___cdecl(unsigned_long)______ptr64_std::allocator_std::function_void___cdecl(unsigned_long)____std::function_void___cdecl(unsigned_long)____::_1_::catch$0 @ 0x18005BCEB
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18004AEB8 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x1800518A0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_std::function_void___cdecl_unsigned_long_______ptr64_std::function_void___cdecl_unsigned_long_______ptr64_std::allocator_std::function_void___cdecl_unsigned_long_____std::function_void___cdecl_unsigned_long_____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 104); i != *(_QWORD *)(a2 + 96); i += 64LL )
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(i, a2);
  throw;
}
