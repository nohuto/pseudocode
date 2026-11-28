/*
 * XREFs of USBC_Dispatch @ 0x1C0001000
 * Callers:
 *     <none>
 * Callees:
 *     DispatchPdoInternalDeviceControl @ 0x1C0001450 (DispatchPdoInternalDeviceControl.c)
 *     DispatchFdoQueryPower @ 0x1C00020F0 (DispatchFdoQueryPower.c)
 *     DispatchFdoSetPower @ 0x1C0002CA0 (DispatchFdoSetPower.c)
 *     UsbcCompleteIrp @ 0x1C0002F20 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_qcqLL @ 0x1C0002FE0 (WPP_RECORDER_SF_qcqLL.c)
 *     DispatchPdoSetPower @ 0x1C00038A0 (DispatchPdoSetPower.c)
 *     WPP_RECORDER_SF_qqL @ 0x1C0004180 (WPP_RECORDER_SF_qqL.c)
 *     WPP_RECORDER_SF_q @ 0x1C00042C0 (WPP_RECORDER_SF_q.c)
 *     UsbcForwardIrp @ 0x1C0004540 (UsbcForwardIrp.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004750 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_D @ 0x1C000DAB0 (WPP_RECORDER_SF_D_ea_1C000DAB0.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C000DBA8 (WPP_RECORDER_SF_qdd_ea_1C000DBA8.c)
 *     DispatchFdoInternalDeviceControl @ 0x1C000DDD0 (DispatchFdoInternalDeviceControl.c)
 *     WPP_RECORDER_SF_qD @ 0x1C000F57C (WPP_RECORDER_SF_qD_ea_1C000F57C.c)
 *     DispatchFdoWaitWake @ 0x1C00116C0 (DispatchFdoWaitWake.c)
 *     DispatchPdoWaitWake @ 0x1C00117D8 (DispatchPdoWaitWake.c)
 *     USBC_PnP @ 0x1C001B000 (USBC_PnP.c)
 *     USBC_SystemControl @ 0x1C001F584 (USBC_SystemControl.c)
 *     USBC_Create @ 0x1C00232AC (USBC_Create.c)
 *     USBC_DeviceControl @ 0x1C00232E8 (USBC_DeviceControl.c)
 */

