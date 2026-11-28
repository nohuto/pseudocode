/*
 * XREFs of ??$_Uninit_def_fill_n@PEAV_ContextCallback@details@Concurrency@@_KV?$allocator@V_ContextCallback@details@Concurrency@@@std@@V123@@std@@YAXPEAV_ContextCallback@details@Concurrency@@_KAEAU?$_Wrap_alloc@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18012BA8C
 * Callers:
 *     ?resize@?$vector@V_ContextCallback@details@Concurrency@@V?$allocator@V_ContextCallback@details@Concurrency@@@std@@@std@@QEAAX_K@Z @ 0x1801367A0 (-resize@-$vector@V_ContextCallback@details@Concurrency@@V-$allocator@V_ContextCallback@details@C.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninit_def_fill_n<Concurrency::details::_ContextCallback *,unsigned __int64,std::allocator<Concurrency::details::_ContextCallback>,Concurrency::details::_ContextCallback>(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rax
  __int64 v3; // [rsp+40h] [rbp+8h]
  __int64 v4; // [rsp+58h] [rbp+20h]

  v3 = a1;
  v4 = a1;
  try
  {
    while ( a2 )
    {
      --a2;
      v3 = ++a1;
    }
  }
  catch ( ... )
  {
    for ( i = v4; i != v3; ++i )
      ;
    throw;
  }
}
