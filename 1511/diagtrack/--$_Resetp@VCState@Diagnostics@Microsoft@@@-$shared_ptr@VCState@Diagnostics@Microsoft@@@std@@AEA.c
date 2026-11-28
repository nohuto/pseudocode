/*
 * XREFs of ??$_Resetp@VCState@Diagnostics@Microsoft@@@?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@AEAAXPEAVCState@Diagnostics@Microsoft@@@Z @ 0x180063740
 * Callers:
 *     ?IsSatisfied@CTransition@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@JU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@J@std@@@2@@5@AEAV?$shared_ptr@VCState@Diagnostics@Microsoft@@@5@@Z @ 0x18005D04C (-IsSatisfied@CTransition@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnostics@Micros.c)
 *     ?ApplyTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180062430 (-ApplyTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnosti.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

void __fastcall std::shared_ptr<Microsoft::Diagnostics::CState>::_Resetp<Microsoft::Diagnostics::CState>(_QWORD *a1)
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
      *(_QWORD *)v2 = &std::_Ref_count<Microsoft::Diagnostics::CState>::`vftable';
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
