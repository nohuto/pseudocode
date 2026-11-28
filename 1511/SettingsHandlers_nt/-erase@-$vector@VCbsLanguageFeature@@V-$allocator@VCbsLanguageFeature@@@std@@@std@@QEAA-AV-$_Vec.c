/*
 * XREFs of ?erase@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0@Z @ 0x180124D8C
 * Callers:
 *     ??$NormalizeContainer@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@@YAXAEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x180116DE4 (--$NormalizeContainer@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@st.c)
 * Callees:
 *     ??4CbsLanguageFeature@@QEAAAEAV0@AEBV0@@Z @ 0x18011B1A0 (--4CbsLanguageFeature@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?_Destroy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXPEAVCbsLanguageFeature@@0@Z @ 0x180120C98 (-_Destroy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXPEAVC.c)
 */

CbsLanguageFeature **__fastcall std::vector<CbsLanguageFeature>::erase(
        CbsLanguageFeature **a1,
        CbsLanguageFeature **a2,
        CbsLanguageFeature *a3,
        __int64 *a4)
{
  __int64 *v4; // rdi
  CbsLanguageFeature *v5; // rbx
  CbsLanguageFeature *v8; // r8
  __int64 *v9; // rbp
  CbsLanguageFeature **result; // rax

  v4 = a4;
  v5 = a3;
  if ( a3 == *a1 )
  {
    v8 = a1[1];
    if ( a4 == (__int64 *)v8 )
    {
      std::vector<CbsLanguageFeature>::_Destroy((__int64)a1, *a1, v8);
      a1[1] = *a1;
LABEL_8:
      v5 = a3;
      goto LABEL_9;
    }
  }
  if ( v5 != (CbsLanguageFeature *)a4 )
  {
    v9 = (__int64 *)a1[1];
    if ( a4 != v9 )
    {
      do
      {
        CbsLanguageFeature::operator=((__int64)v5, v4);
        v5 = (CbsLanguageFeature *)((char *)v5 + 48);
        v4 += 6;
      }
      while ( v4 != v9 );
    }
    std::vector<CbsLanguageFeature>::_Destroy((__int64)a1, v5, a1[1]);
    a1[1] = v5;
    goto LABEL_8;
  }
LABEL_9:
  result = a2;
  *a2 = v5;
  return result;
}
