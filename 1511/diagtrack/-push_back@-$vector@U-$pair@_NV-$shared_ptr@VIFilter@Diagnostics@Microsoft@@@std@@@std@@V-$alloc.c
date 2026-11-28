/*
 * XREFs of ?push_back@?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXAEBU?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@2@@Z @ 0x180039618
 * Callers:
 *     ?SetTransitionFilters@CTransition@Diagnostics@Microsoft@@QEAAXAEBV?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@@2@@5@@Z @ 0x180039548 (-SetTransitionFilters@CTransition@Diagnostics@Microsoft@@QEAAXAEBV-$vector@U-$pair@_NV-$shared_p.c)
 * Callees:
 *     ?_Reserve@?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800396B4 (-_Reserve@-$vector@U-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V-$alloca.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBU01@@Z @ 0x1800D3A04 (--0-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBU01@@Z.c)
 */

void __fastcall std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>::push_back(
        unsigned __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rdi
  __int64 v6; // rbp
  __int64 v7; // rsi
  std::_Ref_count_base *v8; // rcx
  __int64 v9; // rsi
  unsigned __int64 v10; // rcx

  v4 = a1[1];
  if ( a2 >= v4 || *a1 > a2 )
  {
    if ( v4 == a1[2] )
      std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>::_Reserve(a1);
    v5 = a1[1];
    if ( v5 )
    {
      *(_BYTE *)v5 = *(_BYTE *)a2;
      *(_QWORD *)(v5 + 8) = 0LL;
      *(_QWORD *)(v5 + 16) = 0LL;
      v6 = *(_QWORD *)(a2 + 16);
      v7 = *(_QWORD *)(a2 + 8);
      if ( v6 )
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
      v8 = *(std::_Ref_count_base **)(v5 + 16);
      if ( v8 )
        std::_Ref_count_base::_Decref(v8);
      *(_QWORD *)(v5 + 16) = v6;
      *(_QWORD *)(v5 + 8) = v7;
    }
  }
  else
  {
    v9 = a2 - *a1;
    if ( v4 == a1[2] )
      std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>>::_Reserve(a1);
    v10 = a1[1];
    if ( v10 )
      std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>(
        v10,
        *a1 + 24 * (v9 / 24));
  }
  a1[1] += 24LL;
}
