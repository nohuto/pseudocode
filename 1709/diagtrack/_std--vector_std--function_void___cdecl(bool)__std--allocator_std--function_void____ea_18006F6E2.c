/*
 * XREFs of _std::vector_std::function_void___cdecl(bool)__std::allocator_std::function_void___cdecl(bool)_____::emplace_back_std::function_void___cdecl(bool)__const_&___ptr64__::_1_::catch$79 @ 0x18006F6E2
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ??$destroy@V?$function@$$A6AX_N@Z@std@@@?$_Wrap_alloc@V?$allocator@V?$function@$$A6AX_N@Z@std@@@std@@@std@@QEAAXPEAV?$function@$$A6AX_N@Z@1@@Z @ 0x1800625B8 (--$destroy@V-$function@$$A6AX_N@Z@std@@@-$_Wrap_alloc@V-$allocator@V-$function@$$A6AX_N@Z@std@@@.c)
 */

void __fastcall __noreturn std::vector_std::function_void___cdecl_bool___std::allocator_std::function_void___cdecl_bool______::emplace_back_std::function_void___cdecl_bool___const_____ptr64__::_1_::catch_79(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx

  v3 = *(char **)(a2 + 144);
  if ( *(_BYTE *)(a2 + 128) )
    std::_Wrap_alloc<std::allocator<std::function<void (bool)>>>::destroy<std::function<void (bool)>>(
      a1,
      (__int64)&v3[64 * *(_QWORD *)(a2 + 48)]);
  std::_Deallocate(v3, *(_QWORD *)(a2 + 152), 0x40uLL);
  throw;
}
