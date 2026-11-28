/*
 * XREFs of RtlSetClientDynamicTimeZoneInformation @ 0x180073D6C
 * Callers:
 *     SetClientDynamicTimeZoneInformation @ 0x180073D20 (SetClientDynamicTimeZoneInformation.c)
 *     SetClientTimeZoneInformation @ 0x1800C4B40 (SetClientTimeZoneInformation.c)
 *     SetDynamicTimeZoneInformation @ 0x1800C4CA0 (SetDynamicTimeZoneInformation.c)
 * Callees:
 *     CsrBasepSetClientTimeZoneInformation @ 0x180073DC4 (CsrBasepSetClientTimeZoneInformation.c)
 *     CalcClientTimeZoneIdAndBias @ 0x180073E9C (CalcClientTimeZoneIdAndBias.c)
 */

__int64 __fastcall RtlSetClientDynamicTimeZoneInformation(PVOID MessageBuffer)
{
  NTSTATUS v2; // eax
  ULONG v4; // eax
  _BYTE v5[24]; // [rsp+30h] [rbp-18h] BYREF

  CalcClientTimeZoneIdAndBias(MessageBuffer, v5);
  v2 = CsrBasepSetClientTimeZoneInformation(MessageBuffer);
  if ( v2 < 0 )
  {
    v4 = RtlNtStatusToDosError(v2);
    RtlSetLastWin32Error(v4);
    return 0LL;
  }
  else
  {
    RtlPublishWnfStateData(WNF_TZ_TIMEZONE_CHANGED, 0LL, 0LL, 0, 0LL);
    return 1LL;
  }
}
