/*
 * XREFs of FlpEdgeTraversalListenerTelemetryAtPassive @ 0x1C01A7510
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     ExtractAggregateFieldTypes @ 0x1C01B0350 (ExtractAggregateFieldTypes.c)
 *     InsertEventEntryInLookUpTable @ 0x1C01B0540 (InsertEventEntryInLookUpTable.c)
 */

void __fastcall FlpEdgeTraversalListenerTelemetryAtPassive(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  _QWORD *v3; // rdi
  _QWORD *PoolWithTagPriority; // rbx
  NTSTATUS InformationProcess; // edx
  NTSTATUS i; // eax
  ULONG v7; // r9d
  void *j; // r8
  PVOID v9; // rax
  __int64 v10; // r9
  unsigned __int16 v11; // r10
  __int64 v12; // r8
  unsigned __int16 v13; // cx
  char v14; // al
  int v15; // ecx
  int v16; // r8d
  ULONG ProcessInformationLength[2]; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE ProcessHandle; // [rsp+40h] [rbp-C8h] BYREF
  NTSTATUS v19; // [rsp+48h] [rbp-C0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A8h] BYREF
  _CLIENT_ID ClientId; // [rsp+68h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-90h] BYREF
  void *UserData; // [rsp+A8h] [rbp-60h] BYREF
  int v25; // [rsp+B0h] [rbp-58h]
  int v26; // [rsp+B4h] [rbp-54h]
  void *v27; // [rsp+B8h] [rbp-50h]
  int v28; // [rsp+C0h] [rbp-48h]
  int v29; // [rsp+C4h] [rbp-44h]
  __int64 *v30; // [rsp+C8h] [rbp-40h]
  __int64 v31; // [rsp+D0h] [rbp-38h]
  _DWORD *v32; // [rsp+D8h] [rbp-30h]
  __int64 v33; // [rsp+E0h] [rbp-28h]
  __int64 v34; // [rsp+E8h] [rbp-20h]
  _DWORD v35[2]; // [rsp+F0h] [rbp-18h] BYREF
  _DWORD *v36; // [rsp+F8h] [rbp-10h]
  __int64 v37; // [rsp+100h] [rbp-8h]
  __int64 v38; // [rsp+108h] [rbp+0h]
  _DWORD v39[2]; // [rsp+110h] [rbp+8h] BYREF
  NTSTATUS *v40; // [rsp+118h] [rbp+10h]
  __int64 v41; // [rsp+120h] [rbp+18h]
  ULONG *v42; // [rsp+128h] [rbp+20h]
  __int64 v43; // [rsp+130h] [rbp+28h]

  ClientId.UniqueProcess = (HANDLE)*((unsigned int *)Context + 2);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  ClientId.UniqueThread = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 512;
  v3 = 0LL;
  PoolWithTagPriority = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  InformationProcess = ZwOpenProcess(&ProcessHandle, 0x1000u, &ObjectAttributes, &ClientId);
  if ( InformationProcess >= 0 )
  {
    ProcessInformationLength[0] = 0;
    for ( i = ZwQueryInformationProcess(ProcessHandle, ProcessImageFileName, 0LL, 0, ProcessInformationLength);
          i == -1073741820;
          i = ZwQueryInformationProcess(
                ProcessHandle,
                ProcessImageFileName,
                PoolWithTagPriority,
                ProcessInformationLength[0],
                ProcessInformationLength) )
    {
      if ( PoolWithTagPriority )
        ExFreePoolWithTag(PoolWithTagPriority, 0);
      PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                              (POOL_TYPE)512,
                              ProcessInformationLength[0],
                              0x676E6C46u,
                              LowPoolPriority);
      if ( !PoolWithTagPriority )
        break;
    }
    v7 = 0;
    ProcessInformationLength[0] = 0;
    for ( j = 0LL; ; j = v9 )
    {
      InformationProcess = ZwQueryInformationProcess(
                             ProcessHandle,
                             ProcessCommandLineInformation,
                             j,
                             v7,
                             ProcessInformationLength);
      if ( InformationProcess != -1073741820 )
        break;
      if ( v3 )
        ExFreePoolWithTag(v3, 0);
      v9 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, ProcessInformationLength[0], 0x676E6C46u, LowPoolPriority);
      v3 = v9;
      if ( !v9 )
      {
        InformationProcess = -1073741670;
        break;
      }
      v7 = ProcessInformationLength[0];
    }
  }
  if ( hProvider > 5u
    && (qword_1C01EFB60 & 0x200000000000LL) != 0
    && (qword_1C01EFB68 & 0x200000000000LL) == qword_1C01EFB68 )
  {
    v21 = 1LL;
    v10 = PoolWithTagPriority ? PoolWithTagPriority[1] : 0LL;
    v11 = PoolWithTagPriority ? *(_WORD *)PoolWithTagPriority & 0xFFFE : 0;
    v12 = v3 ? v3[1] : 0LL;
    v13 = v3 ? *(_WORD *)v3 & 0xFFFE : 0;
    LOBYTE(ProcessInformationLength[1]) = *((_BYTE *)Context + 12);
    v30 = &v21;
    v32 = v35;
    v35[0] = v11;
    v36 = v39;
    v39[0] = v13;
    v40 = &v19;
    v19 = InformationProcess;
    v42 = &ProcessInformationLength[1];
    v31 = 8LL;
    v33 = 2LL;
    v34 = v10;
    v35[1] = 0;
    v37 = 2LL;
    v38 = v12;
    v39[1] = 0;
    v41 = 4LL;
    v43 = 1LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1C01EFB58;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1C01C3330 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = 0x200000000000LL;
    v25 = *(unsigned __int16 *)off_1C01EFB58;
    v27 = &unk_1C01C333B;
    v26 = 2;
    v28 = 95;
    v29 = 1;
    if ( (ETWENABLECALLBACK *)qword_1C01EFB78 == RegisteredProviderEtwCallback )
    {
      v14 = ExtractAggregateFieldTypes(
              ((unsigned int)&unk_1C01C3330 - (unsigned int)&TraceLoggingMetadata) | 0xB000000,
              &UserData);
      if ( v14 )
      {
        LOBYTE(v16) = 9;
        InsertEventEntryInLookUpTable(v15, (unsigned int)&EventDescriptor, v16, (unsigned int)&UserData, v14);
      }
      else
      {
        EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 9u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
  }
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  if ( PoolWithTagPriority )
    ExFreePoolWithTag(PoolWithTagPriority, 0);
  if ( ProcessHandle )
    ZwClose(ProcessHandle);
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(Context, 0);
}
