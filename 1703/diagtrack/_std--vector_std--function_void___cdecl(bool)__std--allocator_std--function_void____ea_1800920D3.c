/*
 * XREFs of _std::vector_std::function_void___cdecl(bool)__std::allocator_std::function_void___cdecl(bool)_____::emplace_back_std::function_void___cdecl(bool)__const_&___ptr64__::_1_::catch$75 @ 0x1800920D3
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x180079AF0 (_CxxThrowException_0.c)
 *     ??$destroy@V?$function@$$A6AXK@Z@std@@@?$_Wrap_alloc@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@QEAAXPEAV?$function@$$A6AXK@Z@1@@Z @ 0x1800E2990 (--$destroy@V-$function@$$A6AXK@Z@std@@@-$_Wrap_alloc@V-$allocator@V-$function@$$A6AXK@Z@std@@@st.c)
 */

void __fastcall __noreturn std::vector_std::function_void___cdecl_bool___std::allocator_std::function_void___cdecl_bool______::emplace_back_std::function_void___cdecl_bool___const_____ptr64__::_1_::catch_75(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx

  v3 = *(char **)(a2 + 144);
  if ( *(_BYTE *)(a2 + 128) )
    std::_Wrap_alloc<std::allocator<std::function<void (unsigned long)>>>::destroy<std::function<void (unsigned long)>>(
      a1,
      &v3[64 * *(_QWORD *)(a2 + 48)]);
  std::_Deallocate(v3, *(_QWORD *)(a2 + 152), 0x40uLL);
  throw;
}
