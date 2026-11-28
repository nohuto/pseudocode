/*
 * XREFs of ??$make_shared@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@0@@Z @ 0x180062830
 * Callers:
 *     ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180061D20 (-GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIScenarioDef@Diag.c)
 * Callees:
 *     ??$?0AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@?$_Ref_count_obj@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@std@@QEAA@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@1@@Z @ 0x180041860 (--$-0AEAV-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@-$_Ref_count_obj@VCScenarioDef.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CScenarioDefCacheWrapper,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> &>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rbx
  void *v5; // rax

  v4 = 0LL;
  v5 = operator new(0x28uLL);
  if ( v5 )
    v4 = std::_Ref_count_obj<Microsoft::Diagnostics::CScenarioDefCacheWrapper>::_Ref_count_obj<Microsoft::Diagnostics::CScenarioDefCacheWrapper>(
           (__int64)v5,
           a2);
  a1[1] = v4;
  *a1 = v4 + 16;
  return a1;
}
