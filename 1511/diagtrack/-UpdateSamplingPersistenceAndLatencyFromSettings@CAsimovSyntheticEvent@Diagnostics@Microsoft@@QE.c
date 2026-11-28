/*
 * XREFs of ?UpdateSamplingPersistenceAndLatencyFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18002D7B8
 * Callers:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x18002D104 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 * Callees:
 *     ?SetGroupName@CETWTrigger@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@Z @ 0x18002D880 (-SetGroupName@CETWTrigger@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@V-$basic_string@GU-$char_tra.c)
 *     ??$make_shared@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAY0BD@$$CBG@std@@YA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEAY0BD@$$CBG@Z @ 0x18002D8F4 (--$make_shared@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAY0BD@$$CBG@std@@.c)
 *     ??$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEAV30@@Z @ 0x18002D99C (--$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@AEBV-$basic_string@GU-$char_traits.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITrigger@23@_N@Z @ 0x180051480 (-GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CAsimovSyntheticEvent::UpdateSamplingPersistenceAndLatencyFromSettings(
        Microsoft::Diagnostics::CAsimovSyntheticEvent *this,
        __int64 a2,
        __int64 a3)
{
  char v3; // bl
  __int64 v5; // rax
  __int64 v6; // [rsp+28h] [rbp-28h] BYREF
  std::_Ref_count_base *v7; // [rsp+30h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-18h] BYREF
  char v9; // [rsp+40h] [rbp-10h]
  char v10; // [rsp+41h] [rbp-Fh]

  v3 = a2;
  std::make_shared<Microsoft::Diagnostics::CETWTrigger,_GUID const &,std::wstring const &,std::wstring &>(
    &v6,
    a2,
    a3,
    (char *)this + 144,
    -2LL);
  v5 = std::make_shared<std::wstring,unsigned short const (&)[19]>(&v8);
  Microsoft::Diagnostics::CETWTrigger::SetGroupName(v6, v5);
  *(_QWORD *)(v6 + 328) = *((_QWORD *)this + 6);
  *(_BYTE *)(v6 + 225) = *((_BYTE *)this + 40);
  *(_BYTE *)(v6 + 224) = *((_BYTE *)this + 41);
  Microsoft::Diagnostics::CScenarioManager::GetTriggerSettings(qword_180176C98, &v8, v6, 0LL);
  *((_QWORD *)this + 4) = v8;
  *((_BYTE *)this + 40) = v9;
  *((_BYTE *)this + 41) = v10;
  if ( v3 )
    *((_QWORD *)this + 4) = 0x4059000000000000LL;
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
}
