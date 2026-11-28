/*
 * XREFs of Template_qbq @ 0x180133C90
 * Callers:
 *     ?Execute@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18012FAD0 (-Execute@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qbq(__int64 a1, __int64 a2, int a3, __int64 a4, char a5)
{
  _QWORD v6[3]; // [rsp+20h] [rbp-40h] BYREF
  int v7; // [rsp+38h] [rbp-28h]
  int v8; // [rsp+3Ch] [rbp-24h]
  char *v9; // [rsp+40h] [rbp-20h]
  __int64 v10; // [rsp+48h] [rbp-18h]
  int v11; // [rsp+80h] [rbp+20h] BYREF

  v11 = a3;
  v7 = a3;
  v6[2] = a4;
  v6[0] = &v11;
  v8 = 0;
  v6[1] = 4LL;
  v9 = &a5;
  v10 = 4LL;
  return EventWrite(
           Microsoft_Windows_DiagTrackHandle,
           &ToggleTraceWithCustomFilterAction_CreatedFilter,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v6);
}
