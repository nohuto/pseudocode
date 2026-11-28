/*
 * XREFs of EfsInitialization @ 0x1C01469A8
 * Callers:
 *     NtfsLoadAddOns @ 0x1C0146990 (NtfsLoadAddOns.c)
 * Callees:
 *     EfsInitXtsAes @ 0x1C00260B0 (EfsInitXtsAes.c)
 *     EfsInitAes @ 0x1C0026190 (EfsInitAes.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EfspTriggerServiceIfRequired @ 0x1C0146E48 (EfspTriggerServiceIfRequired.c)
 *     EfsRpcInit @ 0x1C0146E98 (EfsRpcInit.c)
 *     EfsInitFips @ 0x1C0146FAC (EfsInitFips.c)
 *     NtOfsRegisterCallBacks @ 0x1C014707C (NtOfsRegisterCallBacks.c)
 *     TraceLoggingRegisterEx @ 0x1C0147138 (TraceLoggingRegisterEx.c)
 */

__int64 __fastcall EfsInitialization(__int64 a1, __int64 a2, void *a3)
{
  unsigned __int64 v3; // rbp
  PVOID v4; // r8
  _DWORD *PoolWithTag; // rbx
  int inited; // ebx
  NTSTATUS Event; // eax
  int v9; // ecx
  _BYTE v10[128]; // [rsp+100h] [rbp+100h] BYREF

  v3 = (unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) = 0LL;
  TraceLoggingRegisterEx((TraceLoggingHProvider)&hProvider, 0LL, a3);
  FastMutex.Owner = 0LL;
  FastMutex.Count = 1;
  FastMutex.Contention = 0;
  KeInitializeEvent(&FastMutex.Event, SynchronizationEvent, 0);
  TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1C0078060, (TLG_PENABLECALLBACK)EEL_EtwEventHandler, v4);
  memset(&EfsData, 0, 0x440uLL);
  byte_1C007DA1D = 0;
  Object = 0LL;
  qword_1C007DA48 = 0LL;
  qword_1C007DA40 = 0LL;
  dword_1C007D704 = 50000000;
  stru_1C007DAD0.Count = 1;
  stru_1C007DAD0.Owner = 0LL;
  stru_1C007DAD0.Contention = 0;
  KeInitializeEvent(&stru_1C007DAD0.Event, SynchronizationEvent, 0);
  qword_1C007DB08 = 0LL;
  dword_1C007DB10 = 0;
  qword_1C007DB18 = 0LL;
  dword_1C007DB20 = 0;
  RtlInitUnicodeString(
    (PUNICODE_STRING)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 64),
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\NTFS\\EFS\\Parameters");
  *(_DWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 48;
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = ((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                      + 64;
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
  *(_DWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 576;
  *(_OWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
  if ( ZwOpenKey(
         (PHANDLE)((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL),
         0x20019u,
         (POBJECT_ATTRIBUTES)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 16)) >= 0 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x400uLL, 0x6D736645u);
    if ( PoolWithTag )
    {
      RtlInitUnicodeString((PUNICODE_STRING)(v3 + 64), L"MaximumBlob");
      if ( ZwQueryValueKey(
             *(HANDLE *)v3,
             (PUNICODE_STRING)(v3 + 64),
             KeyValuePartialInformation,
             PoolWithTag,
             0x400u,
             (PULONG)(v3 + 8)) >= 0
        && PoolWithTag[3] )
      {
        byte_1C007DA1D = 1;
      }
      RtlInitUnicodeString((PUNICODE_STRING)(v3 + 64), L"EFSKCACHEPERIOD");
      if ( ZwQueryValueKey(
             *(HANDLE *)v3,
             (PUNICODE_STRING)(v3 + 64),
             KeyValuePartialInformation,
             PoolWithTag,
             0x400u,
             (PULONG)(v3 + 8)) >= 0 )
      {
        v9 = PoolWithTag[3];
        if ( (unsigned int)(v9 - 2) <= 0x1C )
          dword_1C007D704 = 10000000 * v9;
      }
      ExFreePoolWithTag(PoolWithTag, 0);
    }
    ZwClose(*(HANDLE *)v3);
  }
  EfsData = 71306756;
  byte_1C007DA1C = 0;
  qword_1C007DA20 = 0LL;
  RtlInitUnicodeString(&ConstantNameB, AttrName);
  stru_1C007D898.Count = 1;
  qword_1C007D848 = (__int64)&qword_1C007D840;
  qword_1C007D840 = (__int64)&qword_1C007D840;
  stru_1C007D898.Owner = 0LL;
  qword_1C007D890 = (__int64)&qword_1C007D888;
  qword_1C007D888 = (__int64)&qword_1C007D888;
  stru_1C007D898.Contention = 0;
  KeInitializeEvent(&stru_1C007D898.Event, SynchronizationEvent, 0);
  stru_1C007D850.Count = 1;
  stru_1C007D850.Owner = 0LL;
  stru_1C007D850.Contention = 0;
  KeInitializeEvent(&stru_1C007D850.Event, SynchronizationEvent, 0);
  ExInitializeNPagedLookasideList(&Lookaside, 0LL, 0LL, 0x200u, 0x20uLL, 0x6E6F6345u, 5u);
  ExInitializePagedLookasideList(&stru_1C007D7C0, 0LL, 0LL, 0x200u, 0x40uLL, 0x68636F45u, 5u);
  ExInitializePagedLookasideList(&stru_1C007D900, 0LL, 0LL, 0x200u, 0x20uLL, 0x6D736645u, 3u);
  ExInitializeNPagedLookasideList(&stru_1C007D980, 0LL, 0LL, 0x200u, 0x80uLL, 0x6D736645u, 3u);
  inited = NtOfsRegisterCallBacks();
  if ( inited < 0 )
    goto LABEL_37;
  RtlInitUnicodeString((PUNICODE_STRING)(v3 + 80), L"\\Device\\KsecDD");
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = ((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                      + 80;
  *(_DWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 48;
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
  *(_DWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 576;
  *(_OWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
  inited = ZwOpenFile(&FileHandle, 0x100001u, (POBJECT_ATTRIBUTES)(v3 + 16), (PIO_STATUS_BLOCK)(v3 + 112), 7u, 0x20u);
  if ( inited < 0 )
    goto LABEL_37;
  inited = EfsInitAes(&hAlgorithm, &dword_1C007DA08, &dword_1C007DA0C);
  if ( inited < 0 )
    goto LABEL_37;
  qword_1C007DA10 = 0LL;
  EfsInitXtsAes(&qword_1C007DA10, (UCHAR *)&cbKeyObject);
  EfsInitFips();
  RtlInitUnicodeString((PUNICODE_STRING)(v3 + 96), L"\\EFSInitEvent");
  *(_DWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 48;
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
  *(_DWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0;
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = ((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                      + 96;
  *(_OWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
  Event = ZwCreateEvent(&Handle, 2u, (POBJECT_ATTRIBUTES)(v3 + 16), NotificationEvent, 0);
  inited = Event;
  if ( Event < 0 )
  {
    if ( Event == -1073741771 )
      inited = ZwOpenEvent(&Handle, 2u, (POBJECT_ATTRIBUTES)(v3 + 16));
    if ( inited < 0 )
      goto LABEL_37;
  }
  inited = EfsRpcInit();
  if ( inited < 0 )
  {
LABEL_37:
    if ( g_RpcBindingHandle && !RpcBindingUnbind(g_RpcBindingHandle) )
      RpcBindingFree(&g_RpcBindingHandle);
    if ( Handle )
      ZwClose(Handle);
    if ( Object )
      ObfDereferenceObject(Object);
    if ( hAlgorithm )
      BCryptCloseAlgorithmProvider(hAlgorithm, 0);
    if ( qword_1C007DA10 )
      BCryptCloseAlgorithmProvider(qword_1C007DA10, 0);
    if ( FileHandle )
      NtClose(FileHandle);
    ExDeleteNPagedLookasideList(&Lookaside);
    ExDeletePagedLookasideList(&stru_1C007D7C0);
    ExDeletePagedLookasideList(&stru_1C007D900);
    ExDeleteNPagedLookasideList(&stru_1C007D980);
    memset(&EfsData, 0, 0x440uLL);
  }
  else
  {
    EfspTriggerServiceIfRequired();
    byte_1C007DA1C = 1;
  }
  return (unsigned int)inited;
}
