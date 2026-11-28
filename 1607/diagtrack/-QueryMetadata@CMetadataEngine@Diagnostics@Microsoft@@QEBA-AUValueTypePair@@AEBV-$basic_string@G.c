/*
 * XREFs of ?QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA?AUValueTypePair@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800AF714
 * Callers:
 *     ?GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800C8180 (-GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VISce.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??0ValueTypePair@@QEAA@$$QEAU0@@Z @ 0x1800AF310 (--0ValueTypePair@@QEAA@$$QEAU0@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800B0384 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G_ea_1800B0384.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rbx
  _QWORD *v5; // rax
  _QWORD v6[2]; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v7[4]; // [rsp+40h] [rbp-68h] BYREF
  int v8; // [rsp+60h] [rbp-48h]
  _QWORD v9[4]; // [rsp+68h] [rbp-40h] BYREF

  v6[1] = -2LL;
  v7[3] = 7LL;
  v7[2] = 0LL;
  LOWORD(v7[0]) = 0;
  v8 = 0;
  v3 = (_QWORD *)(a1 + 32);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CMetadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CMetadata>>>,0>>::find(
    a1 + 32,
    v6);
  if ( v6[0] == *v3 )
  {
    v8 = 0;
    std::wstring::assign(v7, &pwsz);
  }
  else
  {
    v8 = *(_DWORD *)(*(_QWORD *)(v6[0] + 64LL) + 8LL);
    v5 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(v6[0] + 64LL) + 8LL))(
                     *(_QWORD *)(v6[0] + 64LL),
                     v9);
    std::wstring::operator=(v7, v5);
    std::wstring::_Tidy(v9, 1, 0LL);
  }
  ValueTypePair::ValueTypePair(a2, (__int64)v7);
  std::wstring::_Tidy(v7, 1, 0LL);
  return a2;
}
