/*
 * XREFs of WfpVpnCalloutNotifyV6 @ 0x1C01439C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpVpnCalloutNotifyV6(__int64 a1)
{
  return WfpVpnHandleCalloutNotify(a1, &vpnFlowTrackingEnabledv6, &qword_1C01C2218);
}
