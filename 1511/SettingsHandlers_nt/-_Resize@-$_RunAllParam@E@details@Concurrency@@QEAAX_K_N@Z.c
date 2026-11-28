/*
 * XREFs of ?_Resize@?$_RunAllParam@E@details@Concurrency@@QEAAX_K_N@Z @ 0x180115528
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@1@Z @ 0x180114B80 (-_Perform@-$_WhenAllImpl@XV-$_Array_iterator@V-$task@X@Concurrency@@$04@std@@@details@Concurrenc.c)
 * Callees:
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x180116520 (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 */

__int64 __fastcall Concurrency::details::_RunAllParam<unsigned char>::_Resize(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 80) = a2;
  std::vector<unsigned char>::resize(a1 + 16);
  return std::vector<Concurrency::details::_ContextCallback>::resize(a1 + 40, a2);
}
