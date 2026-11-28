/*
 * XREFs of Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x1C00B8020
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0078DFC (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppModifyMulticastGroupUnderLock @ 0x1C00878E4 (IppModifyMulticastGroupUnderLock.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00ACFF4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

char __fastcall Ipv6pFindAndReleaseSolicitedNodeGroup(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  UCHAR v3; // al
  PRTL_AVL_TABLE MulticastAddressOnInterfaceUnderLock; // rbx
  IN6_ADDR v6; // [rsp+40h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 40);
  if ( (*(_DWORD *)(v2 + 40) & 0x10) != 0 )
  {
    v3 = *(_BYTE *)(a2 + 13);
    v6 = in6addr_solicitednodemulticastprefix;
    v6.u.Byte[13] = v3;
    v6.u.Word[7] = *(_WORD *)(a2 + 14);
    MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, (char *)&v6);
    LOBYTE(v2) = 0;
    if ( MulticastAddressOnInterfaceUnderLock )
    {
      IppModifyMulticastGroupUnderLock((__int64)MulticastAddressOnInterfaceUnderLock, 1, 0, 0, 0, 0, 0LL, 0LL);
      IppDereferenceLocalMulticastAddressUnderLock((__int64)MulticastAddressOnInterfaceUnderLock);
      LOBYTE(v2) = IppDereferenceLocalMulticastAddressUnderLock((__int64)MulticastAddressOnInterfaceUnderLock);
    }
  }
  return v2;
}
