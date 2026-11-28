/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800F93A0
 * Callers:
 *     ?GetWindowsAccountHashFromCache@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18008AD7C (-GetWindowsAccountHashFromCache@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAA-AV-$basic_st.c)
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C3ADC (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 *     ?ParseClusterProperties@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800F7AAC (-ParseClusterProperties@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@GU-$char.c)
 *     ?ParseTraceProperties@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800F8120 (-ParseTraceProperties@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@GU-$char_t.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0PEBG0@Z @ 0x18002D840 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0PEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 **__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find(
        __int64 **a1,
        __int64 **a2,
        _QWORD *a3)
{
  __int64 *v6; // rdi
  __int64 *v7; // rbx
  _WORD *v8; // r9
  _WORD *v9; // r9

  v6 = *a1;
  v7 = (__int64 *)(*a1)[1];
  while ( !*((_BYTE *)v7 + 25) )
  {
    if ( a3[3] < 8uLL )
      v8 = a3;
    else
      v8 = (_WORD *)*a3;
    if ( (int)std::wstring::compare((__int64)(v7 + 4), (__int64)a2, v7[6], v8, a3[2]) >= 0 )
    {
      v6 = v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
      v7 = (__int64 *)v7[2];
    }
  }
  if ( v6 == *a1 )
    goto LABEL_13;
  v9 = v6 + 4;
  if ( (unsigned __int64)v6[7] >= 8 )
    v9 = *(_WORD **)v9;
  if ( (int)std::wstring::compare((__int64)a3, (__int64)a2, a3[2], v9, v6[6]) < 0 )
LABEL_13:
    v6 = *a1;
  *a2 = v6;
  return a2;
}
