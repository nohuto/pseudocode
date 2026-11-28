/*
 * XREFs of Ipv6pFindOrCreateSolicitedNodeGroup @ 0x1C00B2D20
 * Callers:
 *     <none>
 * Callees:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00A8154 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppModifyMulticastGroupUnderLock @ 0x1C00A85D4 (IppModifyMulticastGroupUnderLock.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pFindOrCreateSolicitedNodeGroup(__int64 a1, __int64 a2)
{
  int v2; // r8d
  char v3; // al
  __int64 v5; // [rsp+40h] [rbp-28h] BYREF
  int v6[4]; // [rsp+48h] [rbp-20h] BYREF

  v2 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 40LL) & 0x10) != 0 )
  {
    v3 = *(_BYTE *)(a2 + 13);
    *(IN6_ADDR *)v6 = in6addr_solicitednodemulticastprefix;
    BYTE1(v6[3]) = v3;
    HIWORD(v6[3]) = *(_WORD *)(a2 + 14);
    v2 = IppFindOrCreateLocalMulticastAddressUnderLock((__int64)v6, (_DWORD *)a1, 0LL, &v5);
    if ( v2 >= 0 )
      return (unsigned int)IppModifyMulticastGroupUnderLock(v5, 0, 0, 0, 1, 0, 0LL, 0LL);
  }
  return (unsigned int)v2;
}
