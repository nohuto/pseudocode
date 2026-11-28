/*
 * XREFs of CreateStaticFunctionPDOs @ 0x1C001C5A0
 * Callers:
 *     StartParentFdo @ 0x1C001CC20 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0005840 (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0005910 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00086C0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0008A40 (memset.c)
 *     InitCSInfo @ 0x1C000FD68 (InitCSInfo.c)
 *     RecordStartFailData @ 0x1C000FF38 (RecordStartFailData.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C0023954 (AllocateResourcesForFunctionSuspend.c)
 *     FreeResourcesForFunctionSuspend @ 0x1C0023E50 (FreeResourcesForFunctionSuspend.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002421C (IsFunctionRemoteWakeCapable.c)
 *     SetFunctionHandleData @ 0x1C00244E8 (SetFunctionHandleData.c)
 */

__int64 __fastcall CreateStaticFunctionPDOs(__int64 a1)
{
  __int64 v1; // rbp
  signed int ResourcesForFunctionSuspend; // r12d
  __int64 v3; // r14
  unsigned int i; // esi
  __int64 v6; // rdx
  unsigned int v7; // edi
  POOL_TYPE Blink_high; // ecx
  PVOID PoolWithTag; // rax
  int v10; // edx
  __int64 v11; // rbp
  __int64 v12; // rsi
  __int64 v13; // r15
  __int64 v14; // rsi
  NTSTATUS v15; // eax
  int v16; // edx
  char *DeviceExtension; // rdi
  char *v18; // rdi
  int v19; // eax
  int v20; // ecx
  __int64 v21; // rcx
  char v22; // cl
  __int64 v23; // rax
  int v24; // r9d
  int v25; // r8d
  int v27; // edi
  unsigned __int8 (__fastcall *v28)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD); // r15
  unsigned int j; // ebp
  __int64 v30; // rsi
  unsigned __int8 *v31; // rax
  __int64 v32; // r9
  unsigned __int8 v33; // cl
  unsigned __int8 v34; // r10
  unsigned __int8 *v35; // rax
  PUSB_INTERFACE_DESCRIPTOR v36; // rax
  char v37; // cl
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
      v27 = *(unsigned __int8 *)(v6 + 2);
      *(_DWORD *)Exclusive = v27;
      LOBYTE(v6) = 4;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v6,
        1,
        10,
        (__int64)&WPP_d209ce6569b0624ead5ee483421de772_Traceguids,
        *(_QWORD *)Exclusive);
      InitCSInfo(a1, v27);
    }
  }
  *(_DWORD *)Exclusive = *(unsigned __int8 *)(v1 + 4);
  WPP_RECORDER_SF_dd(
    *(_QWORD *)(a1 + 1368),
    4u,
    1u,
    0xBu,
    (__int64)&WPP_d209ce6569b0624ead5ee483421de772_Traceguids,
    *(_QWORD *)Exclusive,
    *(_DWORD *)(a1 + 116));
  v7 = 0;
  if ( (*(_DWORD *)(a1 + 1228) & 2) != 0
    && (v28 = *(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD))(a1 + 1280)) != 0LL )
  {
    for ( j = 0; j < *(_DWORD *)(a1 + 116); ++j )
    {
      v30 = *(_QWORD *)(a1 + 1136) + 88LL * j;
      v31 = *(unsigned __int8 **)(v30 + 16);
      if ( v31 )
      {
        v32 = v31[4];
        v33 = v31[5];
        v34 = v31[6];
      }
      else
      {
        v35 = ***(unsigned __int8 ****)(v30 + 8);
        v32 = v35[5];
        v33 = v35[6];
        v34 = v35[7];
      }
      Exclusivea[0] = v34;
      LOBYTE(DeviceCharacteristics) = v33;
      if ( v28(
             *(_QWORD *)(a1 + 1248),
             *(unsigned __int8 *)(v30 + 5),
             *(unsigned __int8 *)(v30 + 6),
             v32,
             DeviceCharacteristics,
             *(_DWORD *)Exclusivea) )
      {
        ++v7;
      }
      else
      {
        *(_DWORD *)(v30 + 80) |= 0x10u;
      }
    }
  }
  else
  {
    v7 = *(_DWORD *)(a1 + 116);
  }
  Blink_high = HIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink);
  *(_DWORD *)(a1 + 120) = v7;
  PoolWithTag = ExAllocatePoolWithTag(Blink_high, 8LL * v7 + 16, 0x43627355u);
  *(_QWORD *)(a1 + 128) = PoolWithTag;
  if ( PoolWithTag )
    memset(PoolWithTag, 0, 8LL * *(unsigned int *)(a1 + 120) + 16);
  if ( !*(_QWORD *)(a1 + 128) )
  {
    *(_DWORD *)Exclusivea = 0;
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v10,
      8,
      12,
      (__int64)&WPP_d209ce6569b0624ead5ee483421de772_Traceguids,
      *(_QWORD *)Exclusivea);
    LODWORD(DeviceObject) = 0;
    ResourcesForFunctionSuspend = -1073741670;
    RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1129530929, 0LL, (size_t)DeviceObject);
    *(_QWORD *)(a1 + 128) = 0LL;
