/*
 * XREFs of IPSecUnInitAllModules @ 0x1C022853C
 * Callers:
 *     NlCleanup @ 0x1C0221348 (NlCleanup.c)
 *     IPSecInitAllModules @ 0x1C0223008 (IPSecInitAllModules.c)
 * Callees:
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     WfpDestroyNPagedLookasideList @ 0x1C0164B24 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C0164C80 (WfpHashtableDestroy.c)
 *     WfpCleanupTimerManager @ 0x1C0164DE0 (WfpCleanupTimerManager.c)
 *     WfpDestroyFastRWLock @ 0x1C0165318 (WfpDestroyFastRWLock.c)
 *     IPSecShutdownPacketProcessingModule @ 0x1C0187370 (IPSecShutdownPacketProcessingModule.c)
 *     IPSecShutdownNsConnectionModule @ 0x1C018CB54 (IPSecShutdownNsConnectionModule.c)
 *     PplDestroyLookasideList @ 0x1C01B091C (PplDestroyLookasideList.c)
 *     IPSecCalloutsUnregister @ 0x1C022BC50 (IPSecCalloutsUnregister.c)
 *     IPSecDestroyItomIfdb @ 0x1C02303A4 (IPSecDestroyItomIfdb.c)
 *     IPSecShutDownSaStoreModule @ 0x1C0233B18 (IPSecShutDownSaStoreModule.c)
 *     IPSecShutDownTunnelModule @ 0x1C0234B74 (IPSecShutDownTunnelModule.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C023577C (IPsecDeleteAllFwdStateEntries.c)
 *     WfpWaitNlClient @ 0x1C023D910 (WfpWaitNlClient.c)
 */

void __fastcall IPSecUnInitAllModules(_DWORD *a1)
{
  unsigned int v2; // edi
  BCRYPT_ALG_HANDLE *v3; // rsi
  BCRYPT_ALG_HANDLE *v4; // rdi
  __int64 v5; // rsi

  if ( a1[102] )
  {
    IPSecCalloutsUnregister(20LL);
    a1[102] = 0;
  }
  IPSecShutdownNsConnectionModule(a1 + 100);
  IPSecShutDownSaStoreModule();
  if ( *a1 )
    *a1 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_565c7f8ea34e32f8537b7a4ea7bb4fb8_Traceguids);
  }
  if ( a1[101] )
  {
    if ( qword_1C01F2A80 )
      NmrDeregisterClient(qword_1C01F2A80);
    WfpWaitNlClient(&gIPSecNlTaskOffloadClientInfo);
    a1[101] = 0;
    IPSecDestroyItomIfdb();
  }
  v2 = 0;
  v3 = (BCRYPT_ALG_HANDLE *)&qword_1C01EFC50;
  do
  {
    if ( *v3 )
    {
      BCryptCloseAlgorithmProvider(*v3, 0);
      *v3 = 0LL;
      WfpDestroyNPagedLookasideList((struct _NPAGED_LOOKASIDE_LIST *)((char *)&unk_1C01EFC80 + 192 * v2));
    }
    ++v2;
    v3 += 24;
  }
  while ( v2 < 6 );
  v4 = (BCRYPT_ALG_HANDLE *)&unk_1C01F14C0;
  v5 = 8LL;
  do
  {
    if ( *v4 )
    {
      BCryptCloseAlgorithmProvider(*v4, 0);
      *v4 = 0LL;
    }
    v4 += 6;
    --v5;
  }
  while ( v5 );
  if ( gIPsecRngAlgHandle )
  {
    BCryptCloseAlgorithmProvider(gIPsecRngAlgHandle, 0);
    gIPsecRngAlgHandle = 0LL;
  }
  if ( a1[2] )
  {
    if ( qword_1C01F7440 )
      PplDestroyLookasideList(qword_1C01F7440, 0x6F727449u);
    if ( qword_1C01F7448 )
      PplDestroyLookasideList(qword_1C01F7448, 0x69727449u);
    if ( qword_1C01F7450 )
      PplDestroyLookasideList(qword_1C01F7450, 0x6F757449u);
    if ( qword_1C01F7458 )
      PplDestroyLookasideList(qword_1C01F7458, 0x69757449u);
    a1[2] = 0;
  }
  IPSecShutdownPacketProcessingModule();
  if ( a1[96] )
  {
    FwpmBfeStateUnsubscribeChanges0(changeHandle);
    if ( qword_1C01F7488 )
    {
      FwpmEngineClose0(qword_1C01F7488);
      qword_1C01F7488 = 0LL;
    }
    WfpDestroyNPagedLookasideList(&stru_1C01F74C0);
    a1[96] = 0;
  }
  if ( a1[97] )
  {
    WfpDestroyNPagedLookasideList(&gIPSecWorkItemModule);
    if ( IoWorkItem )
      IoFreeWorkItem(IoWorkItem);
    a1[97] = 0;
  }
  if ( gEtwResourceFlowLogHandle )
  {
    EtwUnregister(gEtwResourceFlowLogHandle);
    gEtwResourceFlowLogHandle = 0LL;
  }
  if ( gIPsecFwdStateTableInit )
  {
    IPsecDeleteAllFwdStateEntries();
    WfpHashtableDestroy(&gIPsecFwdStateTable, 0LL);
    gIPsecFwdStateTableInit = 0;
  }
  if ( gIPsecFwdStateTableLock )
    WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock);
  if ( gIPsecFwdStateLookasideInit )
  {
    WfpDestroyNPagedLookasideList(&gIPsecFwdStateLookaside);
    gIPsecFwdStateLookasideInit = 0;
  }
  IPSecShutDownTunnelModule(&unk_1C01F8348);
  WfpCleanupTimerManager((__int64)dword_1C01F8240);
  if ( a1[99] )
  {
    WfpDestroyNPagedLookasideList(&stru_1C01F7F40);
    a1[99] = 0;
  }
  if ( gIPsecEventDiagHandle )
  {
    FwpmEventProviderDestroy0();
    gIPsecEventDiagHandle = 0LL;
  }
  if ( a1[1] )
  {
    WfpHashtableDestroy(&gIPsecMasterHashTable, 0LL);
    WfpDestroyFastRWLock(gIPsecHashtableLock);
    a1[1] = 0;
  }
}
