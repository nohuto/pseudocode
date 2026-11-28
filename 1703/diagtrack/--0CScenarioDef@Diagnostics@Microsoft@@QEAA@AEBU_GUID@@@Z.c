/*
 * XREFs of ??0CScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x1801242A8
 * Callers:
 *     ?LoadScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x18011F6B0 (-LoadScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsing.c)
 * Callees:
 *     ?StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180038CB0 (-StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?IncreaseScenariosInUse@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D27CC (-IncreaseScenariosInUse@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$make_unique@VCScenarioStateModelDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCScenarioStateModelDef@Diagnostics@Microsoft@@U?$default_delete@VCScenarioStateModelDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18012424C (--$make_unique@VCScenarioStateModelDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCScena.c)
 *     ??1CScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180124AC0 (--1CScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=13
Microsoft::Diagnostics::CScenarioDef *__fastcall Microsoft::Diagnostics::CScenarioDef::CScenarioDef(
        Microsoft::Diagnostics::CScenarioDef *this,
        const struct _GUID *a2)
{
  Microsoft::Diagnostics::CScenarioStateModelDef **v3; // rsi
  Microsoft::Diagnostics::CScenarioStateModelDef **v4; // rax
  Microsoft::Diagnostics::CScenarioStateModelDef *v5; // rdx
  Microsoft::Diagnostics::CScenarioStateModelDef *v6; // rdi
  void *v7; // rdi
  void *Block[3]; // [rsp+20h] [rbp-48h] BYREF

  Block[1] = (void *)-2LL;
  Block[2] = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::CScenarioDef::`vftable';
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
  *((_WORD *)this + 146) = 0;
  *((_BYTE *)this + 294) = 10;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  v3 = (Microsoft::Diagnostics::CScenarioStateModelDef **)((char *)this + 320);
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  v4 = (Microsoft::Diagnostics::CScenarioStateModelDef **)std::make_unique<Microsoft::Diagnostics::CScenarioStateModelDef,>(Block);
  if ( v3 != v4 )
  {
    v5 = *v4;
    *v4 = 0LL;
    v6 = *v3;
    *v3 = v5;
    if ( v6 )
    {
      Microsoft::Diagnostics::CScenarioStateModelDef::~CScenarioStateModelDef(v6);
      operator delete(v6);
    }
  }
  v7 = Block[0];
  if ( Block[0] )
  {
    Microsoft::Diagnostics::CScenarioStateModelDef::~CScenarioStateModelDef((Microsoft::Diagnostics::CScenarioStateModelDef *)Block[0]);
    operator delete(v7);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C538, 0LL, 0LL) )
    Microsoft::Diagnostics::CHeartBeat::IncreaseScenariosInUse(xmmword_18024C538);
  return this;
}
