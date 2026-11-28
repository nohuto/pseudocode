/*
 * XREFs of ??$?0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$Z$$V@?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@2@@std@@QEAA@Upiecewise_construct_t@1@V?$tuple@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@V?$tuple@$$V@1@@Z @ 0x180008B08
 * Callers:
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$tuple@$$V@2@@?$_List_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@2@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@2@@std@@PEAX@1@PEAU21@0AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180008BB0 (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 * Callees:
 *     memset @ 0x1800069D4 (memset.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800077F0 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ____0AEBV__basic_string_GU__char_traits_G_std__V__allocator_G_2__std____Z__V___pair___CBV__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__V__array_U__pair_V__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__V12__std___02_2__std__QEAA_Upiecewise_construct_t_1_V__tuple_AEBV__basic_string_GU__char_traits_G_std__V__allocator_G_2__std___1_V__tuple___V_1__Z(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  std::wstring::wstring(a1, *a3, a3, a4);
  memset((void *)(a1 + 32), 0, 0xC0uLL);
  `eh vector constructor iterator'(
    (char *)(a1 + 32),
    64LL,
    3LL,
    std::pair<std::wstring,std::wstring>::pair<std::wstring,std::wstring>);
  return a1;
}
