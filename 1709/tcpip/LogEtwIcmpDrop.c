/*
 * XREFs of LogEtwIcmpDrop @ 0x1C00A2890
 * Callers:
 *     IppSendError @ 0x1C0028504 (IppSendError.c)
 *     IppSendControl @ 0x1C002901C (IppSendControl.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C006A760 (Icmpv4ReceiveDatagrams.c)
 *     Icmpv4pHandleError @ 0x1C006A9F4 (Icmpv4pHandleError.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C006D820 (Icmpv6ReceiveDatagrams.c)
 *     Icmpv6pHandleError @ 0x1C00AA860 (Icmpv6pHandleError.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C0192C7C (Ipv4SetEchoRequestCreate.c)
 *     Icmpv4ReceiveControlMessage @ 0x1C01958F0 (Icmpv4ReceiveControlMessage.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C0195A10 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C01963F4 (Ipv4pHandleEchoRequest.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C019B3BC (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6ReceiveControlMessage @ 0x1C019E820 (Icmpv6ReceiveControlMessage.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C019E940 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019EC80 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0qqqqqqqqbqb @ 0x1C0185F74 (McTemplateK0qqqqqqqqbqb.c)
 */

char __fastcall LogEtwIcmpDrop(
        __int64 a1,
        char a2,
        char a3,
        char a4,
        char a5,
        char a6,
        char a7,
        __int128 *a8,
        __int128 *a9)
{
  _UNKNOWN **v9; // rax
  __int16 v14; // r10
  int v15; // edi
  int v16; // ebp
  int v17; // r8d
  int v18; // r9d
  _BYTE v20[128]; // [rsp+70h] [rbp-128h] BYREF
  _BYTE v21[128]; // [rsp+F0h] [rbp-A8h] BYREF
  _UNKNOWN *retaddr; // [rsp+198h] [rbp+0h] BYREF

  v9 = &retaddr;
  if ( (dword_1C01F6F38 & 0x80000) != 0 )
  {
    LOBYTE(v9) = SOCKADDR_SIZE(*(_WORD *)(a1 + 28));
    v15 = (unsigned __int8)v9;
    v16 = (unsigned __int8)v9;
    if ( a8 )
      LOBYTE(v9) = INETADDR_SETSOCKADDR(v14, (__int64)v21, a8, scopeid_unspecified.Value, 0);
    else
      v15 = 0;
    v17 = (int)a9;
    if ( a9 )
      LOBYTE(v9) = INETADDR_SETSOCKADDR(*(_WORD *)(a1 + 28), (__int64)v20, a9, scopeid_unspecified.Value, 0);
    else
      v16 = 0;
    v18 = 1;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x80000) != 0 )
    {
      if ( *(_WORD *)(a1 + 28) != 2 )
        v18 = 58;
      LOBYTE(v9) = McTemplateK0qqqqqqqqbqb(
                     (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                     (unsigned int)&ICMP_PACKET_DROPS,
                     v17,
                     v18,
                     a2,
                     a3,
                     a4,
                     a5,
                     a6,
                     a7,
                     v15,
                     (__int64)v21,
                     v16,
                     (__int64)v20);
    }
  }
  return (char)v9;
}
