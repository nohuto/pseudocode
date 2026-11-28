/*
 * XREFs of IppRemoveEchoRequest @ 0x1C0081590
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x1C002C994 (IppEchoRequestSetTimeout.c)
 *     Ipv6SetAllEchoRequestParameters @ 0x1C00806D0 (Ipv6SetAllEchoRequestParameters.c)
 *     Ipv6SendEchoRequestComplete @ 0x1C00811E0 (Ipv6SendEchoRequestComplete.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C008124C (Icmpv6pHandleEchoReplyAndError.c)
 *     IppCleanupEchoRequestManager @ 0x1C0167B00 (IppCleanupEchoRequestManager.c)
 *     IppNotificationTimeoutRoutine @ 0x1C0167CEC (IppNotificationTimeoutRoutine.c)
 *     Ipv4SendEchoRequestComplete @ 0x1C01708B0 (Ipv4SendEchoRequestComplete.c)
 *     Ipv4SetAllEchoRequestParameters @ 0x1C0170A20 (Ipv4SetAllEchoRequestParameters.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C0172464 (Icmpv4pHandleEchoReplyAndError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppRemoveEchoRequest(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // r8
  _QWORD *v3; // rdx

  result = *(unsigned int *)(a1 + 68);
  if ( (result & 8) != 0 )
  {
    result = a1 + 16;
    v2 = *(_QWORD *)(a1 + 16);
    v3 = *(_QWORD **)(a1 + 24);
    if ( *(_QWORD *)(v2 + 8) != a1 + 16 || *v3 != result )
      __fastfail(3u);
    *v3 = v2;
    *(_QWORD *)(v2 + 8) = v3;
    *(_DWORD *)(a1 + 68) &= ~8u;
  }
  return result;
}
