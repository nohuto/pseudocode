/*
 * XREFs of ??$_Buynode@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@?$_List_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAX@1@PEAU21@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z @ 0x18009D8A0
 * Callers:
 *     ?RegisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800A6F40 (-RegisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$ch.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAX@2@PEAU32@0@Z @ 0x1800458EC (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$char_t_ea_1800458EC.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::_List_buy<std::pair<std::wstring const,unsigned __int64>>::_Buynode<std::wstring const &,unsigned __int64 &>(
        __int64 a1,
        _QWORD *a2,
        _BOOL8 a3,
        _QWORD *a4,
        _QWORD *a5)
{
  char *v6; // rax
  char *v7; // rdi
  _QWORD *v8; // rbx
  char *v10; // [rsp+40h] [rbp+8h]

  v6 = (char *)std::_List_alloc<std::_List_base_types<std::pair<std::wstring const,unsigned __int64>>>::_Buynode0(
                 a1,
                 a2,
                 a3);
  v7 = v6;
  v10 = v6;
  try
  {
    v8 = v6 + 16;
    if ( v6 != (char *)-16LL )
    {
      std::wstring::wstring((__int64)(v6 + 16), a4);
      v8[4] = *a5;
    }
  }
  catch ( ... )
  {
    std::_Deallocate(v10, 1uLL, 0x38uLL);
    throw;
  }
  return v7;
}
