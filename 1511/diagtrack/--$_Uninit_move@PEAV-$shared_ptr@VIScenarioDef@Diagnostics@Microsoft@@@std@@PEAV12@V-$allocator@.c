/*
 * XREFs of ??$_Uninit_move@PEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@V12@@std@@YAPEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180041430
 * Callers:
 *     ?_Reallocate@?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x18004136C (-_Reallocate@-$vector@V-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$s.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninit_move<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> *,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // r9
  __int64 v5; // rcx
  _QWORD *i; // rbx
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
            v5 = *a3;
            *a3 = *v3;
            *v3 = v5;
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
    for ( i = v8; i != v7; i += 2 )
      std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref(i);
    throw;
  }
  return a3;
}
