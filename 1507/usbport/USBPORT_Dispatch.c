/*
 * XREFs of USBPORT_Dispatch @ 0x1C001FCA0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_FdoPowerIrp @ 0x1C0002A98 (USBPORT_FdoPowerIrp.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C000AA50 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_ProcessURB @ 0x1C0020160 (USBPORT_ProcessURB.c)
 *     USBPORT_PdoPowerIrp @ 0x1C0020AF8 (USBPORT_PdoPowerIrp.c)
 *     USBPORT_IoctlGetTopologyAddress @ 0x1C0020E74 (USBPORT_IoctlGetTopologyAddress.c)
 *     USBPORT_GetRootHubDeviceHandle @ 0x1C0020EE0 (USBPORT_GetRootHubDeviceHandle.c)
 *     USBPORT_DispatchSystemControl @ 0x1C0020F54 (USBPORT_DispatchSystemControl.c)
 *     USBPORT_PdoDeviceControlIrp @ 0x1C00212E8 (USBPORT_PdoDeviceControlIrp.c)
 *     memset @ 0x1C00217C0 (memset.c)
 *     USBPORT_IoctlGetHubName @ 0x1C003493C (USBPORT_IoctlGetHubName.c)
 *     USBPORT_HardResetRootPdo @ 0x1C00385D0 (USBPORT_HardResetRootPdo.c)
 *     USBPORT_FdoDeviceControlIrp @ 0x1C003C9B4 (USBPORT_FdoDeviceControlIrp.c)
 *     USBPORT_FdoInternalDeviceControlIrp @ 0x1C003CB24 (USBPORT_FdoInternalDeviceControlIrp.c)
 *     USBPORT_IoctlFreeDumpPointers @ 0x1C003CDF0 (USBPORT_IoctlFreeDumpPointers.c)
 *     USBPORT_IoctlGetDumpPointers @ 0x1C003CEC4 (USBPORT_IoctlGetDumpPointers.c)
 *     USBPORT_IoctlNotifyForwardProgress @ 0x1C003D0F0 (USBPORT_IoctlNotifyForwardProgress.c)
 *     USBPORT_IoctlRecordRhFailure @ 0x1C003D174 (USBPORT_IoctlRecordRhFailure.c)
 */

__int64 __fastcall USBPORT_Dispatch(_DEVICE_OBJECT *a1, PIRP Irp)
{
  void *DeviceExtension; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  char v5; // bp
  char v6; // al
  unsigned int DumpPointers; // r15d
  KIRQL v9; // dl
  int v10; // eax
  char *PoolWithTag; // rsi
  char *v12; // rdi
  void **v13; // rcx
  __int64 MajorFunction; // rcx
  ULONG_PTR v15; // rbp
  _IO_STACK_LOCATION *v16; // r9
  unsigned int v17; // eax
  __int64 v19; // rax
  _IO_SECURITY_CONTEXT *SecurityContext; // rcx
  _DWORD *v21; // rdx
  struct _KEVENT *v22; // r14
  __int64 v23; // rdi
  KSPIN_LOCK *v24; // rbp
  KIRQL v25; // al
  _QWORD *v26; // rdi
  _QWORD *v27; // rcx
  _IRP *v28; // rdx
  __int64 v29; // rdi
  KIRQL v30; // r12
  __int64 v31; // rdx
  char **v32; // rcx
  int v33; // ecx
  __int64 v34; // rcx
  int MinorFunction; // ecx
  __int64 v36; // rax
  __int64 v37; // rdx
  int LowPart; // eax
  unsigned int v39; // eax
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // eax
  _QWORD *p_Length; // rcx
  int *v44; // rdi
  unsigned int v45; // eax
  unsigned int v46; // eax
  unsigned int v47; // eax
  KIRQL v48; // [rsp+60h] [rbp+8h]

  DeviceExtension = a1->DeviceExtension;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v5 = 0;
  v6 = 0;
  DumpPointers = 0;
  if ( *(_DWORD *)DeviceExtension == 1329877074 )
  {
    v5 = 1;
    v6 = 1;
  }
  else if ( *(_DWORD *)DeviceExtension == 1329874504 )
  {
    v5 = 0;
    v6 = 1;
  }
  if ( CurrentStackLocation->MajorFunction == 22 && v6 )
  {
    MinorFunction = CurrentStackLocation->MinorFunction;
    *((_DWORD *)DeviceExtension + 23) = MinorFunction;
    v36 = ((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)DeviceExtension + 24, 1u) + 1) & 0xF;
    v37 = (unsigned int)v36;
    *((_BYTE *)DeviceExtension + v36 + 100) = MinorFunction;
    if ( (_BYTE)MinorFunction )
    {
      if ( (unsigned __int8)(MinorFunction - 2) > 1u )
      {
        LowPart = -1;
        goto LABEL_55;
      }
      LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      if ( CurrentStackLocation->Parameters.Create.Options )
      {
LABEL_55:
        *((_DWORD *)DeviceExtension + v37 + 29) = LowPart;
        goto LABEL_4;
      }
    }
    else
    {
      LowPart = CurrentStackLocation->Parameters.Read.Length;
    }
    LowPart |= 0x80000000;
    goto LABEL_55;
  }
