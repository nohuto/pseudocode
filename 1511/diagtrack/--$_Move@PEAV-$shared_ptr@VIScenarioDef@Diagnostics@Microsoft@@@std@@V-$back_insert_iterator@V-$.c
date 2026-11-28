/*
 * XREFs of ??$_Move@PEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$back_insert_iterator@V?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@@0@PEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@0@0V10@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180080570
 * Callers:
 *     ?LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x18000F150 (-LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUI.c)
 * Callees:
 *     ?_Reserve@?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800412F8 (-_Reserve@-$vector@V-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 */

_QWORD *__fastcall std::_Move<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> *,std::back_insert_iterator<std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>>>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3,
        _QWORD *a4)
{
  _QWORD *v4; // rbx
  __int64 *v6; // rdi
  unsigned __int64 v8; // rax
  __int64 *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  _QWORD *result; // rax
  unsigned __int64 v13; // rsi
  __int64 *v14; // rdx
  __int64 *v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // rcx

  v4 = a4;
  v6 = a2;
  if ( a2 != a3 )
  {
    do
    {
      v8 = v4[1];
      if ( (unsigned __int64)v6 < v8 && *v4 <= (unsigned __int64)v6 )
      {
        v13 = (unsigned __int64)v6 - *v4;
        if ( v8 == v4[2] )
          std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::_Reserve(v4);
        v14 = (__int64 *)v4[1];
        v15 = (__int64 *)(*v4 + (v13 & 0xFFFFFFFFFFFFFFF0uLL));
        if ( v14 )
        {
          *v14 = 0LL;
          v14[1] = 0LL;
          if ( v14 != v15 )
          {
            v16 = v14[1];
            v14[1] = v15[1];
            v15[1] = v16;
            v17 = *v14;
            *v14 = *v15;
            *v15 = v17;
          }
        }
      }
      else
      {
        if ( v8 == v4[2] )
          std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>::_Reserve(v4);
        v9 = (__int64 *)v4[1];
        if ( v9 )
        {
          *v9 = 0LL;
          v9[1] = 0LL;
          if ( v9 != v6 )
          {
            v10 = v9[1];
            v9[1] = v6[1];
            v6[1] = v10;
            v11 = *v9;
            *v9 = *v6;
            *v6 = v11;
          }
        }
      }
      v4[1] += 16LL;
      v6 += 2;
    }
    while ( v6 != a3 );
    v4 = a4;
  }
  result = a1;
  *a1 = v4;
  return result;
}
