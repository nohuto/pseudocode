/*
 * XREFs of Ipv4pGetSolicitationSource @ 0x1C01819F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv4pGetSolicitationSource(__int64 a1)
{
  return IppFindBestSourceAddressOnInterfaceUnderLock(
           *(__int64 **)(*(_QWORD *)(a1 + 16) + 8LL),
           (IN6_ADDR *)(a1 + 208),
           0LL);
}
