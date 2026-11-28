/*
 * XREFs of ?_Xlen@?$deque@_KV?$allocator@_K@std@@@std@@IEBAXXZ @ 0x180024A00
 * Callers:
 *     ?_Growmap@?$deque@_KV?$allocator@_K@std@@@std@@IEAAX_K@Z @ 0x1800236B8 (-_Growmap@-$deque@_KV-$allocator@_K@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

void __noreturn std::deque<unsigned __int64>::_Xlen()
{
  std::_Xlength_error("deque<T> too long");
}
