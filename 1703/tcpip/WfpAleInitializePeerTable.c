/*
 * XREFs of WfpAleInitializePeerTable @ 0x1C009CEA8
 * Callers:
 *     WfpAleInitializePeerManagement @ 0x1C009C5D8 (WfpAleInitializePeerManagement.c)
 * Callees:
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C009D13C (WfpCreatePerProcessorLookasideList.c)
 */

__int64 WfpAleInitializePeerTable()
{
  __int64 PerProcessorLookasideList; // rbx

  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                (unsigned int)WfpAlepPeerInformationAllocateWithQuota,
                                (unsigned int)WfpAlepPeerInformationFree,
                                2,
                                112,
                                1766878273,
                                0,
                                (__int64)&peerInfoPPLookasideList);
  if ( PerProcessorLookasideList
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0,
                                      112,
                                      1766878273,
                                      0,
                                      (__int64)&peerInfoPPLookasideListNoQuota)) != 0
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0,
                                      8,
                                      877685825,
                                      0,
                                      (__int64)&peerAddrV4PPLookasideList)) != 0
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0,
                                      16,
                                      911240257,
                                      0,
                                      (__int64)&peerAddrV6PPLookasideList)) != 0 )
  {
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializePeerTable");
  }
  return PerProcessorLookasideList;
}
