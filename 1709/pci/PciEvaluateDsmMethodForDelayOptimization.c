/*
 * XREFs of PciEvaluateDsmMethodForDelayOptimization @ 0x1C003C6E0
 * Callers:
 *     PciDevice_DeviceEnumerated @ 0x1C003A3B0 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0001BDC (WPP_RECORDER_SF_DD.c)
 *     WPP_RECORDER_SF_ @ 0x1C0001D34 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DDLdd @ 0x1C0004A90 (WPP_RECORDER_SF_DDLdd.c)
 *     WPP_RECORDER_SF_Ldd @ 0x1C000A238 (WPP_RECORDER_SF_Ldd.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C00543DC (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C0054490 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForDelayOptimization(PDEVICE_OBJECT DeviceObject, _DWORD *a2)
{
  char v4; // r15
  _DWORD *PoolWithTag; // rax
  _DWORD *v6; // rbx
  __int64 v7; // rax
  unsigned int v8; // r12d
  _DEVICE_OBJECT *AttachedDeviceReference; // rsi
  _IRP *v10; // rax
  NTSTATUS Status; // edi
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  _QWORD *DeviceExtension; // rcx
  PVOID v17; // rax
  __int64 v18; // rdx
  void *v19; // rbx
  __int64 v20; // r8
  int v21; // edx
  _WORD *v22; // rax
  _QWORD *v23; // rcx
  int OutputBuffer; // [rsp+20h] [rbp-F8h]
  __int64 OutputBufferLength; // [rsp+28h] [rbp-F0h]
  __int64 InternalDeviceIoControl; // [rsp+30h] [rbp-E8h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-C8h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+80h] [rbp-98h]
  int v31; // [rsp+88h] [rbp-90h]
  _QWORD v32[8]; // [rsp+90h] [rbp-88h] BYREF

  v4 = 0;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
  v6 = PoolWithTag;
  if ( !PoolWithTag )
    return (unsigned int)-1073741670;
  memset(PoolWithTag, 0, 0x40uLL);
  *v6 = 1130980673;
  v6[1] = 1297302623;
  v6[2] = 64;
  v6[3] = 4;
  v6[4] = 1048578;
  memcpy_s(v6 + 5, 0x10uLL, &PCI_DSM_UUID, 0x10uLL);
  LOWORD(v7) = *((_WORD *)v6 + 9);
  if ( (unsigned __int16)v7 < 4u )
    v7 = 4LL;
  else
    v7 = (unsigned __int16)v7;
  *(_DWORD *)((char *)v6 + v7 + 20) = 0x40000;
  *(_DWORD *)((char *)v6 + v7 + 24) = 3;
  v8 = 0;
  *(_QWORD *)((char *)v6 + v7 + 28) = 0x40000LL;
  *(_QWORD *)((char *)v6 + v7 + 36) = 262147LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0;
  AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v10 = IoBuildDeviceIoControlRequest(
          0x32C004u,
          AttachedDeviceReference,
          v6,
          0x40u,
          &v29,
          0x14u,
          0,
          &Event,
          &IoStatusBlock);
  if ( v10 )
  {
    Status = IofCallDriver(AttachedDeviceReference, v10);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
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
  if ( WORD2(v30) != 2 )
  {
    Status = -1073741811;
LABEL_9:
    DeviceExtension = DeviceObject->DeviceExtension;
    if ( DeviceExtension && *(_DWORD *)DeviceExtension == 1114202960 )
      WPP_RECORDER_SF_Ldd(DeviceExtension[95], v12, v13, v14, OutputBuffer);
    else
      WPP_RECORDER_SF_DDLdd(
        *(_QWORD *)(DeviceExtension[10] + 760LL),
        *((_DWORD *)DeviceExtension + 7) & 0x1F,
        v13,
        v14,
        OutputBuffer);
    goto LABEL_12;
  }
  if ( HIWORD(v30) < 2u )
  {
    Status = -1073741820;
    goto LABEL_9;
  }
  Status = 0;
  if ( (v31 & 0x200) != 0 )
    v4 = 1;
LABEL_12:
  ExFreePoolWithTag(v6, 0x42696350u);
  if ( Status < 0 )
    return (unsigned int)Status;
  if ( !v4 )
    return (unsigned int)-1073741637;
  v17 = ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
  v19 = v17;
  if ( v17 )
  {
    PciPrepareInputParametersForDsmMethod(v17, v18, 9LL);
    memset(v32, 0, 0x3CuLL);
    Status = PciSendIoctlForDsmEvaluation(DeviceObject, v19, v20, v32, 60);
    if ( Status >= 0 )
    {
      v22 = (_WORD *)&v32[1] + 2;
      do
      {
        if ( *v22 )
        {
          v23 = DeviceObject->DeviceExtension;
          if ( v23 && *(_DWORD *)v23 == 1114202960 )
          {
            LOBYTE(v21) = 3;
            WPP_RECORDER_SF_(v23[95], v21, 4, 19, (__int64)&WPP_e133dea34dd53f68d9fc2d336d695a19_Traceguids);
          }
          else
          {
            LODWORD(InternalDeviceIoControl) = (unsigned __int8)*((_DWORD *)v23 + 7) >> 5;
            LODWORD(OutputBufferLength) = *((_DWORD *)v23 + 7) & 0x1F;
            WPP_RECORDER_SF_DD(
              *(_QWORD *)(v23[10] + 760LL),
              3u,
              4u,
              0x14u,
              (__int64)&WPP_e133dea34dd53f68d9fc2d336d695a19_Traceguids,
              OutputBufferLength,
              InternalDeviceIoControl);
          }
          goto LABEL_46;
        }
        ++v8;
        v22 += 4;
      }
      while ( v8 < 5 );
      if ( LODWORD(v32[2]) <= *a2 )
        *a2 = v32[2];
      if ( LODWORD(v32[3]) <= a2[1] )
        a2[1] = v32[3];
      if ( LODWORD(v32[4]) <= a2[2] )
        a2[2] = v32[4];
      if ( LODWORD(v32[5]) <= a2[3] )
        a2[3] = v32[5];
      if ( LODWORD(v32[6]) <= a2[4] )
        a2[4] = v32[6];
    }
LABEL_46:
    ExFreePoolWithTag(v19, 0x42696350u);
    return (unsigned int)Status;
  }
  return 3221225626LL;
}
