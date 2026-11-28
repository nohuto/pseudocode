/*
 * XREFs of ??$when_all@V?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@@Concurrency@@YA?AV?$task@X@0@V?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@0AEBVtask_options@0@@Z @ 0x1801080B8
 * Callers:
 *     ?DeleteIMEHistory@@YAJXZ @ 0x18010B964 (-DeleteIMEHistory@@YAJXZ.c)
 * Callees:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@1@Z @ 0x180114B80 (-_Perform@-$_WhenAllImpl@XV-$_Array_iterator@V-$task@X@Concurrency@@$04@std@@@details@Concurrenc.c)
 */

__int64 __fastcall Concurrency::when_all<std::_Array_iterator<Concurrency::task<void>,5>>(__int64 a1)
{
  Concurrency::details::_WhenAllImpl<void,std::_Array_iterator<Concurrency::task<void>,5>>::_Perform(a1);
  return a1;
}
