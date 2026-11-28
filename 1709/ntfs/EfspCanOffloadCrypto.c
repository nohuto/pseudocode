/*
 * XREFs of EfspCanOffloadCrypto @ 0x1C0054CBC
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C00544F0 (EfsGenerateEncryptionContext.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C0220650 (EfspPostCreatePrepareAndSendFsctl.c)
 * Callees:
 *     _TlgWrite @ 0x1C000D8E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C000D97C (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1C001DF48 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 */

__int64 __fastcall EfspCanOffloadCrypto(PDEVICE_OBJECT DeviceObject, int a2, _BYTE *a3)
{
  NTSTATUS Status; // ebx
  PVOID OutputBuffer; // r14
  _IRP *v8; // rax
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  _IRP *v11; // rax
  LPCGUID v12; // r8
  LPCGUID v13; // r9
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  unsigned int v16; // ecx
  _DWORD *v17; // rax
  NTSTATUS v19; // [rsp+50h] [rbp-98h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-90h] BYREF
  struct _KEVENT Event; // [rsp+68h] [rbp-80h] BYREF
  _BYTE v22[32]; // [rsp+80h] [rbp-68h] BYREF
  _BYTE v23[16]; // [rsp+A0h] [rbp-48h] BYREF
  NTSTATUS *v24; // [rsp+B0h] [rbp-38h]
  int v25; // [rsp+B8h] [rbp-30h]
  int v26; // [rsp+BCh] [rbp-2Ch]

  Status = 0;
  OutputBuffer = 0LL;
  if ( !a3 )
    return (unsigned int)-1073741811;
  *a3 = 0;
  if ( (_DWORD)qword_1C0088AA0 == 2 )
    return (unsigned int)Status;
  if ( !(_DWORD)qword_1C0088AA0 )
  {
    OutputBuffer = ExAllocatePoolWithTag((POOL_TYPE)512, 0x218uLL, 0x6D736645u);
    if ( !OutputBuffer )
      return (unsigned int)-1073741670;
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v8 = IoBuildDeviceIoControlRequest(
           0x455610D4u,
           DeviceObject,
           0LL,
           0,
           OutputBuffer,
           0x218u,
           0,
           &Event,
           &IoStatusBlock);
    if ( !v8 )
      goto LABEL_8;
    Status = IofCallDriver(DeviceObject, v8);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
    if ( Status == -1073741808 || Status == -1073741637 || Status == -1073741822 )
    {
      LODWORD(qword_1C0088AA0) = 2;
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
      {
        v19 = Status;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, L"BitLocker is not present");
        v26 = 0;
        v24 = &v19;
        v25 = 4;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C0060858, v14, v15, 4u, (EVENT_DATA_DESCRIPTOR *)v22);
      }
      goto LABEL_33;
    }
    if ( Status < 0 )
      goto LABEL_40;
    LODWORD(qword_1C0088AA0) = 1;
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v19 = Status;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, L"BitLocker is present");
      v26 = 0;
      v24 = &v19;
      v25 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C0060785, v9, v10, 4u, (EVENT_DATA_DESCRIPTOR *)v22);
    }
  }
  if ( HIDWORD(qword_1C0088AA0) == 1 )
    goto LABEL_40;
  if ( HIDWORD(qword_1C0088AA0) )
  {
LABEL_35:
    v16 = 0;
    v17 = &SupportedAlgIds;
    while ( *v17 != a2 )
    {
      ++v16;
      ++v17;
      if ( v16 >= 4 )
        goto LABEL_40;
    }
    *a3 = 1;
    goto LABEL_40;
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v11 = IoBuildDeviceIoControlRequest(0x455610E3u, DeviceObject, 0LL, 0, 0LL, 0, 0, &Event, &IoStatusBlock);
  if ( !v11 )
  {
LABEL_8:
    Status = -1073741670;
    goto LABEL_40;
  }
  Status = IofCallDriver(DeviceObject, v11);
  if ( Status == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = IoStatusBlock.Status;
  }
  if ( Status == -1073741808 || Status == -1073741637 || Status == -1073741822 )
  {
    HIDWORD(qword_1C0088AA0) = 2;
    Status = 0;
    goto LABEL_35;
  }
  if ( Status < 0 )
    goto LABEL_40;
  HIDWORD(qword_1C0088AA0) = 1;
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
  {
    v19 = Status;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, L"Crypto offload vetoed");
    v26 = 0;
    v24 = &v19;
    v25 = 4;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C0060817, v12, v13, 4u, (EVENT_DATA_DESCRIPTOR *)v22);
  }
LABEL_33:
  Status = 0;
LABEL_40:
  if ( OutputBuffer )
    ExFreePoolWithTag(OutputBuffer, 0x6D736645u);
  return (unsigned int)Status;
}
