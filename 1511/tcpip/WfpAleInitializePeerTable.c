/*
 * XREFs of WfpAleInitializePeerTable @ 0x1C0092EB0
 * Callers:
 *     WfpAleInitializePeerManagement @ 0x1C00924DC (WfpAleInitializePeerManagement.c)
 * Callees:
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C009313C (WfpCreatePerProcessorLookasideList.c)
 */

__int64 WfpAleInitializePeerTable()
{
  __int64 PerProcessorLookasideList; // rbx
  __int16 v2; // [rsp+28h] [rbp-20h]
  int v3; // [rsp+28h] [rbp-20h]
  int v4; // [rsp+28h] [rbp-20h]
  int v5; // [rsp+28h] [rbp-20h]

  v2 = 0;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                WfpAlepPeerInformationAllocateWithQuota,
                                WfpAlepPeerInformationFree,
                                2LL,
                                112LL,
                                1766878273,
                                v2,
                                &peerInfoPPLookasideList);
  if ( PerProcessorLookasideList
    || (LOWORD(v3) = 0,
        (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                       0LL,
                                       0LL,
                                       0LL,
                                       112LL,
                                       1766878273,
                                       v3,
                                       &peerInfoPPLookasideListNoQuota)) != 0)
    || (LOWORD(v4) = 0,
        (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                       0LL,
                                       0LL,
                                       0LL,
                                       8LL,
                                       877685825,
                                       v4,
                                       &peerAddrV4PPLookasideList)) != 0)
    || (LOWORD(v5) = 0,
        (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                       0LL,
                                       0LL,
                                       0LL,
                                       16LL,
                                       911240257,
                                       v5,
                                       &peerAddrV6PPLookasideList)) != 0) )
  {
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializePeerTable");
  }
  return PerProcessorLookasideList;
}
