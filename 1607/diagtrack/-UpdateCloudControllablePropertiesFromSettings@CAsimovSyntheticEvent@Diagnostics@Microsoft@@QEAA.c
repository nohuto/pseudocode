/*
 * XREFs of ?UpdateCloudControllablePropertiesFromSettings@CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18001AD6C
 * Callers:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 * Callees:
 *     ??$make_shared@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAY0BD@$$CBG@std@@YA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEAY0BD@$$CBG@Z @ 0x180007498 (--$make_shared@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAY0BD@$$CBG@std@@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITrigger@23@_N@Z @ 0x18002EF10 (-GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ??$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEAV30@@Z @ 0x180049978 (--$make_shared@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@AEBV-$basic_string@GU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CAsimovSyntheticEvent::UpdateCloudControllablePropertiesFromSettings(
        Microsoft::Diagnostics::CAsimovSyntheticEvent *this,
        __int64 a2,
        __int64 a3)
{
  char v3; // bp
  __int64 *v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rdx
  std::_Ref_count_base *v9; // rcx
  std::_Ref_count_base *v10; // rcx
  __int64 v11; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v12; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+38h] [rbp-20h] BYREF
  char v14; // [rsp+40h] [rbp-18h]
  char v15; // [rsp+41h] [rbp-17h]
  __int64 v16; // [rsp+48h] [rbp-10h]

  v3 = a2;
  std::make_shared<Microsoft::Diagnostics::CETWTrigger,_GUID const &,std::wstring const &,std::wstring &>(
    &v11,
    a2,
    a3,
    (char *)this + 184,
    -2LL);
  v5 = std::make_shared<std::wstring,unsigned short const (&)[19]>(&v13);
  v6 = v11;
  v7 = *v5;
  v8 = v5[1];
  *v5 = 0LL;
  v5[1] = 0LL;
  v9 = *(std::_Ref_count_base **)(v6 + 400);
  *(_QWORD *)(v6 + 400) = v8;
  *(_QWORD *)(v6 + 392) = v7;
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  v10 = (std::_Ref_count_base *)v5[1];
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  *(_QWORD *)(v6 + 344) = *((_QWORD *)this + 7);
  *(_BYTE *)(v6 + 217) = *((_BYTE *)this + 48);
  *(_BYTE *)(v6 + 216) = *((_BYTE *)this + 49);
  if ( v3 )
  {
    *((_QWORD *)this + 5) = 0x4059000000000000LL;
  }
  else
  {
    Microsoft::Diagnostics::CScenarioManager::GetTriggerSettings(qword_1801CEFA8, &v13, v6, 0LL);
    *((_QWORD *)this + 5) = v13;
    *((_BYTE *)this + 48) = v14;
    *((_BYTE *)this + 49) = v15;
    *((_QWORD *)this + 8) = v16;
  }
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
}
