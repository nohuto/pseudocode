/*
 * XREFs of Ipv6pFindOrCreateSolicitedNodeGroup @ 0x1C00664E0
 * Callers:
 *     <none>
 * Callees:
 *     IppModifyMulticastGroupUnderLock @ 0x1C0017C58 (IppModifyMulticastGroupUnderLock.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0019834 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pFindOrCreateSolicitedNodeGroup(__int64 a1, __int64 a2)
{
  int v2; // r8d
  UCHAR v3; // al
  __int64 v5; // [rsp+40h] [rbp-28h] BYREF
  IN6_ADDR Buf2; // [rsp+48h] [rbp-20h] BYREF

  v2 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 36LL) & 0x10) != 0 )
  {
    v3 = *(_BYTE *)(a2 + 13);
    Buf2 = in6addr_solicitednodemulticastprefix;
    Buf2.u.Byte[13] = v3;
    Buf2.u.Word[7] = *(_WORD *)(a2 + 14);
    v2 = IppFindOrCreateLocalMulticastAddressUnderLock((char *)&Buf2, (PRTL_AVL_TABLE *)a1, 0LL, &v5);
    if ( v2 >= 0 )
      return (unsigned int)IppModifyMulticastGroupUnderLock(v5, 0, 0, 0LL, 1, 0, 0LL, 0LL);
  }
  return (unsigned int)v2;
}
