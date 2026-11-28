/*
 * XREFs of IdpCalloutNotifyV4 @ 0x1C0205D10
 * Callers:
 *     <none>
 * Callees:
 *     WfpErrorToNtStatus @ 0x1C00528C4 (WfpErrorToNtStatus.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014D940 (WfpReportAppErrorAsNtStatus.c)
 *     IdpCheckAndFireStartEvent @ 0x1C016E498 (IdpCheckAndFireStartEvent.c)
 *     IdpQosDerefStaticFlow @ 0x1C0205618 (IdpQosDerefStaticFlow.c)
 *     IdpCheckAndFireStopEvent @ 0x1C0205F80 (IdpCheckAndFireStopEvent.c)
 *     IdpCreateQosFlowsForPolicyV4 @ 0x1C0206024 (IdpCreateQosFlowsForPolicyV4.c)
 */

__int64 __fastcall IdpCalloutNotifyV4(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 QosFlowsForPolicyV4; // rbx
  int v5; // esi
  __int64 v7; // rcx
  int v8; // eax
  __int64 Buf1; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h]
  __int64 v12; // [rsp+40h] [rbp-28h]
  int v13; // [rsp+48h] [rbp-20h]

  v3 = *(_QWORD *)(a3 + 56);
  QosFlowsForPolicyV4 = 0LL;
  v5 = 0;
  if ( (_DWORD)a1 )
  {
    v7 = *(_QWORD *)(v3 + 72);
    Buf1 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0;
    LOBYTE(Buf1) = *(_BYTE *)(v7 + 44);
    v8 = *(_DWORD *)(v7 + 48);
    LODWORD(v11) = 4;
    HIDWORD(Buf1) = v8;
    IdpQosDerefStaticFlow(&Buf1);
    IdpCheckAndFireStopEvent(0LL);
  }
  else if ( v3 && *(_QWORD *)(v3 + 72) && *(_DWORD *)(v3 + 64) == 11 )
  {
    QosFlowsForPolicyV4 = IdpCheckAndFireStartEvent(0);
    if ( QosFlowsForPolicyV4 )
      return WfpErrorToNtStatus(QosFlowsForPolicyV4);
    v5 = 1;
    QosFlowsForPolicyV4 = IdpCreateQosFlowsForPolicyV4(*(_QWORD *)(*(_QWORD *)(a3 + 56) + 72LL));
    if ( !QosFlowsForPolicyV4 )
      return WfpErrorToNtStatus(QosFlowsForPolicyV4);
  }
  else
  {
    QosFlowsForPolicyV4 = WfpReportAppErrorAsNtStatus(a1, (int)"IdpCalloutNotifyV4", -1073741811);
  }
  if ( QosFlowsForPolicyV4 && v5 )
    IdpCheckAndFireStopEvent(0LL);
  return WfpErrorToNtStatus(QosFlowsForPolicyV4);
}
