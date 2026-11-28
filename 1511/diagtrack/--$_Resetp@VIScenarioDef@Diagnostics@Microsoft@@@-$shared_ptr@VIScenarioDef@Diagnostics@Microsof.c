/*
 * XREFs of ??$_Resetp@VIScenarioDef@Diagnostics@Microsoft@@@?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEAAXPEAVIScenarioDef@Diagnostics@Microsoft@@@Z @ 0x18006204C
 * Callers:
 *     ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180061D20 (-GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIScenarioDef@Diag.c)
 *     ??0?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x18008792C (--0-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>::_Resetp<Microsoft::Diagnostics::IScenarioDef>(
        _QWORD *a1)
{
  _DWORD *v2; // rax
  __int64 v3; // rdx
  _DWORD *v4; // rbx
  std::_Ref_count_base *v5; // rcx

  try
  {
    v2 = operator new(0x18uLL);
    v4 = v2;
    if ( v2 )
    {
      v2[2] = 1;
      v2[3] = 1;
      *(_QWORD *)v2 = &std::_Ref_count<Microsoft::Diagnostics::ITrigger>::`vftable';
      *((_QWORD *)v2 + 2) = 0LL;
    }
    else
    {
      v4 = 0LL;
    }
    v5 = (std::_Ref_count_base *)a1[1];
    if ( v5 )
      std::_Ref_count_base::_Decref(v5, v3);
    a1[1] = v4;
    *a1 = 0LL;
  }
  catch ( ... )
  {
    throw;
  }
}
