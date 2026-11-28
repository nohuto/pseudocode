/*
 * XREFs of _std::_Uninitialized_copy_al_unchecked1_std::function_void___cdecl(bool)______ptr64_std::function_void___cdecl(bool)______ptr64_std::allocator_std::function_void___cdecl(bool)______::_1_::catch$4 @ 0x18009213C
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@PEAV?$function@$$A6AXK@Z@2@@std@@YAXPEAV?$function@$$A6AXK@Z@0@0AEAU?$_Wrap_alloc@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@0@@Z @ 0x1800E2900 (--$_Destroy_range@V-$allocator@V-$function@$$A6AXK@Z@std@@@std@@PEAV-$function@$$A6AXK@Z@2@@std@.c)
 */

void __fastcall __noreturn std::_Uninitialized_copy_al_unchecked1_std::function_void___cdecl_bool_______ptr64_std::function_void___cdecl_bool_______ptr64_std::allocator_std::function_void___cdecl_bool_______::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>,std::function<void (unsigned long)> *>(
    *(_QWORD *)(a2 + 104),
    *(_QWORD *)(a2 + 96));
  throw;
}
