/*
 * XREFs of ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800C6184
 * Callers:
 *     ?GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800C5B34 (-GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV-$vector@V-$basic_string@GU-$char_trai.c)
 *     ?RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800C7DD4 (-RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@W4EscalationUploadAction@@PEBG_N22@Z @ 0x1800E8470 (--0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@W4EscalationUploadAction@@PEBG_N22@Z.c)
 *     ?GetForcePickTrace@AotSlot@Diagnostics@Microsoft@@UEBA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180114CC0 (-GetForcePickTrace@AotSlot@Diagnostics@Microsoft@@UEBA-AV-$shared_ptr@UCacheTraceInfo@Diagnostic.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180031D34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(const WCHAR *a1, _OWORD *a2)
{
  const WCHAR *v3; // rbx
  const WCHAR *v4; // r8
  int String; // eax
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a1;
  v4 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v4 = *(const WCHAR **)a1;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(
             HKEY_LOCAL_MACHINE,
             L"%DiagtrackRegistryRoot%\\TestHooks\\Volatile",
             v4,
             a2);
  if ( String >= 0 )
    return 1;
  if ( String != -2147024894 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xAB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)(unsigned int)String);
    __debugbreak();
  }
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v3 = *(const WCHAR **)v3;
  v7 = Microsoft::Diagnostics::Utils::Registry::GetString(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\TestHooks",
         v3,
         a2);
  if ( v7 >= 0 )
    return 1;
  if ( v7 != -2147024894 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xBA,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)(unsigned int)v7);
    JUMPOUT(0x1800C6234LL);
  }
  return 0;
}
