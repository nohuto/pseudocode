/*
 * XREFs of ??$make_unique@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA?AV?$unique_ptr@VCETWTrigger@Diagnostics@Microsoft@@U?$default_delete@VCETWTrigger@Diagnostics@Microsoft@@@std@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x18004F64C
 * Callers:
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180030D58 (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x180024684 (--0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CETWTrigger **__fastcall std::make_unique<Microsoft::Diagnostics::CETWTrigger,_GUID const &,int,int,int,unsigned char>(
        Microsoft::Diagnostics::CETWTrigger **a1,
        __int64 a2,
        unsigned int *a3,
        unsigned int *a4,
        int *a5,
        char *a6)
{
  Microsoft::Diagnostics::CETWTrigger *v10; // [rsp+58h] [rbp+10h]

  v10 = (Microsoft::Diagnostics::CETWTrigger *)operator new(0x1B8uLL);
  *a1 = Microsoft::Diagnostics::CETWTrigger::CETWTrigger(
          v10,
          &Microsoft::Diagnostics::CETWConsumer::k_utcPresenceSentinelProvider,
          *a3,
          *a4,
          *a5,
          *a6);
  return a1;
}
