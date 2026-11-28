/*
 * XREFs of ?SetTransitionFilters@CTransition@Diagnostics@Microsoft@@QEAAXAEBV?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@@2@@5@@Z @ 0x1800C4794
 * Callers:
 *     ?CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C35A8 (-CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV-$s.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG0@Z @ 0x18002D840 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0PEBG0@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18007DCC4 (--0-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Lbound@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800C2880 (--$_Lbound@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Tree@V_ea_1800C2880.c)
 *     ??1?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800C2ED4 (--1-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ.c)
 *     ?push_back@?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXAEBU?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@2@@Z @ 0x1800C5E9C (-push_back@-$vector@U-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V-$alloc.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CTransition::SetTransitionFilters(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rbp
  __int64 *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 *v11; // r9
  unsigned __int64 v12; // rax
  _BYTE v13[8]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = *a2;
  v6 = a2[1];
  while ( v5 != v6 )
  {
    v7 = *(_QWORD *)(v5 + 8);
    v8 = std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IFilter>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>,0>>::_Lbound<std::wstring>(
           a3,
           (_QWORD *)(v7 + 24));
    v10 = (__int64)v8;
    if ( v8 == (__int64 *)*a3 )
      goto LABEL_7;
    v11 = v8 + 4;
    v12 = v8[6];
    if ( (unsigned __int64)v11[3] >= 8 )
      v11 = (__int64 *)*v11;
    if ( (int)std::wstring::compare(v7 + 24, v9, *(_QWORD *)(v7 + 40), v11, v12) < 0 )
LABEL_7:
      v10 = *a3;
    if ( v10 == *a3 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        63LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\Transition.h",
        (const char *)0x80070057LL);
      __debugbreak();
    }
    v13[0] = *(_BYTE *)v5;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::shared_ptr<Microsoft::Diagnostics::IFilter>(
      &v14,
      (__int64 *)(v10 + 64));
    std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>::push_back(a1 + 72, v13);
    std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>::~pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>((__int64)v13);
    v5 += 24LL;
  }
}
