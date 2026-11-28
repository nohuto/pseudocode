/*
 * XREFs of ??$make_shared@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VCScenarioDefCacheWrapper@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@0@@Z @ 0x1800D08D0
 * Callers:
 *     ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180040FF0 (-GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIScenarioDef@Diag.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ??0?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18007DCC4 (--0-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CScenarioDefCacheWrapper,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> &>(
        _QWORD *a1,
        __int64 *a2)
{
  char *v4; // rsi
  _QWORD *v5; // r14
  __int64 *v6; // rbx
  std::_Ref_count_base *v7; // rcx
  _QWORD *result; // rax
  __int64 v9[4]; // [rsp+28h] [rbp-20h] BYREF

  v4 = (char *)operator new(0x28uLL);
  *((_DWORD *)v4 + 2) = 1;
  v5 = v4 + 16;
  *((_DWORD *)v4 + 3) = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj<Microsoft::Diagnostics::CScenarioDefCacheWrapper>::`vftable';
  if ( v4 != (char *)-16LL )
  {
    v6 = std::shared_ptr<Microsoft::Diagnostics::IFilter>::shared_ptr<Microsoft::Diagnostics::IFilter>(v9, a2);
    *v5 = &Microsoft::Diagnostics::CScenarioDefCacheWrapper::`vftable';
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)v4 + 3, v6);
    v7 = (std::_Ref_count_base *)v6[1];
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
  }
  result = a1;
  a1[1] = v4;
  *a1 = v5;
  return result;
}