LABEL_4:
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 64);
  v10 = *((_DWORD *)DeviceExtension + 16);
  if ( v10 != 5 && v10 != 7 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 64, v9);
    goto LABEL_7;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 64, v9);
  if ( v5 )
  {
    if ( CurrentStackLocation->MajorFunction == 22 )
    {
      Irp->IoStatus.Status = 0;
LABEL_123:
      PoStartNextPowerIrp(Irp);
      goto LABEL_43;
    }
  }
  else
  {
    if ( CurrentStackLocation->MajorFunction == 22 )
    {
      DumpPointers = -1073741130;
      Irp->IoStatus.Status = -1073741130;
      goto LABEL_123;
    }
    if ( CurrentStackLocation->MajorFunction != 27 )
    {
      DumpPointers = -1073741130;
      Irp->IoStatus.Status = -1073741130;
LABEL_43:
      IofCompleteRequest(Irp, 0);
      return DumpPointers;
    }
  }
LABEL_7:
  PoolWithTag = (char *)ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0x38uLL, 0x70627375u);
  if ( PoolWithTag )
  {
    *(_QWORD *)PoolWithTag = 0LL;
    *((_QWORD *)PoolWithTag + 1) = 0LL;
    *((_QWORD *)PoolWithTag + 2) = 0LL;
    *((_QWORD *)PoolWithTag + 3) = 0LL;
    *((_QWORD *)PoolWithTag + 4) = 0LL;
    *((_QWORD *)PoolWithTag + 5) = 0LL;
    *((_QWORD *)PoolWithTag + 6) = 0LL;
  }
  else
  {
    PoolWithTag = (char *)a1->DeviceExtension + 552;
  }
  if ( !PoolWithTag )
  {
    DumpPointers = -1073741670;
    Irp->IoStatus.Status = -1073741670;
    goto LABEL_43;
  }
  v12 = (char *)a1->DeviceExtension;
  v48 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v12 + 64);
  *((_DWORD *)PoolWithTag + 6) = 1380927861;
  *((_QWORD *)PoolWithTag + 2) = a1;
  if ( PoolWithTag == v12 + 552 )
  {
    *((_WORD *)PoolWithTag + 24) = 256;
    ++*((_DWORD *)v12 + 136);
  }
  else
  {
    *((_DWORD *)PoolWithTag + 7) = 1347570025;
    *((_WORD *)PoolWithTag + 24) = 1;
    *((_QWORD *)PoolWithTag + 4) = Irp;
    *((_QWORD *)PoolWithTag + 5) = Irp;
    v13 = (void **)*((_QWORD *)v12 + 67);
    *(_QWORD *)PoolWithTag = v12 + 528;
    *((_QWORD *)PoolWithTag + 1) = v13;
    if ( *v13 != v12 + 528 )
      __fastfail(3u);
    *v13 = PoolWithTag;
    *((_QWORD *)v12 + 67) = PoolWithTag;
  }
  ++*((_DWORD *)v12 + 130);
  KeReadStateEvent((PRKEVENT)v12 + 31);
  KeReleaseSpinLock((PKSPIN_LOCK)v12 + 64, v48);
  MajorFunction = CurrentStackLocation->MajorFunction;
  if ( (_DWORD)MajorFunction == 15 )
  {
    if ( !v5 )
      return (unsigned int)USBPORT_FdoInternalDeviceControlIrp(a1, Irp, PoolWithTag);
    v15 = (ULONG_PTR)a1->DeviceExtension;
    v16 = Irp->Tail.Overlay.CurrentStackLocation;
    if ( *(_DWORD *)v15 != 1329877074 )
      KeBugCheckEx(0xFEu, 6uLL, v15, 0x4F445052uLL, 0LL);
    v17 = v16->Parameters.Read.ByteOffset.LowPart;
    if ( v17 == 2228227 )
      return (unsigned int)USBPORT_ProcessURB(
                             a1,
                             *(_QWORD *)(v15 + 16),
                             Irp,
                             v16->Parameters.WMI.ProviderId,
                             PoolWithTag);
    if ( v17 == 2228243 )
    {
      v19 = *(_QWORD *)(v15 + 16);
      SecurityContext = v16->Parameters.Create.SecurityContext;
      v21 = *(_DWORD **)(v19 + 64);
      if ( *v21 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v19 + 64), 0x4F444648uLL, 0LL);
      if ( SecurityContext )
      {
        LODWORD(SecurityContext->SecurityQos) = 3;
        if ( (v21[419] & 0x20) != 0 )
          LODWORD(SecurityContext->SecurityQos) = 2;
      }
      else
      {
        DumpPointers = -1073741811;
      }
      goto LABEL_24;
    }
    if ( v17 > 0x220437 )
    {
      if ( v17 > 0x491404 )
      {
        v47 = v17 - 4789256;
        if ( !v47 )
        {
          DumpPointers = USBPORT_IoctlFreeDumpPointers(MajorFunction, *(_QWORD *)(v15 + 16), Irp);
          goto LABEL_24;
        }
        if ( v47 == 7 )
        {
          DumpPointers = USBPORT_IoctlNotifyForwardProgress(a1, *(_QWORD *)(v15 + 16), Irp);
          goto LABEL_24;
        }
        goto LABEL_64;
      }
      if ( v17 == 4789252 )
      {
        DumpPointers = USBPORT_IoctlGetDumpPointers(MajorFunction, *(_QWORD *)(v15 + 16), Irp);
        goto LABEL_24;
      }
      v39 = v17 - 2229311;
      if ( !v39 )
      {
        DumpPointers = USBPORT_IoctlGetTopologyAddress(MajorFunction, *(_QWORD *)(v15 + 16), Irp);
        goto LABEL_24;
      }
      v40 = v39 - 4;
      if ( v40 )
      {
        if ( v40 == 2920 )
        {
          v16->Control |= 1u;
          return 259;
        }
LABEL_64:
        DumpPointers = -1073741808;
LABEL_24:
        Irp->IoStatus.Status = DumpPointers;
        v22 = 0LL;
        Irp->IoStatus.Information = 0LL;
        v23 = *(_QWORD *)(*((_QWORD *)PoolWithTag + 2) + 64LL);
        v24 = (KSPIN_LOCK *)(v23 + 512);
        v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v23 + 512));
        v26 = (_QWORD *)(v23 + 528);
        v27 = (_QWORD *)*v26;
        if ( (_QWORD *)*v26 != v26 )
        {
          while ( 1 )
          {
            v28 = (_IRP *)v27[4];
            if ( v28 == Irp )
            {
              if ( v28 )
                break;
            }
            v27 = (_QWORD *)*v27;
            if ( v27 == v26 )
              goto LABEL_30;
          }
          v27[4] = 0LL;
          *((_BYTE *)v27 + 49) = 1;
        }
