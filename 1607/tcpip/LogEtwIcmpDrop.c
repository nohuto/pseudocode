/*
 * XREFs of LogEtwIcmpDrop @ 0x1C0174B4C
 * Callers:
 *     IppSendControl @ 0x1C00166DC (IppSendControl.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C00285D0 (Icmpv6ReceiveDatagrams.c)
 *     IppSendError @ 0x1C0029128 (IppSendError.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C002A120 (Icmpv4ReceiveDatagrams.c)
 *     Icmpv4pHandleError @ 0x1C002A400 (Icmpv4pHandleError.c)
 *     Icmpv6pHandleError @ 0x1C00B7230 (Icmpv6pHandleError.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C017DB98 (Ipv4SetEchoRequestCreate.c)
 *     Icmpv4ReceiveControlMessage @ 0x1C017F4B0 (Icmpv4ReceiveControlMessage.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C017F5D8 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C017FD14 (Ipv4pHandleEchoRequest.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0182818 (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6ReceiveControlMessage @ 0x1C0185C10 (Icmpv6ReceiveControlMessage.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C0185D38 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C0186078 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_qqqqqqqqbqb @ 0x1C0174DB8 (Template_qqqqqqqqbqb.c)
 */

char __fastcall LogEtwIcmpDrop(__int64 a1, char a2, char a3, char a4, char a5, char a6, char a7, int *a8, int *a9)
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
  if ( (dword_1C01CFF38 & 0x80000) != 0 )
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
    if ( dword_1C01C9064 == 1 && (dword_1C01CFF38 & 0x80000) != 0 )
    {
      v18 = 58;
      if ( *(_WORD *)(a1 + 28) == 2 )
        v18 = 1;
      LOBYTE(v9) = Template_qqqqqqqqbqb(
                     1,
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
