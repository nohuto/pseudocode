/*
 * XREFs of ?EvaluateScenarioFilters@CScenarioDef@Diagnostics@Microsoft@@UEAA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D2590
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800154CC (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_1800154CC.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18001A6B4 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002DB1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18007DCC4 (--0-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@PEAX@2@XZ @ 0x1800C13B4 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@@std@@ULessG.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@std@@@std@@@2@0@Z @ 0x1800CFB74 (-erase@-$_Tree@V-$_Tmap_traits@U-$pair@W4DataModelType@@_K@std@@JU-$less@U-$pair@W4DataModelType.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::CScenarioDef::EvaluateScenarioFilters(_QWORD *a1, __int64 a2)
{
  char v4; // r14
  bool IsTestHookEnabled; // bl
  __int64 *i; // rbx
  __int64 (__fastcall ***v8)(_QWORD, void **); // rsi
  int v9; // r15d
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  __int64 v12; // rax
  __int64 **v13; // [rsp+50h] [rbp-21h] BYREF
  void *v14[4]; // [rsp+58h] [rbp-19h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, void **); // [rsp+78h] [rbp+7h] BYREF
  std::_Ref_count_base *v16; // [rsp+80h] [rbp+Fh]

  v4 = 1;
  std::wstring::wstring((char *)&v15, (char *)L"SkipDeploymentFilters");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::IsTestHookEnabled((unsigned __int16 *)&v15);
  std::wstring::_Tidy(&v15, 1, 0LL);
  if ( IsTestHookEnabled )
    return 1;
  for ( i = (__int64 *)a1[58]; i != (__int64 *)a1[59]; i += 2 )
  {
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::shared_ptr<Microsoft::Diagnostics::IFilter>(&v15, i);
    v14[0] = 0LL;
    v14[1] = 0LL;
    v14[0] = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType>>>,0>>::_Buyheadnode();
    v8 = v15;
    v9 = (**v15)(v15, v14);
    std::_Tree<std::_Tmap_traits<std::pair<enum DataModelType,unsigned __int64>,long,std::less<std::pair<enum DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<enum DataModelType,unsigned __int64> const,long>>,0>>::erase(
      (__int64 ****)v14,
      &v13,
      *(__int64 ***)v14[0],
      (__int64 **)v14[0]);
    std::_Deallocate((char *)v14[0], 1uLL, 0x38uLL);
    if ( v9 != 1 )
    {
      v4 = 0;
      std::wstring::operator=(a2, (__int64)(v8 + 3));
      if ( v9 == 2 )
      {
        v10 = (_QWORD *)(*v8)[1](v8, v14);
        v11 = v10;
        if ( v10[3] >= 8uLL )
          v11 = (_QWORD *)*v10;
        v12 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 32LL))(a1);
        Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
          v12,
          (__int64)&GUID_NULL,
          0x17u,
          0x384u,
          87,
          3,
          (__int64)L"Scenario has an invalid filter. Filter is: %s.",
          v11);
        std::wstring::_Tidy(v14, 1, 0LL);
      }
      if ( v16 )
        std::_Ref_count_base::_Decref(v16);
      return v4;
    }
    if ( v16 )
      std::_Ref_count_base::_Decref(v16);
  }
  return v4;
}
