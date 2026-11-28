/*
 * XREFs of ?push_back@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@@Z @ 0x180042628
 * Callers:
 *     ?AddDataDomainTrigger@IFilter@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800426BC (-AddDataDomainTrigger@IFilter@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VITrigger@Diagnostics@Mi.c)
 *     ?ApplyTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180062430 (-ApplyTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnosti.c)
 * Callees:
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Reserve@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x18006900C (-_Reserve@-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::push_back(_QWORD *a1, __int64 *a2)
{
  unsigned __int64 v2; // rax
  _QWORD *v5; // rsi
  __int64 v6; // rbp
  __int64 v7; // rdi
  std::_Ref_count_base *v8; // rcx
  unsigned __int64 v9; // rdi
  _QWORD *v10; // rcx

  v2 = a1[1];
  if ( (unsigned __int64)a2 < v2 && *a1 <= (unsigned __int64)a2 )
  {
    v9 = (unsigned __int64)a2 - *a1;
    if ( v2 == a1[2] )
      std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Reserve();
    v10 = (_QWORD *)a1[1];
    if ( v10 )
      std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(
        v10,
        (__int64 *)(*a1 + (v9 & 0xFFFFFFFFFFFFFFF0uLL)));
  }
  else
  {
    if ( v2 == a1[2] )
      std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Reserve();
    v5 = (_QWORD *)a1[1];
    if ( v5 )
    {
      *v5 = 0LL;
      v5[1] = 0LL;
      v6 = a2[1];
      v7 = *a2;
      if ( v6 )
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
      v8 = (std::_Ref_count_base *)v5[1];
      if ( v8 )
        std::_Ref_count_base::_Decref(v8);
      v5[1] = v6;
      *v5 = v7;
    }
  }
  a1[1] += 16LL;
}
