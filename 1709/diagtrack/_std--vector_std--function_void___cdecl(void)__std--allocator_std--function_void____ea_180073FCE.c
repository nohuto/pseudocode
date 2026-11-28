/*
 * XREFs of _std::vector_std::function_void___cdecl(void)__std::allocator_std::function_void___cdecl(void)_____::emplace_back_std::function_void___cdecl(void)____::_1_::catch$82 @ 0x180073FCE
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     _CxxThrowException_0 @ 0x1800069EC (_CxxThrowException_0.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800C12E4 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::vector_std::function_void___cdecl_void___std::allocator_std::function_void___cdecl_void______::emplace_back_std::function_void___cdecl_void_____::_1_::catch_82(
        __int64 a1,
        __int64 a2)
{
  char *v3; // rbx

  v3 = *(char **)(a2 + 144);
  if ( *(_BYTE *)(a2 + 128) )
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(&v3[64 * *(_QWORD *)(a2 + 48)]);
  std::_Deallocate(v3, *(_QWORD *)(a2 + 152), 0x40uLL);
  throw;
}
