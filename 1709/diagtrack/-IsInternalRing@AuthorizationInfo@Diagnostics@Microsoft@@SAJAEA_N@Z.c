/*
 * XREFs of ?IsInternalRing@AuthorizationInfo@Diagnostics@Microsoft@@SAJAEA_N@Z @ 0x180091578
 * Callers:
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180010060 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     std::_Func_impl__lambda_0d98fae02165b96dad9afaf7bc3a6084__std::allocator_int__bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_::_Do_call @ 0x1801A8830 (std--_Func_impl__lambda_0d98fae02165b96dad9afaf7bc3a6084__std--allocator_int__bool__ea_1801A8830.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRingInfoFromFlightSettingsBroker@AuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEAGAEAJPEAK1@Z @ 0x1800913B0 (-GetRingInfoFromFlightSettingsBroker@AuthorizationInfo@Diagnostics@Microsoft@@SAJPEAPEAGAEAJPEAK.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AuthorizationInfo::IsInternalRing(bool *a1)
{
  int RingInfoFromFlightSettingsBroker; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  *a1 = 0;
  v8 = -2147467259;
  v6 = -2147467259;
  RingInfoFromFlightSettingsBroker = Microsoft::Diagnostics::AuthorizationInfo::GetRingInfoFromFlightSettingsBroker(
                                       0LL,
                                       &v8,
                                       &v7,
                                       &v6);
  if ( RingInfoFromFlightSettingsBroker < 0 )
  {
    v3 = 260LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      (const char *)(unsigned int)RingInfoFromFlightSettingsBroker);
    return (unsigned int)RingInfoFromFlightSettingsBroker;
  }
  RingInfoFromFlightSettingsBroker = v6;
  if ( v6 < 0 )
  {
    v3 = 261LL;
    goto LABEL_3;
  }
  if ( (v7 & 0x18) == 0x18 )
    *a1 = 1;
  return 0LL;
}
