/*
 * XREFs of ??$_Uninit_move@PEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@V12@@std@@YAPEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18000358C
 * Callers:
 *     ?_Reallocate@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800034E4 (-_Reallocate@-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninit_move<std::shared_ptr<Microsoft::Diagnostics::ITrigger> *,std::shared_ptr<Microsoft::Diagnostics::ITrigger> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>,std::shared_ptr<Microsoft::Diagnostics::ITrigger>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *i; // rbx
  _QWORD *v5; // [rsp+50h] [rbp+18h]
  _QWORD *v6; // [rsp+58h] [rbp+20h]

  v5 = a3;
  v6 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
      {
        *a3 = *a1;
        a3[1] = a1[1];
        *a1 = 0LL;
        a1[1] = 0LL;
      }
      a3 += 2;
      v5 = a3;
      a1 += 2;
    }
  }
  catch ( ... )
  {
    for ( i = v6; i != v5; i += 2 )
      std::shared_ptr<Microsoft::Diagnostics::ITrigger>::`scalar deleting destructor'(i);
    throw;
  }
  return a3;
}
