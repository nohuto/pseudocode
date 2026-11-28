/*
 * XREFs of ??$_Uninit_move@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@U12@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800B7A10
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@IEAAX_K@Z @ 0x1800BD33C (-_Reallocate@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@s.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800220F4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

_QWORD *__fastcall std::_Uninit_move<std::pair<std::string,unsigned __int64> *,std::pair<std::string,unsigned __int64> *,std::allocator<std::pair<std::string,unsigned __int64>>,std::pair<std::string,unsigned __int64>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // rbx
  _QWORD *v5; // rdi
  _QWORD *i; // rbx
  _QWORD *v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        if ( v3 )
        {
          std::string::string(v3, v5);
          v3[4] = v5[4];
        }
        v3 += 5;
        v8 = v3;
        v5 += 5;
      }
      while ( v5 != a2 );
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i += 5 )
      std::string::_Tidy(i, 1, 0LL);
    throw;
  }
  return v3;
}
