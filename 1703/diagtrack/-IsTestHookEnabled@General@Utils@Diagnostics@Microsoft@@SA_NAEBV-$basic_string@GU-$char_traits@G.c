/*
 * XREFs of ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800030FC
 * Callers:
 *     ?RegisterForTelemetryOptInRegKeyListenersImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18003A0C0 (-RegisterForTelemetryOptInRegKeyListenersImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetUserIds@CScenarioManager@Diagnostics@Microsoft@@CAJAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18005AE08 (-GetUserIds@CScenarioManager@Diagnostics@Microsoft@@CAJAEAV-$vector@V-$basic_string@GU-$char_tra.c)
 *     ?CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18012FF84 (-CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScen.c)
 *     ?GetForcePickTrace@CAotSlot@Diagnostics@Microsoft@@UEBA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18014B220 (-GetForcePickTrace@CAotSlot@Diagnostics@Microsoft@@UEBA-AV-$shared_ptr@UCacheTraceInfo@Diagnosti.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008950 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1110 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // r8
  int String; // eax
  int v6; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a1;
  if ( a1[3] < 8uLL )
    v4 = a1;
  else
    v4 = (_QWORD *)*a1;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(
             -2147483646LL,
             L"%DiagtrackRegistryRoot%\\TestHooks\\Volatile",
             v4,
             a2);
  if ( String >= 0 )
    return 1;
  if ( String != -2147024894 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xAA,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)(unsigned int)String,
      v8);
    __debugbreak();
  }
  if ( v3[3] >= 8uLL )
    v3 = (_QWORD *)*v3;
  v6 = Microsoft::Diagnostics::Utils::Registry::GetString(-2147483646LL, L"%DiagtrackRegistryRoot%\\TestHooks", v3, a2);
  if ( v6 >= 0 )
    return 1;
  if ( v6 != -2147024894 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)(unsigned int)v6,
      v8);
    __debugbreak();
  }
  return 0;
}
