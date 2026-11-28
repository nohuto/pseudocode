/*
 * XREFs of IppFindEchoRequest @ 0x1C0081094
 * Callers:
 *     Ipv6SetAllEchoRequestParameters @ 0x1C00806D0 (Ipv6SetAllEchoRequestParameters.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00807B8 (Ipv6SetEchoRequestCreate.c)
 *     Ipv4GetAllEchoRequestParameters @ 0x1C0170750 (Ipv4GetAllEchoRequestParameters.c)
 *     Ipv4SetAllEchoRequestParameters @ 0x1C0170A20 (Ipv4SetAllEchoRequestParameters.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C0170B88 (Ipv4SetEchoRequestCreate.c)
 *     Ipv6GetAllEchoRequestParameters @ 0x1C01758B0 (Ipv6GetAllEchoRequestParameters.c)
 * Callees:
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 */

_QWORD *__fastcall IppFindEchoRequest(__int64 a1, __int64 a2, _DWORD *a3)
{
  _QWORD *v4; // rsi
  _QWORD *i; // rbx

  v4 = (_QWORD *)(a1 + 16LL * ((*a3 ^ a3[2]) % 7u));
  for ( i = (_QWORD *)*v4; ; i = (_QWORD *)*i )
  {
    if ( i == v4 )
      return 0LL;
    if ( !memcmp(a3, i + 9, 0x20uLL) )
      break;
  }
  return i - 2;
}
