/*
 * XREFs of WfpAleInitializeSecurityTracking @ 0x1C00B1AC4
 * Callers:
 *     WfpAleInitialize @ 0x1C00B08D8 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C00B1C58 (WfpCreatePerProcessorLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C01B091C (PplDestroyLookasideList.c)
 */

__int64 __fastcall WfpAleInitializeSecurityTracking(__int64 a1)
{
  __int64 PerProcessorLookasideList; // rbx
  int v2; // eax
  __int64 v3; // rcx

  systemProcess = (PEPROCESS)PsGetCurrentProcess(a1);
  ObfReferenceObject(systemProcess);
  SeTokenFromAccessInformation(0LL, 0LL, 0LL, &accessTokenSize);
  aleTokenInformationDefaultSize = (unsigned int)accessTokenSize + 2152LL;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0,
                                accessTokenSize + 2152,
                                1399155777,
                                0,
                                (__int64)&tokenInformationLookasideList);
  if ( PerProcessorLookasideList
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0,
                                      416,
                                      1348824129,
                                      0,
                                      (__int64)&packageIdLookasideList)) != 0
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0,
                                      32,
                                      1348824129,
                                      0,
                                      (__int64)&processPathLookasideListSmall)) != 0
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0,
                                      514,
                                      1348824129,
                                      0,
                                      (__int64)&processPathLookasideListLarge)) != 0
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0,
                                      1024,
                                      1900440641,
                                      0,
                                      (__int64)&fqbnAttributesLookasideList)) != 0
    || (v2 = NetioInitializeWorkQueue(
               &tokenCreationWorkQueue,
               WfpAleTokenCreationWorkQueueRoutine,
               0LL,
               TcpipDeviceObject)) != 0
    && (PerProcessorLookasideList = WfpReportSysErrorAsNtStatus(v3, (int)"WfpAleInitializeSecurityTracking", v2)) != 0 )
  {
    if ( systemProcess )
      ObfDereferenceObject(systemProcess);
    if ( tokenInformationLookasideList )
      PplDestroyLookasideList(tokenInformationLookasideList, 0x53656C41u);
    if ( packageIdLookasideList )
      PplDestroyLookasideList(packageIdLookasideList, 0x50656C41u);
    if ( processPathLookasideListSmall )
      PplDestroyLookasideList(processPathLookasideListSmall, 0x50656C41u);
    if ( processPathLookasideListLarge )
      PplDestroyLookasideList(processPathLookasideListLarge, 0x50656C41u);
    if ( fqbnAttributesLookasideList )
      PplDestroyLookasideList(fqbnAttributesLookasideList, 0x71466C41u);
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializeSecurityTracking");
  }
  return PerProcessorLookasideList;
}
