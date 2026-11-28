/*
 * XREFs of ??0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x1800ECED0
 * Callers:
 *     ?LoadScenario@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800E1E60 (-LoadScenario@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPa.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x18003D47C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??1ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ED7C8 (--1ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F7B18 (--0ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IncreaseScenariosInUse@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015CF98 (-IncreaseScenariosInUse@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=15
Microsoft::Diagnostics::ScenarioDef *__fastcall Microsoft::Diagnostics::ScenarioDef::ScenarioDef(
        Microsoft::Diagnostics::ScenarioDef *this,
        const struct _GUID *a2)
{
  __int64 *v3; // r14
  Microsoft::Diagnostics::ScenarioStateModelDef *v4; // rax
  __int64 v5; // rax
  Microsoft::Diagnostics::ScenarioStateModelDef *v6; // rbx
  Microsoft::Diagnostics::ScenarioStateModelDef *v7; // rsi
  _QWORD v9[3]; // [rsp+20h] [rbp-58h] BYREF

  v9[1] = -2LL;
  v9[2] = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::ScenarioDef::`vftable';
  *(GUID *)((char *)this + 8) = GUID_NULL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 7LL;
  *((_WORD *)this + 12) = 0;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 7LL;
  *((_WORD *)this + 28) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 7LL;
  *((_WORD *)this + 44) = 0;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 7LL;
  *((_WORD *)this + 60) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *((_WORD *)this + 80) = 0;
  *(_QWORD *)((char *)this + 164) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 7LL;
  *((_WORD *)this + 88) = 0;
  *((_BYTE *)this + 208) = 0;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 7LL;
  *((_WORD *)this + 108) = 0;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_DWORD *)this + 72) = 0;
  *((_DWORD *)this + 73) = 167772160;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_DWORD *)this + 80) = 0;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  v3 = (__int64 *)((char *)this + 352);
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  v4 = (Microsoft::Diagnostics::ScenarioStateModelDef *)operator new(0xD0uLL);
  v5 = Microsoft::Diagnostics::ScenarioStateModelDef::ScenarioStateModelDef(v4);
  v6 = (Microsoft::Diagnostics::ScenarioStateModelDef *)v5;
  v9[0] = v5;
  if ( v3 != v9 )
  {
    v6 = 0LL;
    v9[0] = 0LL;
    v7 = (Microsoft::Diagnostics::ScenarioStateModelDef *)*v3;
    *v3 = v5;
    if ( !v7 )
      goto LABEL_6;
    Microsoft::Diagnostics::ScenarioStateModelDef::~ScenarioStateModelDef(v7);
    operator delete(v7);
  }
  if ( v6 )
  {
    Microsoft::Diagnostics::ScenarioStateModelDef::~ScenarioStateModelDef(v6);
    operator delete(v6);
  }
LABEL_6:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EB08, 0LL, 0LL) )
    Microsoft::Diagnostics::HeartBeat::IncreaseScenariosInUse(xmmword_18026EB08);
  return this;
}
