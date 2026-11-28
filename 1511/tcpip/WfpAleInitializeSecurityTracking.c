/*
 * XREFs of WfpAleInitializeSecurityTracking @ 0x1C0092FAC
 * Callers:
 *     WfpAleInitialize @ 0x1C0091B24 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C009313C (WfpCreatePerProcessorLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C0185A30 (PplDestroyLookasideList.c)
 */

__int64 __fastcall WfpAleInitializeSecurityTracking(__int64 a1)
{
  __int64 PerProcessorLookasideList; // rbx
  int v2; // eax
  __int64 v3; // rcx
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+28h] [rbp-20h]

  systemProcess = (PEPROCESS)PsGetCurrentProcess(a1);
  ObfReferenceObject(systemProcess);
  SeTokenFromAccessInformation(0LL, 0LL, 0LL, &accessTokenSize);
  aleTokenInformationDefaultSize = (unsigned int)accessTokenSize + 2152LL;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                (unsigned int)accessTokenSize + 2152LL,
                                1399155777,
                                0,
                                &tokenInformationLookasideList);
  if ( PerProcessorLookasideList )
    goto LABEL_9;
  LOWORD(v5) = 0;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                416LL,
                                1348824129,
                                v5,
                                &packageIdLookasideList);
  if ( PerProcessorLookasideList )
    goto LABEL_9;
  LOWORD(v6) = 0;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                32LL,
                                1348824129,
                                v6,
                                &processPathLookasideListSmall);
  if ( PerProcessorLookasideList
    || (LOWORD(v7) = 0,
        (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                       0LL,
                                       0LL,
                                       0LL,
                                       514LL,
                                       1348824129,
                                       v7,
                                       &processPathLookasideListLarge)) != 0)
    || (LOWORD(v8) = 0,
        (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                       0LL,
                                       0LL,
                                       0LL,
                                       1024LL,
                                       1900440641,
                                       v8,
                                       &fqbnAttributesLookasideList)) != 0)
    || (v2 = NetioInitializeWorkQueue(
               &tokenCreationWorkQueue,
               WfpAleTokenCreationWorkQueueRoutine,
               0LL,
               TcpipDeviceObject)) != 0
    && (PerProcessorLookasideList = WfpReportSysErrorAsNtStatus(v3, (int)"WfpAleInitializeSecurityTracking", v2)) != 0 )
  {
LABEL_9:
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