__int64 __fastcall USBC_Dispatch(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  char v3; // r14
  __int64 v4; // rbp
  int MinorFunction; // ecx
  int MajorFunction; // r12d
  _QWORD *v8; // r15
  __int64 v9; // rbx
  __int64 v10; // r13
  int v11; // edx
  int v12; // edx
  _QWORD *PoolWithTag; // rdi
  int v14; // r8d
  _QWORD *v15; // rdi
  _QWORD *v16; // rcx
  unsigned __int32 Power; // edi
  void *v19; // rcx
  _IO_STACK_LOCATION *v20; // rcx
  _IO_STACK_LOCATION *v21; // rdx
  __int64 v22; // rbp
  int v23; // r8d
  _QWORD *v24; // rax
  _QWORD *v25; // rcx
  _QWORD *v26; // r9
  _QWORD *v27; // r8
  int v28; // edx
  _IO_STACK_LOCATION *v29; // rdi
  char v30; // cl
  unsigned int Options; // eax
  int v32; // r9d
  int v33; // edx
  int RemlockSize; // [rsp+20h] [rbp-98h]
  int RemlockSizea; // [rsp+20h] [rbp-98h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v37; // [rsp+68h] [rbp-50h] BYREF
  char v38; // [rsp+C0h] [rbp+8h]
  char v39; // [rsp+C8h] [rbp+10h]
  int v40; // [rsp+D0h] [rbp+18h]

  v38 = a1;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 64);
  MinorFunction = CurrentStackLocation->MinorFunction;
  MajorFunction = CurrentStackLocation->MajorFunction;
  v8 = (_QWORD *)(v4 + 8);
  v40 = MinorFunction;
  v39 = *(_BYTE *)(v4 + 4);
  if ( v39 )
  {
    v10 = v4 + 8;
    v9 = 0LL;
LABEL_4:
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v10 + 200), a2, &File, 1u, 0x20u) < 0 )
    {
      LOBYTE(v11) = 4;
      WPP_RECORDER_SF_q(
        WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink,
        v11,
        1,
        10,
        (__int64)&WPP_0b6335a4bea74e403caac32e163bdb72_Traceguids,
        (char)a2);
      if ( MajorFunction == 22 && v40 )
        PoStartNextPowerIrp(a2);
      Power = -1073741738;
      a2->IoStatus.Information = 0LL;
      a2->IoStatus.Status = -1073741738;
      IofCompleteRequest(a2, 0);
      goto LABEL_12;
    }
    PoolWithTag = ExAllocatePoolWithTag(SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink), 0x28uLL, 0x43627355u);
    if ( PoolWithTag )
    {
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      PoolWithTag[2] = 0LL;
      PoolWithTag[3] = 0LL;
      *(_DWORD *)PoolWithTag = 1801678668;
      *((_DWORD *)PoolWithTag + 6) = 1148219977;
      PoolWithTag[4] = a2;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 248), &LockHandle);
      v15 = PoolWithTag + 1;
      v16 = *(_QWORD **)(v10 + 240);
      *v15 = v10 + 232;
      v15[1] = v16;
      if ( *v16 != v10 + 232 )
        __fastfail(3u);
      *v16 = v15;
      *(_QWORD *)(v10 + 240) = v15;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v12) = 5;
      WPP_RECORDER_SF_qdd(
        *(_QWORD *)(v10 + 1368),
        v12,
        9,
        11,
        (__int64)&WPP_0b6335a4bea74e403caac32e163bdb72_Traceguids,
        v38,
        MajorFunction,
        v40);
    }
    switch ( MajorFunction )
    {
      case 27:
        Power = USBC_PnP(v4, a2);
        break;
      case 15:
        v19 = (void *)(v4 + 8);
        if ( *(_BYTE *)(v4 + 4) )
          Power = DispatchFdoInternalDeviceControl(v19, a2);
        else
          Power = DispatchPdoInternalDeviceControl(v19, a2);
        break;
      case 0:
        Power = USBC_Create(v4, a2);
        break;
      case 2:
        if ( *(_BYTE *)(v4 + 4) )
        {
          Power = UsbcForwardIrp(v4 + 8, *(_QWORD *)(v4 + 48), a2);
        }
        else
        {
          Power = -1073741637;
          UsbcCompleteIrp(*(_QWORD *)(v4 + 240), 3221225659LL, a2);
        }
        break;
      case 14:
        Power = USBC_DeviceControl(v4, a2);
        break;
      case 22:
        v20 = a2->Tail.Overlay.CurrentStackLocation;
        if ( *(_BYTE *)(v4 + 4) )
        {
          LOBYTE(v12) = 4;
          WPP_RECORDER_SF_qcqLL(
            *(_QWORD *)(v4 + 1376),
            v12,
            v14,
            13,
            RemlockSize,
            *(_QWORD *)(v4 + 40),
            v20->MinorFunction,
            (char)a2,
            *(_DWORD *)(v4 + 20),
            *(_DWORD *)(v4 + 12));
          v29 = a2->Tail.Overlay.CurrentStackLocation;
          if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v28) = 5;
            WPP_RECORDER_SF_q(
              *(_QWORD *)(v4 + 1376),
              v28,
              3,
              10,
              (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids,
              (char)a2);
          }
          if ( *(_DWORD *)(v4 + 20) )
          {
            v30 = v29->MinorFunction;
            if ( v30 == 2 )
            {
              Power = DispatchFdoSetPower((PVOID)(v4 + 8), a2);
            }
            else if ( v30 )
            {
              if ( v30 == 3 )
              {
                Power = DispatchFdoQueryPower(v4 + 8, a2);
              }
              else
              {
                LOBYTE(v28) = 4;
                WPP_RECORDER_SF_D(
                  *(_QWORD *)(v4 + 1376),
                  v28,
                  3,
                  12,
                  (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids,
                  v30);
                PoStartNextPowerIrp(a2);
                ++a2->CurrentLocation;
                ++a2->Tail.Overlay.CurrentStackLocation;
                Power = PoCallDriver(*(PDEVICE_OBJECT *)(v4 + 48), a2);
                UsbcReleaseRemoveLock(v4 + 8, a2);
                IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 208), a2, 0x20u);
              }
            }
            else
            {
              Power = DispatchFdoWaitWake(v4 + 8, a2);
            }
          }
          else
          {
            PoStartNextPowerIrp(a2);
            ++a2->CurrentLocation;
            ++a2->Tail.Overlay.CurrentStackLocation;
            Power = PoCallDriver(*(PDEVICE_OBJECT *)(v4 + 48), a2);
            UsbcReleaseRemoveLock(v4 + 8, a2);
            IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 208), a2, 0x20u);
            LOBYTE(v33) = 4;
            WPP_RECORDER_SF_q(
              *(_QWORD *)(v4 + 1376),
              v33,
              3,
              11,
              (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids,
              (char)a2);
          }
          break;
        }
        LOBYTE(v12) = 4;
        WPP_RECORDER_SF_qcqLL(
          *(_QWORD *)(v4 + 400),
          v12,
          v14,
          14,
          RemlockSize,
          *(_QWORD *)(v4 + 232),
          v20->MinorFunction,
          (char)a2,
          *(_DWORD *)(v4 + 28),
          *(_DWORD *)(v4 + 24));
        v21 = a2->Tail.Overlay.CurrentStackLocation;
        v22 = *(_QWORD *)(v4 + 240);
        v23 = v21->MinorFunction;
        if ( v23 == 2 )
        {
          Power = DispatchPdoSetPower(v8);
          if ( Power == 259 )
            break;
          goto LABEL_27;
        }
        if ( !v21->MinorFunction )
        {
          Power = DispatchPdoWaitWake(v8, a2);
LABEL_28:
          if ( Power != 259 )
          {
            a2->IoStatus.Status = Power;
            IofCompleteRequest(a2, 0);
            memset(&v37, 0, sizeof(v37));
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v22 + 248), &v37);
            v24 = *(_QWORD **)(v22 + 232);
            if ( v24 != (_QWORD *)(v22 + 232) )
            {
              while ( 1 )
              {
                v25 = v24 - 1;
                if ( (_IRP *)v24[3] == a2 )
                  break;
                v24 = (_QWORD *)*v24;
                if ( v24 == (_QWORD *)(v22 + 232) )
                  goto LABEL_36;
              }
              v26 = (_QWORD *)*v24;
              v27 = (_QWORD *)v25[2];
              if ( *(_QWORD **)(*v24 + 8LL) != v24 || (_QWORD *)*v27 != v24 )
                __fastfail(3u);
              *v27 = v26;
              v26[1] = v27;
              ExFreePoolWithTag(v25, 0x43627355u);
            }
