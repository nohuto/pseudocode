/*
 * XREFs of WfpAleAcquireEndpointContextFromHandle @ 0x1C0146F40
 * Callers:
 *     WfpAleCancelEndpointDeleteNotification @ 0x1C0141950 (WfpAleCancelEndpointDeleteNotification.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C0141E40 (WfpAleRequestEndpointDeleteNotification.c)
 * Callees:
 *     WfpAleAcquireEndpoint @ 0x1C0146E1C (WfpAleAcquireEndpoint.c)
 */

__int64 __fastcall WfpAleAcquireEndpointContextFromHandle(_LIST_ENTRY *a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  result = WfpAleAcquireEndpoint(a1, &v4);
  if ( !result )
    *a2 = v4;
  return result;
}
