/*
 * XREFs of EfsInitialization @ 0x1C0125388
 * Callers:
 *     NtfsLoadAddOns @ 0x1C0125380 (NtfsLoadAddOns.c)
 * Callees:
 *     EfsInitAes @ 0x1C0024228 (EfsInitAes.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     EfspTriggerServiceIfRequired @ 0x1C01257D4 (EfspTriggerServiceIfRequired.c)
 *     EfsRpcInit @ 0x1C0125824 (EfsRpcInit.c)
 *     EfsInitFips @ 0x1C0125940 (EfsInitFips.c)
 *     NtOfsRegisterCallBacks @ 0x1C0125A10 (NtOfsRegisterCallBacks.c)
 *     TraceLoggingRegisterEx @ 0x1C0126A0C (TraceLoggingRegisterEx.c)
 */

__int64 __fastcall EfsInitialization(__int64 a1, ETWENABLECALLBACK *a2, void *a3)
{
  unsigned __int64 v3; // rbp
  _DWORD *PoolWithTag; // rbx
  int inited; // ebx
  NTSTATUS Event; // eax
  int v8; // ecx
  _BYTE v9[128]; // [rsp+100h] [rbp+100h] BYREF

  v3 = (unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) = 0LL;
  TraceLoggingRegisterEx((TraceLoggingHProvider)&hProvider, a2, a3);
  memset(&EfsData, 0, 0x440uLL);
  byte_1C00786D1 = 0;
  Object = 0LL;
  qword_1C0078700 = 0LL;
  qword_1C00786F8 = 0LL;
  dword_1C00783C4 = 50000000;
  FastMutex.Count = 1;
  FastMutex.Owner = 0LL;
  FastMutex.Contention = 0;
  KeInitializeEvent(&FastMutex.Event, SynchronizationEvent, 0);
  qword_1C00787C0 = 0LL;
  dword_1C00787C8 = 0;
  qword_1C00787D0 = 0LL;
  dword_1C00787D8 = 0;
  RtlInitUnicodeString(
    (PUNICODE_STRING)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 64),
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\NTFS\\EFS\\Parameters");
  *(_DWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 48;
  *(_QWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = ((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                     + 64;
  *(_QWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
  *(_DWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 576;
  *(_OWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
  if ( ZwOpenKey(
         (PHANDLE)((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL),
         0x20019u,
         (POBJECT_ATTRIBUTES)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 16)) >= 0 )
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
        byte_1C00786D1 = 1;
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
        v8 = PoolWithTag[3];
        if ( (unsigned int)(v8 - 2) <= 0x1C )
          dword_1C00783C4 = 10000000 * v8;
      }
      ExFreePoolWithTag(PoolWithTag, 0);
    }
    ZwClose(*(HANDLE *)v3);
  }
  EfsData = 71306756;
  byte_1C00786D0 = 0;
  qword_1C00786D4 = 0LL;
  RtlInitUnicodeString(&DestinationString, AttrName);
  stru_1C0078558.Count = 1;
  qword_1C0078508 = (__int64)&qword_1C0078500;
  qword_1C0078500 = (__int64)&qword_1C0078500;
  stru_1C0078558.Owner = 0LL;
  qword_1C0078550 = (__int64)&qword_1C0078548;
  qword_1C0078548 = (__int64)&qword_1C0078548;
  stru_1C0078558.Contention = 0;
  KeInitializeEvent(&stru_1C0078558.Event, SynchronizationEvent, 0);
  stru_1C0078510.Count = 1;
  stru_1C0078510.Owner = 0LL;
  stru_1C0078510.Contention = 0;
  KeInitializeEvent(&stru_1C0078510.Event, SynchronizationEvent, 0);
  ExInitializeNPagedLookasideList(&Lookaside, 0LL, 0LL, 0x200u, 0x20uLL, 0x6E6F6345u, 5u);
  ExInitializePagedLookasideList(&stru_1C0078480, 0LL, 0LL, 0x200u, 0x38uLL, 0x68636F45u, 5u);
  ExInitializePagedLookasideList(&stru_1C00785C0, 0LL, 0LL, 0x200u, 0x20uLL, 0x6D736645u, 3u);
  ExInitializeNPagedLookasideList(&stru_1C0078640, 0LL, 0LL, 0x200u, 0x80uLL, 0x6D736645u, 3u);
  inited = NtOfsRegisterCallBacks();
  if ( inited < 0 )
    goto LABEL_35;
  RtlInitUnicodeString((PUNICODE_STRING)(v3 + 80), L"\\Device\\KsecDD");
  *(_QWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = ((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                     + 80;
  *(_DWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 48;
  *(_QWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
  *(_DWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 576;
  *(_OWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
  inited = ZwOpenFile(&FileHandle, 0x100001u, (POBJECT_ATTRIBUTES)(v3 + 16), (PIO_STATUS_BLOCK)(v3 + 112), 7u, 0x20u);
  if ( inited < 0 )
    goto LABEL_35;
  inited = EfsInitAes(&hAlgorithm, &dword_1C00786C8, &cbKeyObject);
  if ( inited < 0 )
    goto LABEL_35;
  EfsInitFips();
  RtlInitUnicodeString((PUNICODE_STRING)(v3 + 96), L"\\EFSInitEvent");
  *(_DWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 48;
  *(_QWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = 0LL;
  *(_DWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0;
  *(_QWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = ((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                     + 96;
  *(_OWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
  Event = ZwCreateEvent(&Handle, 2u, (POBJECT_ATTRIBUTES)(v3 + 16), NotificationEvent, 0);
  inited = Event;
  if ( Event < 0 )
  {
    if ( Event == -1073741771 )
      inited = ZwOpenEvent(&Handle, 2u, (POBJECT_ATTRIBUTES)(v3 + 16));
    if ( inited < 0 )
      goto LABEL_35;
  }
  inited = EfsRpcInit();
  if ( inited < 0 )
  {
LABEL_35:
    if ( g_RpcBindingHandle && !RpcBindingUnbind(g_RpcBindingHandle) )
      RpcBindingFree(&g_RpcBindingHandle);
    if ( Handle )
      ZwClose(Handle);
    if ( Object )
      ObfDereferenceObject(Object);
    if ( hAlgorithm )
      BCryptCloseAlgorithmProvider(hAlgorithm, 0);
    if ( FileHandle )
      NtClose(FileHandle);
    ExDeleteNPagedLookasideList(&Lookaside);
    ExDeletePagedLookasideList(&stru_1C0078480);
    ExDeletePagedLookasideList(&stru_1C00785C0);
    ExDeleteNPagedLookasideList(&stru_1C0078640);
    memset(&EfsData, 0, 0x440uLL);
  }
  else
  {
    EfspTriggerServiceIfRequired();
    byte_1C00786D0 = 1;
  }
  return (unsigned int)inited;
}
