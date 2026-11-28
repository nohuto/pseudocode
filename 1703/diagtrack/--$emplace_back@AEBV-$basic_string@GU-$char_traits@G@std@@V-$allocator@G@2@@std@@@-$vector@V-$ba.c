/*
 * XREFs of ??$emplace_back@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800D3BA4
 * Callers:
 *     std::_Func_impl__lambda_480a45fabf1e9dc95cbab1cd2221304f__std::allocator_int__bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_::_Do_call @ 0x180017BB0 (std--_Func_impl__lambda_480a45fabf1e9dc95cbab1cd2221304f__std--allocator_int__bool_std--basic_st.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVCScenarioInst@23@@Z @ 0x1800D5540 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVCScenarioIns.c)
 *     ?ParseVersionString@CPicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z @ 0x18013B40C (-ParseVersionString@CPicFileInfoFilterDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$cha.c)
 *     ?PopulateGetFileAllowedList@CGetFileActionDef@Diagnostics@Microsoft@@CAJXZ @ 0x180177104 (-PopulateGetFileAllowedList@CGetFileActionDef@Diagnostics@Microsoft@@CAJXZ.c)
 * Callees:
 *     ?_Change_array@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K1@Z @ 0x180014AF0 (-_Change_array@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocat.c)
 *     ?_Calculate_growth@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBA_K_K@Z @ 0x180014B80 (-_Calculate_growth@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$all.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180014BB4 (--$_Uninitialized_move_al_unchecked1@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<std::wstring>::emplace_back<std::wstring const &>(__int64 *a1, const void **a2)
{
  const void **v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // r12
  unsigned __int64 v7; // r15
  char *v8; // rax
  char *v9; // rsi
  const void **v10; // rbx
  char *v11; // [rsp+90h] [rbp+18h]
  __int64 v12; // [rsp+98h] [rbp+20h]

  v4 = (const void **)a1[1];
  if ( (const void **)a1[2] == v4 )
  {
    v5 = ((__int64)v4 - *a1) >> 5;
    v12 = v5;
    if ( v5 == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v6 = v5 + 1;
    v7 = std::vector<std::wstring>::_Calculate_growth(a1, v5 + 1);
    v8 = (char *)std::_Allocate(v7, 0x20uLL);
    v9 = v8;
    v11 = v8;
    try
    {
      v10 = (const void **)&v8[32 * v5];
      if ( v10 )
        std::wstring::wstring(v10, a2);
      std::_Uninitialized_move_al_unchecked1<std::wstring *,std::wstring *,std::allocator<std::wstring>>(*a1, a1[1], v9);
    }
    catch ( ... )
    {
      std::wstring::`scalar deleting destructor'(&v11[32 * v12], 0);
      std::_Deallocate(v11, v7, 0x20uLL);
      throw;
    }
    std::vector<std::wstring>::_Change_array((void **)a1, v9, v6, v7);
  }
  else
  {
    if ( v4 )
      std::wstring::wstring(v4, a2);
    a1[1] += 32LL;
  }
}
