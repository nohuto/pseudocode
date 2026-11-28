/*
 * XREFs of IppDereferenceEchoRequest @ 0x1C01746DC
 * Callers:
 *     IppEchoRequestSetTimeout @ 0x1C0024068 (IppEchoRequestSetTimeout.c)
 *     IppCleanupEchoRequestManager @ 0x1C0174550 (IppCleanupEchoRequestManager.c)
 *     IppNotificationTimeoutRoutine @ 0x1C017481C (IppNotificationTimeoutRoutine.c)
 *     Ipv6SendEchoRequestComplete @ 0x1C017D8C0 (Ipv6SendEchoRequestComplete.c)
 *     Ipv4SetAllEchoRequestParameters @ 0x1C017DA30 (Ipv4SetAllEchoRequestParameters.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C017DB98 (Ipv4SetEchoRequestCreate.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C017F5D8 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv6SetAllEchoRequestParameters @ 0x1C01826B0 (Ipv6SetAllEchoRequestParameters.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0182818 (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C0185D38 (Icmpv6pHandleEchoReplyAndError.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C002516C (IppDereferenceCompartment.c)
 */

void __fastcall IppDereferenceEchoRequest(PVOID P)
{
  ULONG v1; // edi

  v1 = 543503433;
  if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)P + 7) + 40LL) + 24LL) )
    v1 = 543503945;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 2, 0xFFFFFFFF) == 1 )
  {
    IppDereferenceCompartment(*((PVOID *)P + 7));
    ExFreePoolWithTag(P, v1);
  }
}
