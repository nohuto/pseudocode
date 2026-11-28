/*
 * XREFs of ?_Reallocate_exactly@?$vector@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1800D6164
 * Callers:
 *     ?GetTimestampSortedScenarioUploadTriggers@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$vector@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@AEBVCScenarioInst@23@@Z @ 0x1800D514C (-GetTimestampSortedScenarioUploadTriggers@CAsimovUploader@Diagnostics@Microsoft@@CA-AV-$vector@P.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@_KV?$allocator@_K@std@@@std@@AEAAXQEA_K_K1@Z @ 0x18012A1B4 (-_Change_array@-$vector@_KV-$allocator@_K@std@@@std@@AEAAXQEA_K_K1@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ITriggerInst *>::_Reallocate_exactly(__int64 a1)
{
  __int64 v2; // rdi
  char *v3; // rax
  char *v4; // rsi
  char *v6; // [rsp+48h] [rbp+10h]

  v2 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  v3 = (char *)std::_Allocate(4uLL, 8uLL);
  v4 = v3;
  v6 = v3;
  try
  {
    memmove(v3, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  }
  catch ( ... )
  {
    std::_Deallocate(v6, 4uLL, 8uLL);
    throw;
  }
  return std::vector<unsigned __int64>::_Change_array(a1, v4, v2, 4LL, -2LL);
}
