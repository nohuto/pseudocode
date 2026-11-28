/*
 * XREFs of ??$_Uninit_move@PEAV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@V12@@std@@YAPEAV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800677C0
 * Callers:
 *     ?_Reallocate@?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180067708 (-_Reallocate@-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninit_move<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario> *,std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>,std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // r9
  __int64 i; // rbx
  __int64 v6; // rcx
  _QWORD *v7; // [rsp+50h] [rbp+18h]
  _QWORD *v8; // [rsp+58h] [rbp+20h]

  v7 = a3;
  v3 = a1;
  v8 = a3;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        if ( a3 )
        {
          *a3 = 0LL;
          a3[1] = 0LL;
          if ( a3 != v3 )
          {
            a3[1] = v3[1];
            v3[1] = 0LL;
            v6 = *a3;
            *a3 = *v3;
            *v3 = v6;
          }
        }
        a3 += 2;
        v7 = a3;
        v3 += 2;
      }
      while ( v3 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = (__int64)v8; (_QWORD *)i != v7; i += 16LL )
      std::_Ptr_base<Microsoft::Diagnostics::CInFlightScenario>::_Decref(i);
    throw;
  }
  return a3;
}
