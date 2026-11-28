/*
 * XREFs of _Microsoft::Diagnostics::CInFlightScenario::ApplyTrigger_::_1_::catch$0 @ 0x1800954EE
 * Callers:
 *     <none>
 * Callees:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ?GetId@CInFlightScenario@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x180088C10 (-GetId@CInFlightScenario@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CInFlightScenario::ApplyTrigger_::_1_::catch_0(__int64 a1, __int64 a2)
{
  unsigned __int8 *Id; // rax
  int v5; // [rsp+18h] [rbp-30h]
  int v6; // [rsp+20h] [rbp-28h]

  if ( *(_DWORD *)(*(_QWORD *)(a2 + 136) + 4LL) == -2017128423 )
  {
    Id = (unsigned __int8 *)Microsoft::Diagnostics::CInFlightScenario::GetId(*(Microsoft::Diagnostics::CInFlightScenario **)(a2 + 96));
    v6 = 3;
    v5 = 87;
    Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
      Id,
      *(unsigned __int8 **)(a2 + 96),
      0x17u,
      900,
      v5,
      v6,
      L"Scenario has an invalid filter.");
  }
  return &loc_180063611;
}
