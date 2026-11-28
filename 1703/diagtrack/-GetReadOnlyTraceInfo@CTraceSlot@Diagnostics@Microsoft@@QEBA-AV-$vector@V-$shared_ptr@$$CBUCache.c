/*
 * XREFs of ?GetReadOnlyTraceInfo@CTraceSlot@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180146240
 * Callers:
 *     ?GetReadOnlyTraceInfo@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180144964 (-GetReadOnlyTraceInfo@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$emplace_back@V?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@1@@Z @ 0x180145304 (--$emplace_back@V-$shared_ptr@VCTimeTriggerInst@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::CTraceSlot::GetReadOnlyTraceInfo(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // rdi
  volatile signed __int32 *v5; // rax
  std::_Ref_count_base *v6; // rcx
  std::_Ref_count_base *v8; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v9; // [rsp+38h] [rbp-10h]

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v3 = *(_QWORD **)(a1 + 224);
  v4 = v3;
  while ( 1 )
  {
    v3 = (_QWORD *)*v3;
    if ( v3 == v4 )
      break;
    v5 = (volatile signed __int32 *)v3[4];
    v6 = (std::_Ref_count_base *)v3[3];
    if ( v5 )
      _InterlockedIncrement(v5 + 2);
    v9 = (std::_Ref_count_base *)v5;
    v8 = v6;
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CTimeTriggerInst>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CTimeTriggerInst>>(
      (__int64)a2,
      &v8);
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
  }
  return a2;
}
