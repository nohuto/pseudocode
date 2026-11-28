/*
 * XREFs of ??0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@W4ScenarioType@@@Z @ 0x18005CCE0
 * Callers:
 *     ??$make_shared@VCScenarioDef@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCScenarioDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800102DC (--$make_shared@VCScenarioDef@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCScenarioDef@Diagno.c)
 *     ??$make_shared@VCScenarioDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAW4ScenarioType@@@std@@YA?AV?$shared_ptr@VCScenarioDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEAW4ScenarioType@@@Z @ 0x18005CB84 (--$make_shared@VCScenarioDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAW4ScenarioType@@@std@@YA-AV-$s.c)
 * Callees:
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180045530 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Resetp@VCScenarioStateModel@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@AEAAXPEAVCScenarioStateModel@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@1@@Z @ 0x18005CF74 (--$_Resetp@VCScenarioStateModel@Diagnostics@Microsoft@@U-$default_delete@VCScenarioStateModel@Di.c)
 *     ??$make_unique@VCScenarioStateModel@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18005CFF4 (--$make_unique@VCScenarioStateModel@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCScenar.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ??R?$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@QEBAXPEAVCScenarioStateModel@Diagnostics@Microsoft@@@Z @ 0x1800CAC8C (--R-$default_delete@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@QEBAXPEAVCScenarioStateMod.c)
 *     ?LoadState@CScenarioDef@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800CAFA0 (-LoadState@CScenarioDef@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::CScenarioDef(__int64 a1, __int64 a2, char a3)
{
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  std::_Ref_count_base *v9; // rcx
  void **v10; // rax
  _QWORD v12[3]; // [rsp+20h] [rbp-58h] BYREF
  _OWORD Src[2]; // [rsp+38h] [rbp-40h] BYREF

  v12[1] = -2LL;
  v12[2] = a1;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CScenarioDef::`vftable';
  *(_OWORD *)(a1 + 8) = *(_OWORD *)a2;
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
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 248), 0, 0);
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_BYTE *)(a1 + 336) = a3;
  *(_QWORD *)(a1 + 340) = 0LL;
  *(_QWORD *)(a1 + 348) = 0LL;
  *(_QWORD *)(a1 + 356) = 0LL;
  *(_QWORD *)(a1 + 364) = 0LL;
  *(_DWORD *)(a1 + 372) = 0;
  *(_DWORD *)(a1 + 376) = 655360;
  *(_QWORD *)(a1 + 384) = 0LL;
  *(_QWORD *)(a1 + 392) = 0LL;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_QWORD *)(a1 + 408) = 0LL;
  *(_QWORD *)(a1 + 416) = 0LL;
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
  if ( *(_QWORD *)a2 == *(_QWORD *)&GUID_NULL.Data1 && *(_QWORD *)(a2 + 8) == *(_QWORD *)GUID_NULL.Data4 )
  {
    v6 = (__int64 *)nstd::make_unique<Microsoft::Diagnostics::CScenarioStateModel,>(v12);
    Src[0] = 0LL;
    v7 = *v6;
    *v6 = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::CScenarioStateModel>::_Resetp<Microsoft::Diagnostics::CScenarioStateModel,std::default_delete<Microsoft::Diagnostics::CScenarioStateModel>>(
      Src,
      v7,
      0LL);
    v9 = *(std::_Ref_count_base **)(a1 + 400);
    *(_OWORD *)(a1 + 392) = Src[0];
    if ( v9 )
      std::_Ref_count_base::_Decref(v9, v8);
    if ( v12[0] )
      std::default_delete<Microsoft::Diagnostics::CScenarioStateModel>::operator()();
  }
  else
  {
    v10 = (void **)Microsoft::Diagnostics::Utils::StringFromGUID(Src, (unsigned __int8 *)a2, 1);
    std::wstring::operator=((void **)(a1 + 24), v10);
    std::wstring::_Tidy((void **)Src, 1, 0LL);
    Microsoft::Diagnostics::CScenarioDef::LoadState((Microsoft::Diagnostics::CScenarioDef *)a1);
  }
  return a1;
}
