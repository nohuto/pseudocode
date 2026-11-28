/*
 * XREFs of ?erase@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0@Z @ 0x180129A70
 * Callers:
 *     ??$NormalizeContainer@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@@YAXAEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x18011E6EC (--$NormalizeContainer@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@st.c)
 * Callees:
 *     ??4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z @ 0x18012202C (--4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??_GCbsLanguageFeature@@QEAAPEAXI@Z @ 0x1801225C0 (--_GCbsLanguageFeature@@QEAAPEAXI@Z.c)
 */

__int64 *__fastcall std::vector<CbsLanguageFeature>::erase(void ***a1, __int64 *a2, __int64 a3, __int64 a4)
{
  void **v4; // rbp
  __int64 v5; // rsi
  void **v9; // r14
  void **v10; // r14
  __int64 v11; // rbp
  void **v12; // r14
  void **i; // rsi
  __int64 *result; // rax

  v4 = *a1;
  v5 = a4;
  if ( (void **)a3 == *a1 && (v9 = a1[1], (void **)a4 == v9) )
  {
    while ( v4 != v9 )
    {
      CbsLanguageFeature::`scalar deleting destructor'(v4);
      v4 += 6;
    }
    a1[1] = *a1;
  }
  else if ( a3 != a4 )
  {
    v10 = a1[1];
    v11 = a3;
    if ( (void **)a4 != v10 )
    {
      do
      {
        CbsLanguageFeature::operator=(v11, v5);
        v11 += 48LL;
        v5 += 48LL;
      }
      while ( (void **)v5 != v10 );
    }
    v12 = a1[1];
    for ( i = (void **)v11; i != v12; i += 6 )
      CbsLanguageFeature::`scalar deleting destructor'(i);
    a1[1] = (void **)v11;
  }
  result = a2;
  *a2 = a3;
  return result;
}
