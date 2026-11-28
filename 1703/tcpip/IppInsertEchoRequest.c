/*
 * XREFs of IppInsertEchoRequest @ 0x1C00BA16C
 * Callers:
 *     Ipv4SetEchoRequestCreate @ 0x1C00B971C (Ipv4SetEchoRequestCreate.c)
 *     Ipv4SendEchoRequestComplete @ 0x1C00BABD0 (Ipv4SendEchoRequestComplete.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00BAC40 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv6SendEchoRequestComplete @ 0x1C0189C70 (Ipv6SendEchoRequestComplete.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0189F1C (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C018D480 (Icmpv6pHandleEchoReplyAndError.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppInsertEchoRequest(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *result; // rax
  __int64 *v4; // rdx
  __int64 v5; // rcx

  result = (_QWORD *)(a3 + 16);
  v4 = (__int64 *)(a1 + 16LL * ((*(_DWORD *)(a3 + 88) ^ *(_DWORD *)(a3 + 96)) % 7u));
  v5 = *v4;
  if ( *(__int64 **)(*v4 + 8) != v4 )
    __fastfail(3u);
  *result = v5;
  *(_QWORD *)(a3 + 24) = v4;
  *(_QWORD *)(v5 + 8) = result;
  *v4 = (__int64)result;
  *(_DWORD *)(a3 + 68) |= 8u;
  return result;
}