LABEL_53:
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
    v24 = 17;
    *(_DWORD *)Exclusivea = ResourcesForFunctionSuspend;
    LOBYTE(v10) = 2;
    v25 = 8;
    goto LABEL_28;
  }
  v11 = 0LL;
  if ( !*(_DWORD *)(a1 + 116) )
    goto LABEL_27;
  while ( 1 )
  {
    v12 = *(_QWORD *)(a1 + 1136);
    v13 = 88LL * (unsigned int)v11;
    v49 = 0LL;
    v14 = v13 + v12;
    if ( (*(_DWORD *)(v14 + 80) & 0x10) == 0 )
      break;
LABEL_25:
    v11 = (unsigned int)(v11 + 1);
    if ( (unsigned int)v11 >= *(_DWORD *)(a1 + 116) )
      goto LABEL_26;
  }
  if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 120) )
  {
    ResourcesForFunctionSuspend = -1073741668;
    goto LABEL_53;
  }
  v15 = IoCreateDevice(*(PDRIVER_OBJECT *)(a1 + 16), 0x570u, 0LL, 0x22u, 0x80u, 0, &v49);
  ResourcesForFunctionSuspend = v15;
  if ( v15 >= 0 && v49 )
  {
    DeviceExtension = (char *)v49->DeviceExtension;
    memset(DeviceExtension, 0, 0x570uLL);
    strcpy(DeviceExtension, "UsbC");
    v18 = DeviceExtension + 8;
    v49->Flags |= 0x2000u;
    *(_DWORD *)v18 = 1131373648;
    *((_DWORD *)v18 + 1) = v11;
    *((_QWORD *)v18 + 28) = v49;
    *((_QWORD *)v18 + 29) = a1;
    *((_QWORD *)v18 + 36) = 0LL;
    v18[118] = 0;
    *((_QWORD *)v18 + 30) = v14;
    *((_DWORD *)v18 + 4) = 1;
    *((_DWORD *)v18 + 74) = 8;
    if ( *(_BYTE *)(a1 + 1362) )
      v18[301] = 0;
    else
      v18[301] = 1;
    *((_QWORD *)v18 + 49) = *(_QWORD *)(a1 + 1368);
    *((_QWORD *)v18 + 42) = 0LL;
    *((_QWORD *)v18 + 45) = 0LL;
    *((_QWORD *)v18 + 44) = v18 + 344;
    *((_QWORD *)v18 + 43) = v18 + 344;
    *((_DWORD *)v18 + 77) = 1;
    KeInitializeEvent((PRKEVENT)v18 + 13, NotificationEvent, 0);
    KeInitializeSpinLock((PKSPIN_LOCK)v18 + 35);
    *((_QWORD *)v18 + 13) = v18 + 96;
    *((_QWORD *)v18 + 12) = v18 + 96;
    IoCsqInitialize(
      (PIO_CSQ)(v18 + 32),
      (PIO_CSQ_INSERT_IRP)WaitWakeInsertIrp,
      (PIO_CSQ_REMOVE_IRP)WaitWakeRemoveIrp,
      (PIO_CSQ_PEEK_NEXT_IRP)WaitWakePeekNextIrp,
      (PIO_CSQ_ACQUIRE_LOCK)WaitWakeAcquireLock,
      (PIO_CSQ_RELEASE_LOCK)WaitWakeReleaseLock,
      (PIO_CSQ_COMPLETE_CANCELED_IRP)WaitWakeCancelComplete);
    *((_QWORD *)v18 + 24) = v18 + 184;
    *((_QWORD *)v18 + 23) = v18 + 184;
    IoCsqInitialize(
      (PIO_CSQ)(v18 + 120),
      (PIO_CSQ_INSERT_IRP)PdoIdleInsertIrp,
      (PIO_CSQ_REMOVE_IRP)PdoIdleRemoveIrp,
      (PIO_CSQ_PEEK_NEXT_IRP)PdoIdlePeekNextIrp,
      (PIO_CSQ_ACQUIRE_LOCK)PdoIdleAcquireLock,
      (PIO_CSQ_RELEASE_LOCK)PdoIdleReleaseLock,
      (PIO_CSQ_COMPLETE_CANCELED_IRP)PdoIdleCancelComplete);
    KeInitializeEvent((PRKEVENT)(v18 + 200), NotificationEvent, 1u);
    v19 = *(unsigned __int8 *)(v14 + 5);
    *((_DWORD *)v18 + 2) = v19;
    v20 = *(unsigned __int8 *)(v14 + 6);
    *((_DWORD *)v18 + 3) = v20;
    LODWORD(DeviceObjectc) = v19;
    *(_DWORD *)Exclusivec = v20;
    WPP_RECORDER_SF_dd(
      *(_QWORD *)(a1 + 1368),
      4u,
      1u,
      0xEu,
      (__int64)&WPP_d209ce6569b0624ead5ee483421de772_Traceguids,
      *(_QWORD *)Exclusivec,
      DeviceObjectc);
    *((_OWORD *)v18 + 16) = *(_OWORD *)(a1 + 96);
    *((_WORD *)v18 + 136) = *(_WORD *)(a1 + 112);
    v21 = *((_QWORD *)v18 + 29);
    if ( *(_WORD *)(v21 + 98) > 0x200u && (*(_DWORD *)(v21 + 1224) & 0x20) == 0 )
    {
      v36 = USBD_ParseConfigurationDescriptorEx(
              *(PUSB_CONFIGURATION_DESCRIPTOR *)(v21 + 48),
              ***(PVOID ***)(v14 + 8),
              *(unsigned __int8 *)(***(_QWORD ***)(v14 + 8) + 2LL),
              -1,
              8,
              6,
              98);
      if ( v36 )
      {
        if ( !*(_BYTE *)(*((_QWORD *)v18 + 29) + 1363LL) )
        {
          v18[303] = 1;
          v18[304] = v36->bAlternateSetting;
        }
      }
    }
    v22 = *(_BYTE *)(***(_QWORD ***)(v14 + 8) + 8LL);
    if ( v22 )
      v18[271] = v22;
    v23 = *(_QWORD *)(v14 + 16);
    if ( v23 )
    {
      v37 = *(_BYTE *)(v23 + 7);
      if ( v37 )
        v18[271] = v37;
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v3 + 8) = v49;
    v3 = (unsigned int)(v3 + 1);
    *(_QWORD *)(v13 + *(_QWORD *)(a1 + 1136) + 72) = v49;
    v49->StackSize = *(_BYTE *)(*(_QWORD *)(a1 + 32) + 76LL) + 1;
    if ( *(_BYTE *)(a1 + 1361) )
      SetFunctionHandleData(a1, v18, *(_QWORD *)(*(_QWORD *)(a1 + 1352) + 8 * v11));
    if ( *(_BYTE *)(a1 + 1362) )
    {
      ResourcesForFunctionSuspend = AllocateResourcesForFunctionSuspend(a1, v18);
      if ( ResourcesForFunctionSuspend < 0 )
        goto LABEL_53;
      *(_BYTE *)(*((_QWORD *)v18 + 48) + 57LL) = IsFunctionRemoteWakeCapable(a1, v18);
    }
    LODWORD(DeviceObjectb) = v3;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 1368),
      4u,
      1u,
      0xFu,
      (__int64)&WPP_d209ce6569b0624ead5ee483421de772_Traceguids,
      v49,
      DeviceObjectb);
    goto LABEL_25;
  }
  *(_DWORD *)Exclusiveb = v15;
  LOBYTE(v16) = 2;
  WPP_RECORDER_SF_d(
    *(_QWORD *)(a1 + 1368),
    v16,
    8,
    13,
    (__int64)&WPP_d209ce6569b0624ead5ee483421de772_Traceguids,
    *(_QWORD *)Exclusiveb);
  LODWORD(DeviceObjecta) = 0;
  RecordStartFailData(a1, ResourcesForFunctionSuspend, 0, -1610612731, 1129530930, 0LL, (size_t)DeviceObjecta);
LABEL_26:
  if ( ResourcesForFunctionSuspend < 0 )
    goto LABEL_53;
LABEL_27:
  **(_DWORD **)(a1 + 128) = *(_DWORD *)(a1 + 120);
  v24 = 16;
  *(_DWORD *)Exclusivea = *(_DWORD *)(a1 + 120);
  LOBYTE(v10) = 4;
  v25 = 1;
LABEL_28:
  WPP_RECORDER_SF_d(
    *(_QWORD *)(a1 + 1368),
    v10,
    v25,
    v24,
    (__int64)&WPP_d209ce6569b0624ead5ee483421de772_Traceguids,
    *(_QWORD *)Exclusivea);
  return (unsigned int)ResourcesForFunctionSuspend;
}
