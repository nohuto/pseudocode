/*
 * XREFs of CreateStaticFunctionPDOs @ 0x1C00217A0
 * Callers:
 *     StartParentFdo @ 0x1C00220F0 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00046F0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C00055F0 (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00056C0 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008780 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0008B00 (memset.c)
 *     InitCSInfo @ 0x1C00114C0 (InitCSInfo.c)
 *     RecordStartFailData @ 0x1C0011690 (RecordStartFailData.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C0028964 (AllocateResourcesForFunctionSuspend.c)
 *     FreeResourcesForFunctionSuspend @ 0x1C0028E60 (FreeResourcesForFunctionSuspend.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C0029440 (IsFunctionRemoteWakeCapable.c)
 *     SetFunctionHandleData @ 0x1C002970C (SetFunctionHandleData.c)
 */

__int64 __fastcall CreateStaticFunctionPDOs(__int64 a1)
{
  __int64 v1; // r14
  signed int ResourcesForFunctionSuspend; // ebp
  __int64 v3; // r15
  unsigned int i; // esi
  __int64 v6; // rdx
  int v7; // edi
  unsigned int v8; // r14d
  unsigned __int8 (__fastcall *v9)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD); // r12
  unsigned int j; // esi
  __int64 v11; // rdi
  unsigned __int8 *v12; // rax
  __int64 v13; // r9
  unsigned __int8 v14; // cl
  unsigned __int8 v15; // r10
  unsigned __int8 *v16; // rax
  POOL_TYPE DeviceRoutine; // ecx
  PVOID PoolWithTag; // rax
  int v19; // edx
  __int64 v20; // r14
  __int64 v21; // rsi
  __int64 v22; // r12
  __int64 v23; // rsi
  NTSTATUS v24; // eax
  int v25; // edx
  char *DeviceExtension; // rdi
  char *v27; // rdi
  int v28; // eax
  int v29; // ecx
  __int64 v30; // rcx
  PUSB_INTERFACE_DESCRIPTOR v31; // rax
  char v32; // cl
  __int64 v33; // rax
  char v34; // al
  int v35; // r9d
  int v36; // r8d
  __int64 k; // rdi
  _DEVICE_OBJECT *v39; // rsi
  int DeviceCharacteristics; // [rsp+20h] [rbp-48h]
  BOOLEAN Exclusive[8]; // [rsp+28h] [rbp-40h]
  BOOLEAN Exclusivea[8]; // [rsp+28h] [rbp-40h]
  BOOLEAN Exclusiveb[8]; // [rsp+28h] [rbp-40h]
  BOOLEAN Exclusivec[8]; // [rsp+28h] [rbp-40h]
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-38h]
  PDEVICE_OBJECT *DeviceObjecta; // [rsp+30h] [rbp-38h]
  PDEVICE_OBJECT *DeviceObjectc; // [rsp+30h] [rbp-38h]
  PDEVICE_OBJECT *DeviceObjectb; // [rsp+30h] [rbp-38h]
  PDEVICE_OBJECT v49; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 56);
  ResourcesForFunctionSuspend = 0;
  v3 = 0LL;
  for ( i = 0; i < *(unsigned __int8 *)(v1 + 4); ++i )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 16LL * i);
    if ( *(_BYTE *)(v6 + 5) == 13 )
    {
      v7 = *(unsigned __int8 *)(v6 + 2);
      *(_DWORD *)Exclusive = v7;
      LOBYTE(v6) = 4;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        v6,
        1,
        10,
        (__int64)&WPP_bec32d0887343d7c015241b9215446bb_Traceguids,
        *(_QWORD *)Exclusive);
      InitCSInfo(a1, v7);
    }
  }
  *(_DWORD *)Exclusive = *(unsigned __int8 *)(v1 + 4);
  WPP_RECORDER_SF_dd(
    *(_QWORD *)(a1 + 1376),
    4u,
    1u,
    0xBu,
    (__int64)&WPP_bec32d0887343d7c015241b9215446bb_Traceguids,
    *(_QWORD *)Exclusive,
    *(_DWORD *)(a1 + 116));
  v8 = 0;
  if ( (*(_DWORD *)(a1 + 1236) & 2) != 0
    && (v9 = *(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD))(a1 + 1288)) != 0LL )
  {
    for ( j = 0; j < *(_DWORD *)(a1 + 116); ++j )
    {
      v11 = *(_QWORD *)(a1 + 1144) + 88LL * j;
      v12 = *(unsigned __int8 **)(v11 + 16);
      if ( v12 )
      {
        v13 = v12[4];
        v14 = v12[5];
        v15 = v12[6];
      }
      else
      {
        v16 = ***(unsigned __int8 ****)(v11 + 8);
        v13 = v16[5];
        v14 = v16[6];
        v15 = v16[7];
      }
      Exclusivea[0] = v15;
      LOBYTE(DeviceCharacteristics) = v14;
      if ( v9(
             *(_QWORD *)(a1 + 1256),
             *(unsigned __int8 *)(v11 + 5),
             *(unsigned __int8 *)(v11 + 6),
             v13,
             DeviceCharacteristics,
             *(_DWORD *)Exclusivea) )
      {
        ++v8;
      }
      else
      {
        *(_DWORD *)(v11 + 80) |= 0x10u;
      }
    }
  }
  else
  {
    v8 = *(_DWORD *)(a1 + 116);
  }
  DeviceRoutine = (POOL_TYPE)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine;
  *(_DWORD *)(a1 + 120) = v8;
  PoolWithTag = ExAllocatePoolWithTag(DeviceRoutine, 8LL * v8 + 16, 0x43627355u);
  *(_QWORD *)(a1 + 128) = PoolWithTag;
  if ( PoolWithTag )
    memset(PoolWithTag, 0, 8LL * *(unsigned int *)(a1 + 120) + 16);
  if ( !*(_QWORD *)(a1 + 128) )
  {
    *(_DWORD *)Exclusivea = 0;
    LOBYTE(v19) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1376),
      v19,
      8,
      12,
      (__int64)&WPP_bec32d0887343d7c015241b9215446bb_Traceguids,
      *(_QWORD *)Exclusivea);
    LODWORD(DeviceObject) = 0;
    ResourcesForFunctionSuspend = -1073741670;
    RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1129530929, 0LL, (size_t)DeviceObject);
    *(_QWORD *)(a1 + 128) = 0LL;
