/*
 * XREFs of ?GetProducerId@ETWTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180132250
 * Callers:
 *     <none>
 * Callees:
 *     ?GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180132158 (-GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::GetProducerId(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::ETWForwarder::GetForwarderIdForGuid(a2, a1 + 40, 0);
  return a2;
}