LABEL_36:
            KeReleaseInStackQueuedSpinLock(&v37);
            IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v22 + 200), a2, 0x20u);
          }
          break;
        }
        if ( v23 != 1 )
        {
          if ( v23 == 3 )
          {
            Options = v21->Parameters.Create.Options;
            if ( Options )
            {
              if ( Options != 1 )
                goto LABEL_48;
              v32 = 39;
            }
            else
            {
              v32 = 38;
            }
            WPP_RECORDER_SF_qqL(
              v8[49],
              (_DWORD)v21,
              v23,
              v32,
              RemlockSizea,
              v8[28],
              (char)a2,
              v21->Parameters.Read.ByteOffset.LowPart);
LABEL_48:
            Power = 0;
LABEL_27:
            PoStartNextPowerIrp(a2);
            goto LABEL_28;
          }
          LOBYTE(v21) = 4;
          WPP_RECORDER_SF_qD(
            *(_QWORD *)(v22 + 1368),
            (_DWORD)v21,
            3,
            40,
            (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids,
            (char)a2,
            v23);
        }
        Power = a2->IoStatus.Status;
        goto LABEL_27;
      case 23:
        Power = USBC_SystemControl(v4, a2);
        break;
      default:
        LOBYTE(v12) = 2;
        WPP_RECORDER_SF_D(
          *(_QWORD *)(v10 + 1368),
          v12,
          9,
          12,
          (__int64)&WPP_0b6335a4bea74e403caac32e163bdb72_Traceguids,
          MajorFunction);
        if ( v39 )
        {
          Power = UsbcForwardIrp(v10, *(_QWORD *)(v10 + 40), a2);
        }
        else
        {
          Power = -1073741637;
          UsbcCompleteIrp(v10, 3221225659LL, a2);
        }
        break;
    }
LABEL_12:
    if ( v3 && _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 308), 0xFFFFFFFF) == 1 )
      KeSetEvent((PRKEVENT)(v9 + 312), 0, 0);
    return Power;
  }
  v9 = v4 + 8;
  v10 = *(_QWORD *)(v4 + 240);
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 316));
  if ( *(_DWORD *)(v4 + 28) != 10 )
  {
    v3 = 1;
    goto LABEL_4;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 316));
  if ( MajorFunction == 22 && MinorFunction )
    PoStartNextPowerIrp(a2);
  Power = -1073741738;
  a2->IoStatus.Information = 0LL;
  a2->IoStatus.Status = -1073741738;
  IofCompleteRequest(a2, 0);
  return Power;
}
