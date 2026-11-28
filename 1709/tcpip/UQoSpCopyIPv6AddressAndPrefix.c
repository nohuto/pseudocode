/*
 * XREFs of UQoSpCopyIPv6AddressAndPrefix @ 0x1C01606D0
 * Callers:
 *     UQoSpParseDescriptor @ 0x1C0160758 (UQoSpParseDescriptor.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0069724 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     EQoSV6DoMask @ 0x1C0163C98 (EQoSV6DoMask.c)
 */

BOOLEAN __fastcall UQoSpCopyIPv6AddressAndPrefix(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  BOOLEAN result; // al
  _QWORD *v5; // rcx

  *(_DWORD *)(a2 + 4) &= ~1u;
  v3 = *(unsigned int *)(a1 + 16);
  if ( (_DWORD)v3 == -1 )
    v3 = 128LL;
  *(_DWORD *)(a2 + 24) = v3;
  if ( (_DWORD)v3 )
    EQoSV6DoMask(a1, v3, a2 + 8);
  result = IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(a2 + 8));
  if ( result || !*(_DWORD *)(a2 + 24) )
  {
    *(_DWORD *)(a2 + 4) |= 1u;
    result = 0;
    *v5 = 0LL;
    v5[1] = 0LL;
    *(_DWORD *)(a2 + 24) = 0;
  }
  return result;
}
