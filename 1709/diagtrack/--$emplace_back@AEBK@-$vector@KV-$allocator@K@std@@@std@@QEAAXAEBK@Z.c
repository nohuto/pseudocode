/*
 * XREFs of ??$emplace_back@AEBK@?$vector@KV?$allocator@K@std@@@std@@QEAAXAEBK@Z @ 0x1800A1724
 * Callers:
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEBQEBG1KKK@Z @ 0x1800A8DE8 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEBQEBG1KKK@Z.c)
 *     ?ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1800F2274 (-ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenario.c)
 *     ?ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180194600 (-ParseWnfStructure@GetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsing.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@IV?$allocator@_N@std@@@std@@AEAAXQEAI_K1@Z @ 0x180179F04 (-_Change_array@-$vector@IV-$allocator@_N@std@@@std@@AEAAXQEAI_K1@Z.c)
 */

__int64 __fastcall std::vector<unsigned long>::emplace_back<unsigned long const &>(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  _DWORD *v5; // rbx
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  char *v10; // rax
  void *v11; // r14
  char *v12; // rax
  char *v13; // [rsp+70h] [rbp+18h]

  result = *(_QWORD *)(a1 + 16);
  v5 = *(_DWORD **)(a1 + 8);
  if ( (_DWORD *)result == v5 )
  {
    v6 = ((__int64)v5 - *(_QWORD *)a1) >> 2;
    if ( v6 == 0x3FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = (result - *(_QWORD *)a1) >> 2;
    v8 = v7 >> 1;
    if ( v7 <= 0x3FFFFFFFFFFFFFFFLL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < v6 + 1 )
        v9 = v6 + 1;
    }
    else
    {
      v9 = v6 + 1;
    }
    v10 = (char *)std::_Allocate(v9, 4uLL, 1);
    v11 = v10;
    v13 = v10;
    try
    {
      v12 = &v10[4 * v6];
      if ( v12 )
        *(_DWORD *)v12 = *a2;
      memmove(v11, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    }
    catch ( ... )
    {
      std::_Deallocate(v13, v9, 4uLL);
      throw;
    }
    return std::vector<unsigned int>::_Change_array(a1, v11, v6 + 1, v9, -2LL);
  }
  else
  {
    if ( v5 )
    {
      result = (unsigned int)*a2;
      *v5 = result;
    }
    *(_QWORD *)(a1 + 8) += 4LL;
  }
  return result;
}
