/*
 * XREFs of ??$_Uninit_move@PEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@PEAV12@V?$allocator@V?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@@std@@V12@@std@@YAPEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@PEAV12@00AEAU?$_Wrap_alloc@V?$allocator@V?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18011B758
 * Callers:
 *     ?_Reallocate@?$vector@V?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@IEAAX_K@Z @ 0x18011B6A0 (-_Reallocate@-$vector@V-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@V-$allocat.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninit_move<wil::com_ptr_t<IAgileReference,wil::err_exception_policy> *,wil::com_ptr_t<IAgileReference,wil::err_exception_policy> *,std::allocator<wil::com_ptr_t<IAgileReference,wil::err_exception_policy>>,wil::com_ptr_t<IAgileReference,wil::err_exception_policy>>(
        __int64 *a1,
        __int64 *a2,
        _QWORD *a3)
{
  _QWORD *i; // rbx
  __int64 v5; // rax
  _QWORD *v6; // [rsp+50h] [rbp+18h]
  _QWORD *v7; // [rsp+58h] [rbp+20h]

  v6 = a3;
  v7 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
      {
        v5 = *a1;
        *a1 = 0LL;
        *a3 = v5;
      }
      v6 = ++a3;
      ++a1;
    }
  }
  catch ( ... )
  {
    for ( i = v7; i != v6; ++i )
      wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>(i);
    throw;
  }
  return a3;
}
