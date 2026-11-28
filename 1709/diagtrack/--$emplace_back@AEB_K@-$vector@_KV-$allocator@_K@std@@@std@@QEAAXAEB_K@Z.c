/*
 * XREFs of ??$emplace_back@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAXAEB_K@Z @ 0x1800EC99C
 * Callers:
 *     ?Parse@ScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@_N@Z @ 0x1800EE094 (-Parse@ScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAV.c)
 *     ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180118FA8 (-ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@GU-$char_.c)
 *     ?UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180180140 (-UpdateTriggerLimits@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXQEAPEAX_K1@Z @ 0x1800CD848 (-_Change_array@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXQEAPEAX_K1@Z.c)
 */

__int64 __fastcall std::vector<unsigned __int64>::emplace_back<unsigned __int64 const &>(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 *v5; // rbx
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  char *v10; // rax
  void *v11; // r14
  __int64 *v12; // rax
  char *v13; // [rsp+78h] [rbp+20h]

  result = *(_QWORD *)(a1 + 16);
  v5 = *(__int64 **)(a1 + 8);
  if ( (__int64 *)result == v5 )
  {
    v6 = ((__int64)v5 - *(_QWORD *)a1) >> 3;
    if ( v6 == 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = (result - *(_QWORD *)a1) >> 3;
    v8 = v7 >> 1;
    if ( v7 <= 0x1FFFFFFFFFFFFFFFLL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < v6 + 1 )
        v9 = v6 + 1;
    }
    else
    {
      v9 = v6 + 1;
    }
    v10 = (char *)std::_Allocate(v9, 8uLL, 1);
    v11 = v10;
    v13 = v10;
    try
    {
      v12 = (__int64 *)&v10[8 * v6];
      if ( v12 )
        *v12 = *a2;
      memmove(v11, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    }
    catch ( ... )
    {
      std::_Wrap_alloc<std::allocator<unsigned __int64>>::destroy<unsigned __int64>();
      std::_Deallocate(v13, v9, 8uLL);
      throw;
    }
    return std::vector<void *>::_Change_array(a1, (__int64)v11, v6 + 1, v9);
  }
  else
  {
    if ( v5 )
    {
      result = *a2;
      *v5 = *a2;
    }
    *(_QWORD *)(a1 + 8) += 8LL;
  }
  return result;
}
