/*
 * XREFs of EfsInitialization @ 0x1C015B694
 * Callers:
 *     NtfsLoadAddOns @ 0x1C015B5E0 (NtfsLoadAddOns.c)
 * Callees:
 *     EfsInitXtsAes @ 0x1C002AA08 (EfsInitXtsAes.c)
 *     EfsInitAes @ 0x1C002AAF0 (EfsInitAes.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     EfspTriggerServiceIfRequired @ 0x1C015BB8C (EfspTriggerServiceIfRequired.c)
 *     EfsRpcInit @ 0x1C015BBE4 (EfsRpcInit.c)
 *     EfsInitFips @ 0x1C015BD00 (EfsInitFips.c)
 *     NtOfsRegisterCallBacks @ 0x1C015BDD4 (NtOfsRegisterCallBacks.c)
 *     TraceLoggingRegisterEx @ 0x1C015BF90 (TraceLoggingRegisterEx.c)
 *     TlgUnregisterAggregateProvider @ 0x1C0229900 (TlgUnregisterAggregateProvider.c)
 */

__int64 EfsInitialization()
{
  _DWORD *PoolWithTag; // rbx
  int inited; // ebx
  NTSTATUS v2; // eax
  int v4; // ecx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-88h] BYREF
  _UNICODE_STRING v6; // [rsp+50h] [rbp-78h] BYREF
  _UNICODE_STRING v7; // [rsp+60h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-58h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-48h] BYREF
  ULONG ResultLength; // [rsp+D0h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+D8h] [rbp+10h] BYREF

  KeyHandle = 0LL;
  TraceLoggingRegisterEx((TraceLoggingHProvider)&hProvider, 0LL, 0LL);
  FastMutex.Owner = 0LL;
  FastMutex.Count = 1;
  FastMutex.Contention = 0;
  KeInitializeEvent(&FastMutex.Event, SynchronizationEvent, 0);
  TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1C0083110, (TLG_PENABLECALLBACK)EEL_EtwEventHandler, 0LL);
  memset(&EfsData, 0, 0x440uLL);
  byte_1C0088A9D = 0;
  Object = 0LL;
  qword_1C0088AD0 = 0LL;
  qword_1C0088AC8 = 0LL;
  dword_1C0088784 = 50000000;
  stru_1C0088B58.Count = 1;
  stru_1C0088B58.Owner = 0LL;
  stru_1C0088B58.Contention = 0;
  KeInitializeEvent(&stru_1C0088B58.Event, SynchronizationEvent, 0);
  qword_1C0088B90 = 0LL;
  dword_1C0088B98 = 0;
  qword_1C0088BA0 = 0LL;
  dword_1C0088BA8 = 0;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\NTFS\\EFS\\Parameters");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x400uLL, 0x6D736645u);
    if ( PoolWithTag )
    {
      RtlInitUnicodeString(&DestinationString, L"MaximumBlob");
      if ( ZwQueryValueKey(
             KeyHandle,
             &DestinationString,
             KeyValuePartialInformation,
             PoolWithTag,
             0x400u,
             &ResultLength) >= 0
        && PoolWithTag[3] )
      {
        byte_1C0088A9D = 1;
      }
      RtlInitUnicodeString(&DestinationString, L"EFSKCACHEPERIOD");
      if ( ZwQueryValueKey(
             KeyHandle,
             &DestinationString,
             KeyValuePartialInformation,
             PoolWithTag,
             0x400u,
             &ResultLength) >= 0 )
      {
        v4 = PoolWithTag[3];
        if ( (unsigned int)(v4 - 2) <= 0x1C )
          dword_1C0088784 = 10000000 * v4;
      }
      ExFreePoolWithTag(PoolWithTag, 0);
    }
    ZwClose(KeyHandle);
  }
  EfsData = 71306756;
  byte_1C0088A9C = 0;
  qword_1C0088AA0 = 0LL;
  dword_1C0088AA8 = 0;
  RtlInitUnicodeString(&::DestinationString, AttrName);
  stru_1C0088918.Count = 1;
  qword_1C00888C8 = (__int64)&qword_1C00888C0;
  qword_1C00888C0 = (__int64)&qword_1C00888C0;
  stru_1C0088918.Owner = 0LL;
  qword_1C0088910 = (__int64)&qword_1C0088908;
  qword_1C0088908 = (__int64)&qword_1C0088908;
  stru_1C0088918.Contention = 0;
  KeInitializeEvent(&stru_1C0088918.Event, SynchronizationEvent, 0);
  stru_1C00888D0.Count = 1;
  stru_1C00888D0.Owner = 0LL;
  stru_1C00888D0.Contention = 0;
  KeInitializeEvent(&stru_1C00888D0.Event, SynchronizationEvent, 0);
  ExInitializeNPagedLookasideList(&Lookaside, 0LL, 0LL, 0x200u, 0x20uLL, 0x6E6F6345u, 5u);
  ExInitializePagedLookasideList(&stru_1C0088840, 0LL, 0LL, 0x200u, 0x40uLL, 0x68636F45u, 5u);
  ExInitializePagedLookasideList(&stru_1C0088980, 0LL, 0LL, 0x200u, 0x20uLL, 0x6D736645u, 3u);
  ExInitializeNPagedLookasideList(&stru_1C0088A00, 0LL, 0LL, 0x200u, 0x80uLL, 0x6D736645u, 3u);
  inited = NtOfsRegisterCallBacks();
  if ( inited < 0 )
    goto LABEL_21;
  RtlInitUnicodeString(&v6, L"\\Device\\KsecDD");
  ObjectAttributes.ObjectName = &v6;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  inited = ZwOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
  if ( inited < 0 )
    goto LABEL_21;
  inited = EfsInitAes(&hAlgorithm, &dword_1C0088A88, &dword_1C0088A8C);
  if ( inited < 0 )
    goto LABEL_21;
  qword_1C0088A90 = 0LL;
  EfsInitXtsAes(&qword_1C0088A90, (UCHAR *)&cbKeyObject);
  EfsInitFips();
  RtlInitUnicodeString(&v7, L"\\EFSInitEvent");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &v7;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = ZwCreateEvent(&Handle, 2u, &ObjectAttributes, NotificationEvent, 0);
  inited = v2;
  if ( v2 < 0 )
  {
    if ( v2 == -1073741771 )
      inited = ZwOpenEvent(&Handle, 2u, &ObjectAttributes);
    if ( inited < 0 )
      goto LABEL_21;
  }
  inited = EfsRpcInit();
  if ( inited < 0 )
  {
LABEL_21:
    if ( g_RpcBindingHandle )
    {
      if ( !RpcBindingUnbind(g_RpcBindingHandle) )
        RpcBindingFree(&g_RpcBindingHandle);
      TlgUnregisterAggregateProvider();
    }
    if ( Handle )
      ZwClose(Handle);
    if ( Object )
      ObfDereferenceObject(Object);
    if ( hAlgorithm )
      BCryptCloseAlgorithmProvider(hAlgorithm, 0);
    if ( qword_1C0088A90 )
      BCryptCloseAlgorithmProvider(qword_1C0088A90, 0);
    if ( FileHandle )
      NtClose(FileHandle);
    ExDeleteNPagedLookasideList(&Lookaside);
    ExDeletePagedLookasideList(&stru_1C0088840);
    ExDeletePagedLookasideList(&stru_1C0088980);
    ExDeleteNPagedLookasideList(&stru_1C0088A00);
    memset(&EfsData, 0, 0x440uLL);
  }
  else
  {
    EfspTriggerServiceIfRequired();
    byte_1C0088A9C = 1;
  }
  return (unsigned int)inited;
}
