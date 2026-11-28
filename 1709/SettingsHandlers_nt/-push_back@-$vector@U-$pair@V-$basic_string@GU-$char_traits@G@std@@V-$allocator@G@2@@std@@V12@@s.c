/*
 * XREFs of ?push_back@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAX$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@2@@Z @ 0x180069B78
 * Callers:
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18005CE3C (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??$?0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V01@@?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@PEAPEAX@Z @ 0x18004FC74 (--$-0V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V01@@-$pair@$$CBV-$basic_stri.c)
 *     ?_Reserve@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@IEAAX_K@Z @ 0x180067A04 (-_Reserve@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@st.c)
 */

void __fastcall std::vector<std::pair<std::wstring,std::wstring>>::push_back(_QWORD *a1, _QWORD *a2)
{
  unsigned __int64 v2; // rax
  _QWORD *v3; // rdi
  unsigned __int64 v5; // rdi
  _QWORD *v6; // rcx

  v2 = a1[1];
  v3 = a2;
  if ( (unsigned __int64)a2 >= v2 || *a1 > (unsigned __int64)a2 )
  {
    if ( v2 == a1[2] )
      std::vector<std::pair<std::wstring,std::wstring>>::_Reserve((__int64)a1);
    v6 = (_QWORD *)a1[1];
    if ( v6 )
      goto LABEL_10;
  }
  else
  {
    v5 = (unsigned __int64)a2 - *a1;
    if ( v2 == a1[2] )
      std::vector<std::pair<std::wstring,std::wstring>>::_Reserve((__int64)a1);
    v6 = (_QWORD *)a1[1];
    if ( v6 )
    {
      v3 = (_QWORD *)(*a1 + (v5 & 0xFFFFFFFFFFFFFFC0uLL));
LABEL_10:
      std::pair<std::wstring const,std::wstring>::pair<std::wstring const,std::wstring>(v6, v3);
    }
  }
  a1[1] += 64LL;
}
