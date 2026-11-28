/*
 * XREFs of ?push_back@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@2@@Z @ 0x180029754
 * Callers:
 *     ?AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800291B8 (-AddTrigger@CTriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Growmap@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x18002960C (-_Growmap@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

void __fastcall std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::push_back(
        _QWORD *a1,
        __int64 *a2,
        bool a3)
{
  __int64 v5; // rdi
  _QWORD *v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rbp
  std::_Ref_count_base *v9; // rcx

  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
    std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::_Growmap(a1, (__int64)a2, a3);
  a1[3] &= a1[2] - 1LL;
  v5 = (a1[2] - 1LL) & (a1[4] + a1[3]);
  if ( !*(_QWORD *)(a1[1] + 8 * v5) )
    *(_QWORD *)(a1[1] + 8 * v5) = std::_Allocate(1uLL, 0x10uLL, a3);
  v6 = *(_QWORD **)(a1[1] + 8 * v5);
  if ( v6 )
  {
    *v6 = 0LL;
    v6[1] = 0LL;
    v7 = a2[1];
    v8 = *a2;
    if ( v7 )
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    v9 = (std::_Ref_count_base *)v6[1];
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    v6[1] = v7;
    *v6 = v8;
  }
  ++a1[4];
}
