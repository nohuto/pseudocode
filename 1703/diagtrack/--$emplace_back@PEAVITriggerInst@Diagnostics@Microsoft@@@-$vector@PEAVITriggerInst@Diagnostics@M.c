/*
 * XREFs of ??$emplace_back@PEAVITriggerInst@Diagnostics@Microsoft@@@?$vector@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAPEAVITriggerInst@Diagnostics@Microsoft@@@Z @ 0x1800D3D3C
 * Callers:
 *     ?GetTimestampSortedScenarioUploadTriggers@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$vector@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@AEBVCScenarioInst@23@@Z @ 0x1800D514C (-GetTimestampSortedScenarioUploadTriggers@CAsimovUploader@Diagnostics@Microsoft@@CA-AV-$vector@P.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@_KV?$allocator@_K@std@@@std@@AEAAXQEA_K_K1@Z @ 0x18012A1B4 (-_Change_array@-$vector@_KV-$allocator@_K@std@@@std@@AEAAXQEA_K_K1@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ITriggerInst *>::emplace_back<Microsoft::Diagnostics::ITriggerInst *>(
        __int64 a1,
        __int64 *a2)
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
  char *v13; // [rsp+70h] [rbp+18h]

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
    v10 = (char *)std::_Allocate(v9, 8uLL);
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
      std::_Deallocate(v13, v9, 8uLL);
      throw;
    }
    return std::vector<unsigned __int64>::_Change_array(a1, v11, v6 + 1, v9, -2LL);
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
