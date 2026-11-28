/*
 * XREFs of ?QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA?AUValueTypePair@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008935C
 * Callers:
 *     ?GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800673EC (-GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VISce.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800665CC (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G_ea_1800665CC.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ??0ValueTypePair@@QEAA@AEBU0@@Z @ 0x1800C74E4 (--0ValueTypePair@@QEAA@AEBU0@@Z.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
ValueTypePair *__fastcall Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
        __int64 a1,
        ValueTypePair *a2,
        _QWORD *a3)
{
  _QWORD *v4; // rbx
  void **v6; // rax
  ValueTypePair *v7; // [rsp+20h] [rbp-88h]
  __int64 v8; // [rsp+28h] [rbp-80h] BYREF
  int v9; // [rsp+30h] [rbp-78h]
  __int64 v10; // [rsp+38h] [rbp-70h]
  void *Src[4]; // [rsp+40h] [rbp-68h] BYREF
  int v12; // [rsp+60h] [rbp-48h]
  void *v13[4]; // [rsp+68h] [rbp-40h] BYREF

  v10 = -2LL;
  v7 = a2;
  v9 = 0;
  Src[3] = (void *)7;
  Src[2] = 0LL;
  LOWORD(Src[0]) = 0;
  v12 = 0;
  v4 = (_QWORD *)(a1 + 64);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CMetadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CMetadata>>>,0>>::find(
    (__int64 *)(a1 + 64),
    &v8,
    a3);
  if ( v8 == *v4 )
  {
    v12 = 0;
    std::wstring::assign(Src, &word_180111618);
  }
  else
  {
    v12 = *(_DWORD *)(*(_QWORD *)(v8 + 64) + 8LL);
    v6 = (void **)(*(__int64 (__fastcall **)(_QWORD, void **))(**(_QWORD **)(v8 + 64) + 8LL))(*(_QWORD *)(v8 + 64), v13);
    std::wstring::operator=(Src, v6);
    std::wstring::_Tidy(v13, 1, 0LL);
  }
  ValueTypePair::ValueTypePair(a2, (const struct ValueTypePair *)Src);
  std::wstring::_Tidy(Src, 1, 0LL);
  return a2;
}
