/*
 * XREFs of IppInsertEchoRequest @ 0x1C0081040
 * Callers:
 *     Ipv6SetEchoRequestCreate @ 0x1C00807B8 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6SendEchoRequestComplete @ 0x1C00811E0 (Ipv6SendEchoRequestComplete.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C008124C (Icmpv6pHandleEchoReplyAndError.c)
 *     Ipv4SendEchoRequestComplete @ 0x1C01708B0 (Ipv4SendEchoRequestComplete.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C0170B88 (Ipv4SetEchoRequestCreate.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C0172464 (Icmpv4pHandleEchoReplyAndError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppInsertEchoRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 *v4; // rdx
  __int64 v5; // rcx

  result = a3 + 16;
  v4 = (__int64 *)(a1 + 16LL * ((*(_DWORD *)(a3 + 88) ^ *(_DWORD *)(a3 + 96)) % 7u));
  v5 = *v4;
  *(_QWORD *)(a3 + 16) = *v4;
  *(_QWORD *)(a3 + 24) = v4;
  if ( *(__int64 **)(v5 + 8) != v4 )
    __fastfail(3u);
  *(_QWORD *)(v5 + 8) = result;
  *v4 = result;
  *(_DWORD *)(a3 + 68) |= 8u;
  return result;
}
