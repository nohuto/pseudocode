/*
 * XREFs of IPSecUnInitAllModules @ 0x1C0216408
 * Callers:
 *     NlCleanup @ 0x1C020E0E0 (NlCleanup.c)
 *     IPSecInitAllModules @ 0x1C0210C50 (IPSecInitAllModules.c)
 * Callees:
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     WfpDestroyNPagedLookasideList @ 0x1C015A978 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C015AACC (WfpHashtableDestroy.c)
 *     WfpCleanupTimerManager @ 0x1C015AC0C (WfpCleanupTimerManager.c)
 *     WfpDestroyFastRWLock @ 0x1C015B098 (WfpDestroyFastRWLock.c)
 *     IPSecShutdownNsConnectionModule @ 0x1C017F0EC (IPSecShutdownNsConnectionModule.c)
 *     PplDestroyLookasideList @ 0x1C019EC10 (PplDestroyLookasideList.c)
 *     IPSecCalloutsUnregister @ 0x1C02169D0 (IPSecCalloutsUnregister.c)
 *     IPSecDestroyItomIfdb @ 0x1C021A46C (IPSecDestroyItomIfdb.c)
 *     IPSecShutDownSaStoreModule @ 0x1C022061C (IPSecShutDownSaStoreModule.c)
 *     IPSecShutDownTunnelModule @ 0x1C02211C0 (IPSecShutDownTunnelModule.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C0221AD4 (IPsecDeleteAllFwdStateEntries.c)
 *     WfpWaitNlClient @ 0x1C0229B80 (WfpWaitNlClient.c)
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
    if ( qword_1C01E0B60 )
      NmrDeregisterClient(qword_1C01E0B60);
    WfpWaitNlClient(&gIPSecNlTaskOffloadClientInfo);
    a1[101] = 0;
    IPSecDestroyItomIfdb();
  }
  v2 = 0;
  v3 = (BCRYPT_ALG_HANDLE *)&qword_1C01DDC10;
  do
  {
    if ( *v3 )
    {
      BCryptCloseAlgorithmProvider(*v3, 0);
      *v3 = 0LL;
      WfpDestroyNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)((char *)&unk_1C01DDC40 + 192 * v2));
    }
    ++v2;
    v3 += 24;
  }
  while ( v2 < 6 );
  v4 = (BCRYPT_ALG_HANDLE *)&unk_1C01DF520;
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
    if ( qword_1C01E52B8 )
      PplDestroyLookasideList(qword_1C01E52B8, 0x6F727449u);
    if ( qword_1C01E52C0 )
      PplDestroyLookasideList(qword_1C01E52C0, 0x69727449u);
    if ( qword_1C01E52C8 )
      PplDestroyLookasideList(qword_1C01E52C8, 0x6F757449u);
    if ( qword_1C01E52D0 )
      PplDestroyLookasideList(qword_1C01E52D0, 0x69757449u);
    a1[2] = 0;
  }
  if ( a1[96] )
  {
    FwpmBfeStateUnsubscribeChanges0(changeHandle);
    if ( qword_1C01E5308 )
    {
      FwpmEngineClose0(qword_1C01E5308);
      qword_1C01E5308 = 0LL;
    }
    WfpDestroyNPagedLookasideList(&Lookaside);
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
  IPSecShutDownTunnelModule(&unk_1C01E6188);
  WfpCleanupTimerManager((__int64)dword_1C01E6080);
  if ( a1[99] )
  {
    WfpDestroyNPagedLookasideList(&stru_1C01E5D40);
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
    WfpDestroyFastRWLock(&gIPsecHashtableLock);
    a1[1] = 0;
  }
}
