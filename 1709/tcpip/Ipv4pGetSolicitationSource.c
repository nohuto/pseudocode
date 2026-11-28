/*
 * XREFs of Ipv4pGetSolicitationSource @ 0x1C01903A0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0013D5C (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall Ipv4pGetSolicitationSource(__int64 a1)
{
  return IppFindBestSourceAddressOnInterfaceUnderLock(
           *(__int64 **)(*(_QWORD *)(a1 + 16) + 8LL),
           (IN6_ADDR *)(a1 + 208),
           0LL);
}
