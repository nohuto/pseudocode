/*
 * XREFs of ??0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z @ 0x1800D1CEC
 * Callers:
 *     ??$make_shared@VCScenarioDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCScenarioDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800CD4F0 (--$make_shared@VCScenarioDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCScenarioDef@Dia.c)
 *     ??$make_shared@VCScenarioDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAW4ScenarioType@@@std@@YA?AV?$shared_ptr@VCScenarioDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEAW4ScenarioType@@@Z @ 0x1800CD5C8 (--$make_shared@VCScenarioDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAW4ScenarioType@@@std@@YA-AV-$s.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x18003F5C4 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??_GCScenarioStateModel@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800C3124 (--_GCScenarioStateModel@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??$_Resetp@VCScenarioStateModel@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@AEAAXPEAVCScenarioStateModel@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@1@@Z @ 0x1800D1B34 (--$_Resetp@VCScenarioStateModel@Diagnostics@Microsoft@@U-$default_delete@VCScenarioStateModel@Di.c)
 *     ??$make_unique@VCScenarioStateModel@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800D1C88 (--$make_unique@VCScenarioStateModel@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCScenario.c)
 *     ?LoadState@CScenarioDef@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800D2BB8 (-LoadState@CScenarioDef@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::CScenarioDef(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v6; // rdi
  __int64 v7; // rax
  __int64 *v8; // rax
  Microsoft::Diagnostics::CScenarioStateModel **v9; // rax
  Microsoft::Diagnostics::CScenarioStateModel *v10; // rdx
  std::_Ref_count_base *v11; // rcx
  Microsoft::Diagnostics::CScenarioStateModel *v13[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v14[4]; // [rsp+38h] [rbp-40h] BYREF

  v13[1] = (Microsoft::Diagnostics::CScenarioStateModel *)-2LL;
  v13[2] = (Microsoft::Diagnostics::CScenarioStateModel *)a1;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CScenarioDef::`vftable';
  *(_OWORD *)(a1 + 8) = *(_OWORD *)a2;
  v6 = (_QWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 48) = 7LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_WORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 80) = 7LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_WORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 112) = 7LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_WORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 144) = 7LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_WORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_WORD *)(a1 + 160) = 0;
  *(_QWORD *)(a1 + 164) = 0LL;
  *(_QWORD *)(a1 + 200) = 7LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_WORD *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 208) = 0;
  *(_QWORD *)(a1 + 240) = 7LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_WORD *)(a1 + 216) = 0;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(a1 + 248));
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_QWORD *)(a1 + 336) = 0LL;
  *(_QWORD *)(a1 + 344) = 0LL;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_BYTE *)(a1 + 376) = a3;
  *(_QWORD *)(a1 + 380) = 0LL;
  *(_QWORD *)(a1 + 388) = 0LL;
  *(_QWORD *)(a1 + 396) = 0LL;
  *(_QWORD *)(a1 + 404) = 0LL;
  *(_DWORD *)(a1 + 412) = 0;
  *(_WORD *)(a1 + 416) = 0;
  *(_BYTE *)(a1 + 418) = 10;
  *(_QWORD *)(a1 + 424) = 0LL;
  *(_QWORD *)(a1 + 432) = 0LL;
  *(_QWORD *)(a1 + 440) = 0LL;
  *(_QWORD *)(a1 + 448) = 0LL;
  *(_QWORD *)(a1 + 456) = 0LL;
  *(_QWORD *)(a1 + 464) = 0LL;
  *(_QWORD *)(a1 + 472) = 0LL;
  *(_QWORD *)(a1 + 480) = 0LL;
  *(_QWORD *)(a1 + 488) = 0LL;
  *(_QWORD *)(a1 + 496) = 0LL;
  *(_QWORD *)(a1 + 504) = 0LL;
  *(_QWORD *)(a1 + 512) = 0LL;
  *(_QWORD *)(a1 + 520) = 0LL;
  *(_QWORD *)(a1 + 528) = 0LL;
  *(_QWORD *)(a1 + 536) = 0LL;
  *(_QWORD *)(a1 + 544) = 0LL;
  *(_QWORD *)(a1 + 552) = 0LL;
  v7 = *(_QWORD *)a2 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)a2 == *(_QWORD *)&GUID_NULL.Data1 )
    v7 = *(_QWORD *)(a2 + 8) - *(_QWORD *)GUID_NULL.Data4;
  if ( v7 )
  {
    v8 = Microsoft::Diagnostics::Utils::StringFromGUID(v14, a2, 1);
    std::wstring::operator=(v6, v8);
    std::wstring::_Tidy(v14, 1, 0LL);
    Microsoft::Diagnostics::CScenarioDef::LoadState((Microsoft::Diagnostics::CScenarioDef *)a1);
  }
  else
  {
    v9 = std::make_unique<Microsoft::Diagnostics::CScenarioStateModel,>(v13);
    *(_OWORD *)v14 = 0LL;
    v10 = *v9;
    *v9 = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::CScenarioStateModel>::_Resetp<Microsoft::Diagnostics::CScenarioStateModel,std::default_delete<Microsoft::Diagnostics::CScenarioStateModel>>(
      v14,
      v10);
    v11 = *(std::_Ref_count_base **)(a1 + 456);
    *(_OWORD *)(a1 + 448) = *(_OWORD *)v14;
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    if ( v13[0] )
      Microsoft::Diagnostics::CScenarioStateModel::`scalar deleting destructor'(v13[0], 1);
  }
  return a1;
}
