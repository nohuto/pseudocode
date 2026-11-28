/*
 * XREFs of ??$emplace_back@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAXAEB_K@Z @ 0x180067134
 * Callers:
 *     ?UpdateTriggerLimits@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180066618 (-UpdateTriggerLimits@CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?Parse@CScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@_N@Z @ 0x1801253A4 (-Parse@CScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@_N@Z.c)
 *     ?ParseClusterProperties@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTrace@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18014E540 (-ParseClusterProperties@CMiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@GU-$char.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@_KV?$allocator@_K@std@@@std@@AEAAXQEA_K_K1@Z @ 0x18012A1B4 (-_Change_array@-$vector@_KV-$allocator@_K@std@@@std@@AEAAXQEA_K_K1@Z.c)
 */

__int64 __fastcall std::vector<unsigned __int64>::emplace_back<unsigned __int64 const &>(
        __int64 a1,
        __int64 *a2,
        bool a3)
{
  __int64 result; // rax
  __int64 *v6; // rbx
  __int64 v7; // rbx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  char *v11; // rax
  void *v12; // r14
  __int64 *v13; // rax
  void *v14; // [rsp+70h] [rbp+18h]

  result = *(_QWORD *)(a1 + 16);
  v6 = *(__int64 **)(a1 + 8);
  if ( (__int64 *)result == v6 )
  {
    v7 = ((__int64)v6 - *(_QWORD *)a1) >> 3;
    if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v8 = (result - *(_QWORD *)a1) >> 3;
    v9 = v8 >> 1;
    if ( v8 <= 0x1FFFFFFFFFFFFFFFLL - (v8 >> 1) )
    {
      v10 = v9 + v8;
      if ( v9 + v8 < v7 + 1 )
        v10 = v7 + 1;
    }
    else
    {
      v10 = v7 + 1;
    }
    v11 = (char *)std::_Allocate(v10, 8uLL, a3);
    v12 = v11;
    v14 = v11;
    try
    {
      v13 = (__int64 *)&v11[8 * v7];
      if ( v13 )
        *v13 = *a2;
      memmove(v12, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    }
    catch ( ... )
    {
      std::_Deallocate(v14, v10, 8uLL);
      throw;
    }
    return std::vector<unsigned __int64>::_Change_array(a1, v12, v7 + 1, v10, -2LL);
  }
  else
  {
    if ( v6 )
    {
      result = *a2;
      *v6 = *a2;
    }
    *(_QWORD *)(a1 + 8) += 8LL;
  }
  return result;
}
