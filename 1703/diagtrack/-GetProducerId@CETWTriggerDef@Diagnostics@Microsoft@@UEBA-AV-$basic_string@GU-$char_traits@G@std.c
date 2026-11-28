/*
 * XREFs of ?GetProducerId@CETWTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800372F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetForwarderIdForProvider@CETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x180038C08 (-GetForwarderIdForProvider@CETWForwarder@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tra.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CETWTriggerDef::GetProducerId(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::CETWForwarder::GetForwarderIdForProvider(a2, a1 + 40);
  return a2;
}
