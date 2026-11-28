/*
 * XREFs of USBPORT_SystemPowerSxIrpCompletion @ 0x1C00024D4
 * Callers:
 *     USBPORT_FdoSystemPowerIrpCompletion @ 0x1C00019C0 (USBPORT_FdoSystemPowerIrpCompletion.c)
 * Callees:
 *     USBPORT_DisarmHcForWake @ 0x1C00022DC (USBPORT_DisarmHcForWake.c)
 *     USBPORT_SetHcFdoPowerState @ 0x1C0003468 (USBPORT_SetHcFdoPowerState.c)
 *     USBPORT_IsHybridSleepState @ 0x1C0003500 (USBPORT_IsHybridSleepState.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C000C9FC (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C000CB90 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_GetRootHubPdoExt @ 0x1C000DA58 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     USBPORT_GetHcPowerState @ 0x1C001C1FC (USBPORT_GetHcPowerState.c)
 */

__int64 __fastcall USBPORT_SystemPowerSxIrpCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp, __int64 a3)
{
  char *DeviceExtension; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 RootHubPdoExt; // rax
  __int64 LowPart; // r12
  __int64 v9; // r15
  void *v10; // rdx
  unsigned __int32 v11; // edi
  __int64 v12; // rcx
  bool v13; // bl
  int v14; // ecx
  __int64 HcPowerState; // rax
  POWER_STATE v16; // ebx
  KIRQL v17; // al
  __int64 v18; // r8
  KIRQL v19; // r12
  void *v20; // r8
  __int64 v21; // rdx
  int v23; // eax
  int v24; // eax
  void *v25; // rdx
  __int64 v26; // rcx
  __int64 IoRequestFromObject; // rbx
  __int64 v28; // [rsp+70h] [rbp+18h] BYREF

  v28 = a3;
  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension);
  RootHubPdoExt = USBPORT_GetRootHubPdoExt(DeviceObject);
  LowPart = (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  LODWORD(v28) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v9 = RootHubPdoExt;
  KeResetEvent((PRKEVENT)(DeviceExtension + 5480));
  KeResetEvent((PRKEVENT)(DeviceExtension + 5456));
  v10 = DeviceObject->DeviceExtension;
  v11 = 0;
  if ( *((_QWORD *)v10 + 5) )
  {
    v12 = *((_QWORD *)v10 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v10 + 6) & *((_DWORD *)v10 + 8));
    *(_DWORD *)v12 = 1131443026;
    *(_QWORD *)(v12 + 8) = 0LL;
    *(_QWORD *)(v12 + 16) = DeviceObject;
    *(_QWORD *)(v12 + 24) = LowPart;
  }
  *((_DWORD *)DeviceExtension + 419) &= ~0x100u;
  *((_DWORD *)DeviceExtension + 421) = LowPart;
  v13 = 1;
  if ( (unsigned __int8)USBPORT_IsHybridSleepState(DeviceObject, Irp, &v28) )
  {
    if ( v9 )
      v13 = (unsigned int)(*(_DWORD *)(v9 + 440) - 2) > 1;
  }
  else
  {
    v23 = *((_DWORD *)DeviceExtension + 419);
    if ( (v23 & 0x80u) != 0 && (_DWORD)LowPart == 5 )
    {
      v24 = v23 | 0x100;
      *((_DWORD *)DeviceExtension + 419) = v24;
      if ( (v24 & 1) != 0 )
      {
        USBPORT_DisarmHcForWake((__int64)DeviceObject);
        v25 = DeviceObject->DeviceExtension;
        if ( *((_QWORD *)v25 + 5) )
        {
          v26 = *((_QWORD *)v25 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v25 + 6) & *((_DWORD *)v25 + 8));
          *(_DWORD *)v26 = 826559824;
          *(_QWORD *)(v26 + 8) = 0LL;
          *(_QWORD *)(v26 + 16) = 0LL;
          *(_QWORD *)(v26 + 24) = 0LL;
        }
      }
    }
    else if ( v9 )
    {
      v13 = (unsigned int)(*(_DWORD *)(v9 + 440) - 2) > 1;
    }
  }
  v14 = *((_DWORD *)DeviceExtension + 419);
  *((_DWORD *)DeviceExtension + 422) = v28;
  if ( (v14 & 0x201) == 0x200 )
    v13 = 1;
  ++*((_DWORD *)DeviceExtension + 425);
  *((_DWORD *)DeviceExtension + 424) = v14 & 1;
  HcPowerState = USBPORT_GetHcPowerState(DeviceObject, DeviceExtension + 1704);
  if ( HcPowerState )
  {
    if ( v13 )
      v16.SystemState = PowerSystemSleeping3;
    else
      v16.SystemState = *(_SYSTEM_POWER_STATE *)(HcPowerState + 4);
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 689);
    v18 = *((unsigned int *)DeviceExtension + 420);
    v19 = v17;
    if ( (_DWORD)v18 == 8 )
    {
      v20 = DeviceObject->DeviceExtension;
      if ( *((_QWORD *)v20 + 5) )
      {
        v21 = *((_QWORD *)v20 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v20 + 6) & *((_DWORD *)v20 + 8));
        *(_DWORD *)v21 = 2017751378;
        *(_QWORD *)(v21 + 8) = DeviceObject;
        *(_QWORD *)(v21 + 16) = *((int *)DeviceExtension + 110);
        *(_QWORD *)(v21 + 24) = v16.SystemState;
      }
      USBPORT_SetHcFdoPowerState(DeviceObject, Irp, 9LL, 11LL);
      KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v19);
      v11 = PoRequestPowerIrp(DeviceObject, 2u, v16, USBPORT_PoRequestCompletionDx, Irp, 0LL);
      if ( v11 == 259 )
        return 3221225494LL;
    }
    else
    {
      USBPORT_SetHcFdoPowerState(DeviceObject, Irp, v18, 11LL);
      KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v19);
    }
  }
  else
  {
    v11 = -1073741823;
    Irp->IoStatus.Status = -1073741823;
  }
  IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject(DeviceObject, Irp);
  PoStartNextPowerIrp(Irp);
  USBPORT_Core_FreeIoRequest(IoRequestFromObject);
  return v11;
}
