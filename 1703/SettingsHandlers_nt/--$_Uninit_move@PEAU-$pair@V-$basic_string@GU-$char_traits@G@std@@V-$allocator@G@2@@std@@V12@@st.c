/*
 * XREFs of ??$_Uninit_move@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@U12@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18005A814
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@IEAAX_K@Z @ 0x18006E0C8 (-_Reallocate@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@.c)
 * Callees:
 *     ??$?0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V01@@?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@PEAPEAX@Z @ 0x18005B468 (--$-0V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V01@@-$pair@$$CBV-$basic_stri.c)
 */

void **__fastcall std::_Uninit_move<std::pair<std::wstring,std::wstring> *,std::pair<std::wstring,std::wstring> *,std::allocator<std::pair<std::wstring,std::wstring>>,std::pair<std::wstring,std::wstring>>(
        __int64 a1,
        __int64 a2,
        void **a3)
{
  void **v3; // rbx
  void **i; // rbx
  void **v8; // [rsp+60h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
        std::pair<std::wstring const,std::wstring>::pair<std::wstring const,std::wstring>(v3, a1);
      v3 += 8;
      v8 = v3;
      a1 += 64LL;
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i += 8 )
    {
      std::wstring::_Tidy(i + 4, 1, 0LL);
      std::wstring::_Tidy(i, 1, 0LL);
    }
    throw;
  }
  return v3;
}
