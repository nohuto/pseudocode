/*
 * XREFs of ??$emplace_back@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18003A914
 * Callers:
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18003BF24 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     _lambda_b11445a040f88d056063ac5213e13adb_::operator() @ 0x18007D024 (_lambda_b11445a040f88d056063ac5213e13adb_--operator().c)
 *     ?ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z @ 0x1800FF548 (-ParseVersionString@PicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char.c)
 *     ?PopulateGetFileAllowedList@GetFileActionDef@Diagnostics@Microsoft@@CAJXZ @ 0x18018A73C (-PopulateGetFileAllowedList@GetFileActionDef@Diagnostics@Microsoft@@CAJXZ.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180030408 (--$_Uninitialized_move_al_unchecked@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     ?_Calculate_growth@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800337EC (-_Calculate_growth@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$all.c)
 *     ?_Change_array@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K1@Z @ 0x180033820 (-_Change_array@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<std::wstring>::emplace_back<std::wstring const &>(__int64 *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rbx
  __int64 v4; // r12
  unsigned __int64 v5; // r15
  char *v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rbx
  char *v9; // [rsp+90h] [rbp+18h]
  __int64 v10; // [rsp+98h] [rbp+20h]

  v2 = a1[1];
  if ( a1[2] == v2 )
  {
    v3 = (v2 - *a1) >> 5;
    v10 = v3;
    if ( v3 == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v4 = v3 + 1;
    v5 = std::vector<std::wstring>::_Calculate_growth(a1, v3 + 1);
    v6 = (char *)std::_Allocate(v5, 0x20uLL, 1);
    v7 = (__int64)v6;
    v9 = v6;
    try
    {
      v8 = (__int64)&v6[32 * v3];
      if ( v8 )
        std::wstring::wstring(v8);
      std::_Uninitialized_move_al_unchecked<std::wstring *,std::wstring *,std::allocator<std::wstring>>(*a1, a1[1], v7);
    }
    catch ( ... )
    {
      std::wstring::`scalar deleting destructor'((__int64)&v9[32 * v10]);
      std::_Deallocate(v9, v5, 0x20uLL);
      throw;
    }
    std::vector<std::wstring>::_Change_array((__int64)a1, v7, v4, v5);
  }
  else
  {
    if ( v2 )
      std::wstring::wstring(v2);
    a1[1] += 32LL;
  }
}