LABEL_30:
        KeReleaseSpinLock(v24, v25);
        v29 = *(_QWORD *)(*((_QWORD *)PoolWithTag + 2) + 64LL);
        v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v29 + 512));
        if ( PoolWithTag == (char *)(v29 + 552) )
        {
          --*(_DWORD *)(v29 + 544);
        }
        else
        {
          v31 = *(_QWORD *)PoolWithTag;
          v32 = (char **)*((_QWORD *)PoolWithTag + 1);
          if ( *(char **)(*(_QWORD *)PoolWithTag + 8LL) != PoolWithTag || *v32 != PoolWithTag )
            __fastfail(3u);
          *v32 = (char *)v31;
          *(_QWORD *)(v31 + 8) = v32;
          *(_QWORD *)PoolWithTag = 0LL;
          *((_QWORD *)PoolWithTag + 1) = 0LL;
        }
        --*(_DWORD *)(v29 + 520);
        if ( *((_DWORD *)PoolWithTag + 7) == 1836348225 && --*(_DWORD *)(v29 + 524) == -1 )
          KeSetEvent((PRKEVENT)(v29 + 776), 1, 0);
        if ( !*(_DWORD *)(v29 + 520) )
          KeSetEvent((PRKEVENT)(v29 + 664), 1, 0);
        if ( *(_QWORD *)(v29 + 528) == v29 + 528 )
          v22 = (struct _KEVENT *)(v29 + 744);
        if ( PoolWithTag[48] )
        {
          ExFreePoolWithTag(PoolWithTag, 0);
        }
        else if ( PoolWithTag != (char *)(v29 + 552) )
        {
          memset(PoolWithTag, 0, 0x38uLL);
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v29 + 512), v30);
        if ( v22 )
          KeSetEvent(v22, 1, 0);
        goto LABEL_43;
      }
