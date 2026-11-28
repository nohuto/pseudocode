/*
 * XREFs of IppDereferenceEchoRequest @ 0x1C0081458
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x1C002C994 (IppEchoRequestSetTimeout.c)
 *     Ipv6SetAllEchoRequestParameters @ 0x1C00806D0 (Ipv6SetAllEchoRequestParameters.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00807B8 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6SendEchoRequestComplete @ 0x1C00811E0 (Ipv6SendEchoRequestComplete.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C008124C (Icmpv6pHandleEchoReplyAndError.c)
 *     IppCleanupEchoRequestManager @ 0x1C0167B00 (IppCleanupEchoRequestManager.c)
 *     IppNotificationTimeoutRoutine @ 0x1C0167CEC (IppNotificationTimeoutRoutine.c)
 *     Ipv4SendEchoRequestComplete @ 0x1C01708B0 (Ipv4SendEchoRequestComplete.c)
 *     Ipv4SetAllEchoRequestParameters @ 0x1C0170A20 (Ipv4SetAllEchoRequestParameters.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C0170B88 (Ipv4SetEchoRequestCreate.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C0172464 (Icmpv4pHandleEchoReplyAndError.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 */

void __fastcall IppDereferenceEchoRequest(PVOID P)
{
  ULONG v1; // edi

  v1 = 543503433;
  if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)P + 7) + 120LL) + 24LL) )
    v1 = 543503945;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 2, 0xFFFFFFFF) == 1 )
  {
    IppDereferenceCompartment(*((_QWORD *)P + 7));
    ExFreePoolWithTag(P, v1);
  }
}
