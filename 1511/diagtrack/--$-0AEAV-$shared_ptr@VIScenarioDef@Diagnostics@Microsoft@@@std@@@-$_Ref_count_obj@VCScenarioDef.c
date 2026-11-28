/*
 * XREFs of ??$?0AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@?$_Ref_count_obj@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@std@@QEAA@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@1@@Z @ 0x180041860
 * Callers:
 *     ??$make_shared@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@0@@Z @ 0x180062830 (--$make_shared@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@AEAV-$shared_ptr@VIScenarioDef@D.c)
 * Callees:
 *     ?_Decref@?$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180044028 (-_Decref@-$_Ptr_base@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CScenarioDefCacheWrapper>::_Ref_count_obj<Microsoft::Diagnostics::CScenarioDefCacheWrapper>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rbp
  std::_Ref_count_base *v5; // rcx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::CScenarioDefCacheWrapper>::`vftable';
  if ( a1 != -16 )
  {
    v3 = a2[1];
    v4 = *a2;
    if ( v3 )
      _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
    v7[1] = v3;
    *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::CScenarioDefCacheWrapper::`vftable';
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    v7[0] = v4;
    if ( v3 )
      _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
    v5 = *(std::_Ref_count_base **)(a1 + 32);
    if ( v5 )
      std::_Ref_count_base::_Decref(v5);
    *(_QWORD *)(a1 + 32) = v3;
    *(_QWORD *)(a1 + 24) = v4;
    std::_Ptr_base<Microsoft::Diagnostics::IScenarioDef>::_Decref(v7);
  }
  return a1;
}
