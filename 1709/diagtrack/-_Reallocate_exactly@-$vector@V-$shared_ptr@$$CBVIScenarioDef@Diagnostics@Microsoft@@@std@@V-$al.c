/*
 * XREFs of ?_Reallocate_exactly@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_K@Z @ 0x1800E427C
 * Callers:
 *     ?reserve@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX_K@Z @ 0x1800E4D34 (-reserve@-$vector@V-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$s.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@_K1@Z @ 0x1800CD9E8 (-_Change_array@-$vector@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V-$allocator@V-$s.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800F714C (--$_Uninitialized_move_al_unchecked@PEAV-$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::_Reallocate_exactly(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v4; // rdi
  char *v5; // rax
  __int64 v6; // rsi
  char *v7; // [rsp+60h] [rbp+8h]

  v4 = (__int64)(a1[1] - *a1) >> 4;
  v5 = (char *)std::_Allocate(a2, 0x10uLL, 1);
  v6 = (__int64)v5;
  v7 = v5;
  try
  {
    std::_Uninitialized_move_al_unchecked<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const> *,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>>(
      *a1,
      a1[1],
      v5);
  }
  catch ( ... )
  {
    std::_Deallocate(v7, a2, 0x10uLL);
    throw;
  }
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Change_array((__int64)a1, v6, v4, a2);
}
