/*
 * XREFs of WfpVpnCalloutNotifyV6 @ 0x1C0156B60
 * Callers:
 *     <none>
 * Callees:
 *     WfpVpnHandleCalloutNotify @ 0x1C0156E60 (WfpVpnHandleCalloutNotify.c)
 */

__int64 __fastcall WfpVpnCalloutNotifyV6(__int64 a1)
{
  return WfpVpnHandleCalloutNotify(a1, &vpnFlowTrackingEnabledv6, &qword_1C01FAB28);
}
