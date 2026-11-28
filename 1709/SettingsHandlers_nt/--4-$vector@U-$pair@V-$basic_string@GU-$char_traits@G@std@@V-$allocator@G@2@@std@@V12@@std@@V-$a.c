/*
 * XREFs of ??4?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180055BE0
 * Callers:
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18005CE3C (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$_Uninit_copy@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180053214 (--$_Uninit_copy@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@st.c)
 *     ?_Buy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@IEAA_N_K@Z @ 0x180066CA4 (-_Buy@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@V.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180067FB0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?clear@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAXXZ @ 0x180068114 (-clear@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@.c)
 */

__int64 __fastcall std::vector<std::pair<std::wstring,std::wstring>>::operator=(__int64 a1, __int64 *a2)
{
  __int64 v4; // rsi
  __int64 v5; // r12
  unsigned __int64 v6; // rcx
  void **v7; // r13
  void **v8; // rbx
  unsigned __int64 v9; // r14
  char *v10; // r14
  char *v11; // r13
  void **v12; // rsi
  void **v13; // rax
  __int64 v14; // r14
  char *v15; // r12
  char *v16; // r13

  if ( (__int64 *)a1 != a2 )
  {
    v4 = *a2;
    v5 = a2[1];
    if ( *a2 == v5 )
    {
      std::vector<std::pair<std::wstring,std::wstring>>::clear();
      return a1;
    }
    v6 = (v5 - v4) >> 6;
    v7 = *(void ***)(a1 + 8);
    v8 = *(void ***)a1;
    v9 = ((__int64)v7 - *(_QWORD *)a1) >> 6;
    if ( v6 <= v9 )
    {
      if ( v4 != v5 )
      {
        v10 = (char *)(v8 + 4);
        v11 = (char *)(v4 + 32);
        do
        {
          if ( v8 != (void **)v4 )
            std::wstring::assign(v8);
          if ( v10 != v11 )
            std::wstring::assign(v10);
          v8 += 8;
          v10 += 64;
          v4 += 64LL;
          v11 += 64;
        }
        while ( v4 != v5 );
      }
      v12 = *(void ***)(a1 + 8);
      while ( v8 != v12 )
      {
        std::wstring::_Tidy(v8 + 4, 1, 0LL);
        std::wstring::_Tidy(v8, 1, 0LL);
        v8 += 8;
      }
      v13 = (void **)(*(_QWORD *)a1 + ((a2[1] - *a2) & 0xFFFFFFFFFFFFFFC0uLL));
LABEL_25:
      *(_QWORD *)(a1 + 8) = v13;
      return a1;
    }
    if ( v6 <= (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v8) >> 6 )
    {
      v14 = v4 + (v9 << 6);
      if ( v4 != v14 )
      {
        v15 = (char *)(v8 + 4);
        v16 = (char *)(v4 + 32);
        do
        {
          if ( v8 != (void **)v4 )
            std::wstring::assign(v8);
          if ( v15 != v16 )
            std::wstring::assign(v15);
          v8 += 8;
          v15 += 64;
          v4 += 64LL;
          v16 += 64;
        }
        while ( v4 != v14 );
      }
      v13 = std::_Uninit_copy<std::pair<std::wstring,std::wstring> *,std::pair<std::wstring,std::wstring> *,std::allocator<std::pair<std::wstring,std::wstring>>>(
              v14,
              a2[1],
              *(void ***)(a1 + 8));
      goto LABEL_25;
    }
    if ( v8 )
    {
      while ( v8 != v7 )
      {
        std::wstring::_Tidy(v8 + 4, 1, 0LL);
        std::wstring::_Tidy(v8, 1, 0LL);
        v8 += 8;
      }
      operator delete(*(void **)a1);
    }
    if ( (unsigned __int8)std::vector<std::pair<std::wstring,std::wstring>>::_Buy(a1, (a2[1] - *a2) >> 6) )
    {
      try
      {
        *(_QWORD *)(a1 + 8) = std::_Uninit_copy<std::pair<std::wstring,std::wstring> *,std::pair<std::wstring,std::wstring> *,std::allocator<std::pair<std::wstring,std::wstring>>>(
                                *a2,
                                a2[1],
                                *(void ***)a1);
      }
      catch ( ... )
      {
        std::vector<std::pair<std::wstring,std::wstring>>::_Tidy(a1);
        throw;
      }
    }
  }
  return a1;
}
