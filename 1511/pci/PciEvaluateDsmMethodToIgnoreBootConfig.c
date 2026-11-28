/*
 * XREFs of PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0036040
 * Callers:
 *     PciScanBusCompletion @ 0x1C0035F20 (PciScanBusCompletion.c)
 * Callees:
 *     WPP_RECORDER_SF_DDLdd @ 0x1C0005820 (WPP_RECORDER_SF_DDLdd.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0005AFC (WPP_RECORDER_SF_DD.c)
 *     _TlgCreateSz @ 0x1C000601C (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1C0006048 (_TlgKeywordOn.c)
 *     WPP_RECORDER_SF_Ldd @ 0x1C0006444 (WPP_RECORDER_SF_Ldd.c)
 *     _TlgWrite @ 0x1C000658C (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0009240 (memset.c)
 *     WPP_RECORDER_SF_DDDD @ 0x1C001278C (WPP_RECORDER_SF_DDDD.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C004DCB4 (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C004DD50 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodToIgnoreBootConfig(PDEVICE_OBJECT DeviceObject, _BYTE *a2)
{
  char v4; // r15
  char *PoolWithTag; // rax
  char *v6; // rbx
  __int64 v7; // rax
  _DEVICE_OBJECT *AttachedDeviceReference; // rsi
  _IRP *v9; // rax
  NTSTATUS Status; // edi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  _QWORD *DeviceExtension; // rcx
  ULONGLONG v15; // rdx
  const struct _TlgProvider_t *v16; // rcx
  PVOID v18; // rax
  __int64 v19; // rdx
  void *v20; // rbx
  __int64 v21; // r8
  _QWORD *v22; // rcx
  const CHAR *v23; // rdx
  TraceLoggingHProvider v24; // rcx
  LPCGUID v25; // r8
  LPCGUID v26; // r9
  int OutputBuffer; // [rsp+20h] [rbp-E8h]
  ULONG OutputBufferLength[2]; // [rsp+28h] [rbp-E0h]
  __int64 InternalDeviceIoControl; // [rsp+30h] [rbp-D8h]
  PKEVENT v30; // [rsp+38h] [rbp-D0h]
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-C8h]
  _IO_STATUS_BLOCK v32; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+68h] [rbp-A0h]
  int v35; // [rsp+70h] [rbp-98h]
  __int64 v36; // [rsp+78h] [rbp-90h] BYREF
  __int64 v37; // [rsp+80h] [rbp-88h]
  int v38; // [rsp+88h] [rbp-80h]
  struct _KEVENT Event; // [rsp+90h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+B0h] [rbp-58h] BYREF

  *a2 = 0;
  v4 = 0;
  PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
  v6 = PoolWithTag;
  if ( !PoolWithTag )
    return (unsigned int)-1073741670;
  memset(PoolWithTag, 0, 0x40uLL);
  *(_DWORD *)v6 = 1130980673;
  *((_DWORD *)v6 + 3) = 4;
  *((_DWORD *)v6 + 1) = 1297302623;
  *((_DWORD *)v6 + 2) = 64;
  *((_DWORD *)v6 + 4) = 1048578;
  *(_OWORD *)(v6 + 20) = PCI_DSM_UUID;
  LOWORD(v7) = *((_WORD *)v6 + 9);
  if ( (unsigned __int16)v7 < 4u )
    v7 = 4LL;
  else
    v7 = (unsigned __int16)v7;
  *(_DWORD *)&v6[v7 + 20] = 0x40000;
  *(_DWORD *)&v6[v7 + 24] = 1;
  *(_QWORD *)&v6[v7 + 28] = 0x40000LL;
  *(_QWORD *)&v6[v7 + 36] = 262147LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0;
  AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v9 = IoBuildDeviceIoControlRequest(0x32C004u, AttachedDeviceReference, v6, 0x40u, &v33, 0x14u, 0, &Event, &v32);
  if ( v9 )
  {
    Status = IofCallDriver(AttachedDeviceReference, v9);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = v32.Status;
    }
  }
  else
  {
    Status = -1073741670;
  }
  ObfDereferenceObject(AttachedDeviceReference);
  if ( Status < 0 )
  {
    if ( Status == -1073741808 )
      goto LABEL_12;
    goto LABEL_9;
  }
  if ( WORD2(v34) != 2 )
  {
    Status = -1073741811;
LABEL_9:
    DeviceExtension = DeviceObject->DeviceExtension;
    if ( DeviceExtension && *(_DWORD *)DeviceExtension == 1114202960 )
      WPP_RECORDER_SF_Ldd(DeviceExtension[90], v11, v12, v13, OutputBuffer);
    else
      WPP_RECORDER_SF_DDLdd(
        *(_QWORD *)(DeviceExtension[10] + 720LL),
        *((_DWORD *)DeviceExtension + 7) & 0x1F,
        v12,
        v13,
        OutputBuffer);
    goto LABEL_12;
  }
  if ( !HIWORD(v34) )
  {
    Status = -1073741820;
    goto LABEL_9;
  }
  Status = 0;
  if ( (v35 & 0x20) != 0 )
    v4 = 1;
LABEL_12:
  ExFreePoolWithTag(v6, 0x42696350u);
  if ( Status < 0 )
    return (unsigned int)Status;
  if ( !v4 )
  {
LABEL_36:
    if ( Status >= 0 && (unsigned int)dword_1C00230D0 > 5 && TlgKeywordOn(v16, v15) )
    {
      v23 = "Yes";
      if ( !*a2 )
        v23 = "No";
      TlgCreateSz(&pDesc, v23);
      TlgWrite(v24, &unk_1C001C5C8, v25, v26, 3u, (EVENT_DATA_DESCRIPTOR *)&Event);
    }
    return (unsigned int)Status;
  }
  v18 = ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
  v20 = v18;
  if ( v18 )
  {
    PciPrepareInputParametersForDsmMethod(v18, v19, 5LL);
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0;
    Status = PciSendIoctlForDsmEvaluation(DeviceObject, v20, v21, &v36, 20);
    if ( Status >= 0 )
    {
      if ( WORD2(v37) || !v38 )
      {
        v22 = DeviceObject->DeviceExtension;
        if ( v22 && *(_DWORD *)v22 == 1114202960 )
        {
          LODWORD(InternalDeviceIoControl) = v38;
          OutputBufferLength[0] = WORD2(v37);
          WPP_RECORDER_SF_DD(
            v22[90],
            3u,
            4u,
            0xCu,
            (__int64)&WPP_4cf473bc300a4845662c16e43f810e79_Traceguids,
            *(_QWORD *)OutputBufferLength,
            InternalDeviceIoControl);
        }
        else
        {
          LODWORD(IoStatusBlock) = v38;
          LODWORD(v30) = WORD2(v37);
          LODWORD(InternalDeviceIoControl) = (unsigned __int8)*((_DWORD *)v22 + 7) >> 5;
          OutputBufferLength[0] = *((_DWORD *)v22 + 7) & 0x1F;
          WPP_RECORDER_SF_DDDD(
            *(_QWORD *)(v22[10] + 720LL),
            3u,
            4u,
            0xDu,
            (__int64)&WPP_4cf473bc300a4845662c16e43f810e79_Traceguids,
            *(_QWORD *)OutputBufferLength,
            InternalDeviceIoControl,
            v30,
            IoStatusBlock);
        }
      }
      else
      {
        *a2 = 1;
      }
    }
    ExFreePoolWithTag(v20, 0x42696350u);
    goto LABEL_36;
  }
  return 3221225626LL;
}
