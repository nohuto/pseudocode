/*
 * XREFs of WfpVpnCalloutNotifyV4 @ 0x1C014C150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpVpnCalloutNotifyV4(__int64 a1)
{
  return WfpVpnHandleCalloutNotify(a1, &vpnFlowTrackingEnabledv4, &qword_1C01E8870);
}
