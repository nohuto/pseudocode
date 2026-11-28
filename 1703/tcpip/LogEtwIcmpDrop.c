/*
 * XREFs of LogEtwIcmpDrop @ 0x1C017A2D8
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00033F0 (Icmpv4ReceiveDatagrams.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C0004540 (Icmpv6ReceiveDatagrams.c)
 *     Icmpv4pHandleError @ 0x1C00058A8 (Icmpv4pHandleError.c)
 *     IppSendError @ 0x1C00064B4 (IppSendError.c)
 *     IppSendControl @ 0x1C0072AF8 (IppSendControl.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B971C (Ipv4SetEchoRequestCreate.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00BAC40 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BB1C0 (Ipv4pHandleEchoRequest.c)
 *     Icmpv6pHandleError @ 0x1C00BBFD4 (Icmpv6pHandleError.c)
 *     Icmpv4ReceiveControlMessage @ 0x1C0184EA0 (Icmpv4ReceiveControlMessage.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0189F1C (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6ReceiveControlMessage @ 0x1C018D360 (Icmpv6ReceiveControlMessage.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C018D480 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C018D7C0 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_qqqqqqqqbqb @ 0x1C017A554 (Template_qqqqqqqqbqb.c)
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
  int v14; // ecx
  __int16 v15; // r10
  int v16; // edi
  int v17; // ebp
  int v18; // r8d
  int v19; // r9d
  _BYTE v21[128]; // [rsp+70h] [rbp-128h] BYREF
  _BYTE v22[128]; // [rsp+F0h] [rbp-A8h] BYREF
  _UNKNOWN *retaddr; // [rsp+198h] [rbp+0h] BYREF

  v9 = &retaddr;
  if ( (dword_1C01E4FD8 & 0x80000) != 0 )
  {
    LOBYTE(v9) = SOCKADDR_SIZE(*(_WORD *)(a1 + 28));
    v16 = (unsigned __int8)v9;
    v17 = (unsigned __int8)v9;
    if ( a8 )
      LOBYTE(v9) = INETADDR_SETSOCKADDR(v15, (__int64)v22, a8, scopeid_unspecified.Value, 0);
    else
      v16 = 0;
    v18 = (int)a9;
    if ( a9 )
      LOBYTE(v9) = INETADDR_SETSOCKADDR(*(_WORD *)(a1 + 28), (__int64)v21, a9, scopeid_unspecified.Value, 0);
    else
      v17 = 0;
    v19 = 1;
    if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD8 & 0x80000) != 0 )
    {
      if ( *(_WORD *)(a1 + 28) != 2 )
        v19 = 58;
      LOBYTE(v9) = Template_qqqqqqqqbqb(
                     v14,
                     (unsigned int)&ICMP_PACKET_DROPS,
                     v18,
                     v19,
                     a2,
                     a3,
                     a4,
                     a5,
                     a6,
                     a7,
                     v16,
                     (__int64)v22,
                     v17,
                     (__int64)v21);
    }
  }
  return (char)v9;
}
