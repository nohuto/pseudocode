/*
 * XREFs of ??$make_unique@VCETWTrigger@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@nstd@@YA?AV?$unique_ptr@VCETWTrigger@Diagnostics@Microsoft@@U?$default_delete@VCETWTrigger@Diagnostics@Microsoft@@@std@@@std@@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x180013C14
 * Callers:
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180016A20 (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x1800130AC (--0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CETWTrigger **__fastcall nstd::make_unique<Microsoft::Diagnostics::CETWTrigger,_GUID const &,int,int,int,unsigned char>(
        Microsoft::Diagnostics::CETWTrigger **a1,
        __int64 a2,
        int *a3,
        int *a4,
        int *a5,
        char *a6)
{
  Microsoft::Diagnostics::CETWTrigger *v9; // rdi
  Microsoft::Diagnostics::CETWTrigger *v10; // rax

  v9 = 0LL;
  v10 = (Microsoft::Diagnostics::CETWTrigger *)operator new(0x1A0uLL);
  if ( v10 )
    v9 = Microsoft::Diagnostics::CETWTrigger::CETWTrigger(
           v10,
           &Microsoft::Diagnostics::CScenarioManager::k_UTCPresenceProvider,
           *a3,
           *a4,
           *a5,
           *a6);
  *a1 = v9;
  return a1;
}
