/*
 * XREFs of ??$destroy@V?$function@$$A6AXK@Z@std@@@?$_Wrap_alloc@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@QEAAXPEAV?$function@$$A6AXK@Z@1@@Z @ 0x1800E2990
 * Callers:
 *     _std::vector_std::function_void___cdecl(bool)__std::allocator_std::function_void___cdecl(bool)_____::emplace_back_std::function_void___cdecl(bool)__const_&___ptr64__::_1_::catch$75 @ 0x1800920D3 (_std--vector_std--function_void___cdecl(bool)__std--allocator_std--function_void____ea_1800920D3.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Wrap_alloc<std::allocator<std::function<void (unsigned long)>>>::destroy<std::function<void (unsigned long)>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 result; // rax

  v2 = *(_QWORD *)(a2 + 56);
  v3 = a2;
  if ( v2 )
  {
    LOBYTE(a2) = v2 != a2;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 32LL))(v2, a2);
    *(_QWORD *)(v3 + 56) = 0LL;
  }
  return result;
}