LABEL_48:
    if ( *(_QWORD *)(a1 + 128) )
    {
      for ( k = 0LL; (unsigned int)k < *(_DWORD *)(a1 + 120); k = (unsigned int)(k + 1) )
      {
        v39 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 128) + 8 * k + 8);
        if ( v39 )
        {
          FreeResourcesForFunctionSuspend(v39->DeviceExtension);
          IoDeleteDevice(v39);
        }
      }
      ExFreePoolWithTag(*(PVOID *)(a1 + 128), 0x43627355u);
      *(_QWORD *)(a1 + 128) = 0LL;
    }
    v35 = 17;
    *(_DWORD *)Exclusivea = ResourcesForFunctionSuspend;
    LOBYTE(v19) = 2;
    v36 = 8;
    goto LABEL_45;
  }
  v20 = 0LL;
  if ( !*(_DWORD *)(a1 + 116) )
    goto LABEL_44;
  while ( 1 )
  {
    v21 = *(_QWORD *)(a1 + 1144);
    v22 = 88LL * (unsigned int)v20;
    v49 = 0LL;
    v23 = v22 + v21;
    if ( (*(_DWORD *)(v23 + 80) & 0x10) == 0 )
      break;
LABEL_42:
    v20 = (unsigned int)(v20 + 1);
    if ( (unsigned int)v20 >= *(_DWORD *)(a1 + 116) )
      goto LABEL_43;
  }
  if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 120) )
  {
    ResourcesForFunctionSuspend = -1073741668;
    goto LABEL_48;
  }
  v24 = IoCreateDevice(*(PDRIVER_OBJECT *)(a1 + 16), 0x578u, 0LL, 0x22u, 0x80u, 0, &v49);
  ResourcesForFunctionSuspend = v24;
  if ( v24 >= 0 && v49 )
  {
    DeviceExtension = (char *)v49->DeviceExtension;
    memset(DeviceExtension, 0, 0x578uLL);
    strcpy(DeviceExtension, "UsbC");
    v27 = DeviceExtension + 8;
    v49->Flags |= 0x2000u;
    *(_DWORD *)v27 = 1131373648;
    *((_DWORD *)v27 + 1) = v20;
    *((_QWORD *)v27 + 28) = v49;
    *((_QWORD *)v27 + 36) = 0LL;
    v27[118] = 0;
    *((_QWORD *)v27 + 51) = 0LL;
    *((_QWORD *)v27 + 29) = a1;
    *((_QWORD *)v27 + 30) = v23;
    *((_DWORD *)v27 + 4) = 1;
    *((_DWORD *)v27 + 74) = 8;
    v27[301] = *(_BYTE *)(a1 + 1370) == 0;
    *((_QWORD *)v27 + 49) = *(_QWORD *)(a1 + 1376);
    *((_QWORD *)v27 + 42) = 0LL;
    *((_QWORD *)v27 + 45) = 0LL;
    *((_QWORD *)v27 + 44) = v27 + 344;
    *((_QWORD *)v27 + 43) = v27 + 344;
    *((_DWORD *)v27 + 77) = 1;
    KeInitializeEvent((PRKEVENT)v27 + 13, NotificationEvent, 0);
    KeInitializeSpinLock((PKSPIN_LOCK)v27 + 35);
    KeInitializeEvent((PRKEVENT)(v27 + 416), SynchronizationEvent, 1u);
    KeInitializeSpinLock((PKSPIN_LOCK)v27 + 55);
    *((_QWORD *)v27 + 57) = v27 + 448;
    *((_QWORD *)v27 + 56) = v27 + 448;
    *((_QWORD *)v27 + 13) = v27 + 96;
    *((_QWORD *)v27 + 12) = v27 + 96;
    IoCsqInitialize(
      (PIO_CSQ)(v27 + 32),
      (PIO_CSQ_INSERT_IRP)WaitWakeInsertIrp,
      (PIO_CSQ_REMOVE_IRP)WaitWakeRemoveIrp,
      (PIO_CSQ_PEEK_NEXT_IRP)WaitWakePeekNextIrp,
      (PIO_CSQ_ACQUIRE_LOCK)WaitWakeAcquireLock,
      (PIO_CSQ_RELEASE_LOCK)WaitWakeReleaseLock,
      (PIO_CSQ_COMPLETE_CANCELED_IRP)WaitWakeCancelComplete);
    *((_QWORD *)v27 + 24) = v27 + 184;
    *((_QWORD *)v27 + 23) = v27 + 184;
    IoCsqInitialize(
      (PIO_CSQ)(v27 + 120),
      (PIO_CSQ_INSERT_IRP)PdoIdleInsertIrp,
      (PIO_CSQ_REMOVE_IRP)PdoIdleRemoveIrp,
      (PIO_CSQ_PEEK_NEXT_IRP)PdoIdlePeekNextIrp,
      (PIO_CSQ_ACQUIRE_LOCK)PdoIdleAcquireLock,
      (PIO_CSQ_RELEASE_LOCK)PdoIdleReleaseLock,
      (PIO_CSQ_COMPLETE_CANCELED_IRP)PdoIdleCancelComplete);
    KeInitializeEvent((PRKEVENT)(v27 + 200), NotificationEvent, 1u);
    v28 = *(unsigned __int8 *)(v23 + 5);
    *((_DWORD *)v27 + 2) = v28;
    v29 = *(unsigned __int8 *)(v23 + 6);
    *((_DWORD *)v27 + 3) = v29;
    LODWORD(DeviceObjectc) = v28;
    *(_DWORD *)Exclusivec = v29;
    WPP_RECORDER_SF_dd(
      *(_QWORD *)(a1 + 1376),
      4u,
      1u,
      0xEu,
      (__int64)&WPP_bec32d0887343d7c015241b9215446bb_Traceguids,
      *(_QWORD *)Exclusivec,
      DeviceObjectc);
    *((_OWORD *)v27 + 16) = *(_OWORD *)(a1 + 96);
    *((_WORD *)v27 + 136) = *(_WORD *)(a1 + 112);
    v30 = *((_QWORD *)v27 + 29);
    if ( *(_WORD *)(v30 + 98) > 0x200u && (*(_DWORD *)(v30 + 1232) & 0x20) == 0 )
    {
      v31 = USBD_ParseConfigurationDescriptorEx(
              *(PUSB_CONFIGURATION_DESCRIPTOR *)(v30 + 48),
              ***(PVOID ***)(v23 + 8),
              *(unsigned __int8 *)(***(_QWORD ***)(v23 + 8) + 2LL),
              -1,
              8,
              6,
              98);
      if ( v31 )
      {
        if ( !*(_BYTE *)(*((_QWORD *)v27 + 29) + 1371LL) )
        {
          v27[303] = 1;
          v27[304] = v31->bAlternateSetting;
        }
      }
    }
    v32 = *(_BYTE *)(***(_QWORD ***)(v23 + 8) + 8LL);
    if ( v32 )
      v27[271] = v32;
    v33 = *(_QWORD *)(v23 + 16);
    if ( v33 )
    {
      v34 = *(_BYTE *)(v33 + 7);
      if ( v34 )
        v27[271] = v34;
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v3 + 8) = v49;
    v3 = (unsigned int)(v3 + 1);
    *(_QWORD *)(v22 + *(_QWORD *)(a1 + 1144) + 72) = v49;
    v49->StackSize = *(_BYTE *)(*(_QWORD *)(a1 + 32) + 76LL) + 1;
    if ( *(_BYTE *)(a1 + 1369) )
      SetFunctionHandleData(a1, v27, *(_QWORD *)(*(_QWORD *)(a1 + 1360) + 8 * v20));
    if ( *(_BYTE *)(a1 + 1370) )
    {
      ResourcesForFunctionSuspend = AllocateResourcesForFunctionSuspend(a1, v27);
      if ( ResourcesForFunctionSuspend < 0 )
        goto LABEL_48;
      *(_BYTE *)(*((_QWORD *)v27 + 48) + 57LL) = IsFunctionRemoteWakeCapable(a1, v27);
    }
    LODWORD(DeviceObjectb) = v3;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 1376),
      4u,
      1u,
      0xFu,
      (__int64)&WPP_bec32d0887343d7c015241b9215446bb_Traceguids,
      v49,
      DeviceObjectb);
    goto LABEL_42;
  }
  *(_DWORD *)Exclusiveb = v24;
  LOBYTE(v25) = 2;
  WPP_RECORDER_SF_d(
    *(_QWORD *)(a1 + 1376),
    v25,
    8,
    13,
    (__int64)&WPP_bec32d0887343d7c015241b9215446bb_Traceguids,
    *(_QWORD *)Exclusiveb);
  LODWORD(DeviceObjecta) = 0;
  RecordStartFailData(a1, ResourcesForFunctionSuspend, 0, -1610612731, 1129530930, 0LL, (size_t)DeviceObjecta);
LABEL_43:
  if ( ResourcesForFunctionSuspend < 0 )
    goto LABEL_48;
LABEL_44:
  **(_DWORD **)(a1 + 128) = *(_DWORD *)(a1 + 120);
  v35 = 16;
  *(_DWORD *)Exclusivea = *(_DWORD *)(a1 + 120);
  LOBYTE(v19) = 4;
  v36 = 1;
LABEL_45:
  WPP_RECORDER_SF_d(
    *(_QWORD *)(a1 + 1376),
    v19,
    v36,
    v35,
    (__int64)&WPP_bec32d0887343d7c015241b9215446bb_Traceguids,
    *(_QWORD *)Exclusivea);
  return (unsigned int)ResourcesForFunctionSuspend;
}