LABEL_106:
      DumpPointers = -1073741637;
      goto LABEL_24;
    }
    if ( v17 != 2229303 )
    {
      if ( v17 <= 0x220020 )
      {
        if ( v17 == 2228256 )
          return (unsigned int)USBPORT_IoctlGetHubName(a1, *(_QWORD *)(v15 + 16), Irp);
        v41 = v17 - 2228231;
        if ( !v41 )
        {
          v44 = *(int **)(*(_QWORD *)(v15 + 16) + 64LL);
          USBPORT_AssertSig((ULONG_PTR)v44, *v44, 0x4F444648u);
          v44[419] &= ~0x20u;
          DumpPointers = USBPORT_HardResetRootPdo(*(_QWORD *)(v15 + 16));
          goto LABEL_24;
        }
        v42 = v41 - 8;
        if ( !v42 )
        {
          p_Length = &v16->Parameters.QueryDirectory.FileName->Length;
          v16->Parameters.Create.SecurityContext->SecurityQos = (_SECURITY_QUALITY_OF_SERVICE *)a1;
          *p_Length = a1;
          goto LABEL_24;
        }
        if ( v42 == 12 )
        {
          ++LODWORD(v16->Parameters.Create.SecurityContext->SecurityQos);
          goto LABEL_24;
        }
        goto LABEL_64;
      }
      v45 = v17 - 2228263;
      if ( !v45 )
        goto LABEL_106;
      v46 = v45 - 4;
      if ( !v46 )
      {
        DumpPointers = USBPORT_IoctlRecordRhFailure(a1, *(_QWORD *)(v15 + 16), Irp);
        goto LABEL_24;
      }
      if ( v46 != 1032 )
        goto LABEL_64;
    }
    DumpPointers = USBPORT_GetRootHubDeviceHandle(a1, Irp);
    goto LABEL_24;
  }
  if ( !CurrentStackLocation->MajorFunction
    || (MajorFunction = (unsigned int)(MajorFunction - 2), !(_DWORD)MajorFunction) )
  {
    USBPORT_Core_IoCompleteIrp(MajorFunction, Irp, (__int64)PoolWithTag, 0, 0LL);
    return DumpPointers;
  }
  v33 = MajorFunction - 12;
  if ( v33 )
  {
    v34 = (unsigned int)(v33 - 8);
    if ( (_DWORD)v34 )
    {
      if ( (_DWORD)v34 == 1 )
      {
        if ( !v5 )
          return (unsigned int)USBPORT_DispatchSystemControl(a1, Irp);
        DumpPointers = Irp->IoStatus.Status;
      }
      else
      {
        DumpPointers = -1073741808;
      }
      USBPORT_Core_IoCompleteIrp(v34, Irp, (__int64)PoolWithTag, DumpPointers, 0LL);
      return DumpPointers;
    }
    if ( v5 )
      return (unsigned int)USBPORT_PdoPowerIrp(a1, Irp, PoolWithTag);
    else
      return (unsigned int)USBPORT_FdoPowerIrp((__int64)a1, Irp, (__int64)PoolWithTag);
  }
  else if ( v5 )
  {
    return (unsigned int)USBPORT_PdoDeviceControlIrp(a1, Irp, PoolWithTag);
  }
  else
  {
    return (unsigned int)USBPORT_FdoDeviceControlIrp(a1, Irp, PoolWithTag);
  }
}
