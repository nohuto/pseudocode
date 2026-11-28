/*
 * XREFs of DispatchFdoPnp @ 0x1C001B510
 * Callers:
 *     USBC_PnP @ 0x1C001B070 (USBC_PnP.c)
 * Callees:
 *     DisableIdleTimer @ 0x1C0001F50 (DisableIdleTimer.c)
 *     ParentSetD0 @ 0x1C00022A4 (ParentSetD0.c)
 *     WPP_RECORDER_SF_qc @ 0x1C0002390 (WPP_RECORDER_SF_qc.c)
 *     UsbcCompleteIrp @ 0x1C0002F20 (UsbcCompleteIrp.c)
 *     EnableIdleTimer @ 0x1C0003540 (EnableIdleTimer.c)
 *     CancelFdoIdleIrp @ 0x1C0003670 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qcqd @ 0x1C00076B0 (WPP_RECORDER_SF_qcqd.c)
 *     UsbcForwardIrpWithCompletion @ 0x1C0007960 (UsbcForwardIrpWithCompletion.c)
 *     HandleFdoStop @ 0x1C000F018 (HandleFdoStop.c)
 *     QueryParentDeviceRelations @ 0x1C001B750 (QueryParentDeviceRelations.c)
 *     CallDriverSync @ 0x1C001C240 (CallDriverSync.c)
 *     StartParentFdo @ 0x1C001CC20 (StartParentFdo.c)
 *     UnregisterCompositeDevice @ 0x1C0023894 (UnregisterCompositeDevice.c)
 *     FdoRemoveDevice @ 0x1C00245E8 (FdoRemoveDevice.c)
 *     HandleFdoDeviceUsageNotification @ 0x1C0024674 (HandleFdoDeviceUsageNotification.c)
 */

__int64 __fastcall DispatchFdoPnp(__int64 a1, PIRP Irp, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  int v4; // edi
  unsigned __int8 MinorFunction; // si
  NTSTATUS ParentDeviceRelations; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  _IO_STACK_LOCATION *v13; // rax
  int v14; // eax
  int v15; // edx
  int v16; // [rsp+20h] [rbp-38h]
  __int64 v17; // [rsp+28h] [rbp-30h]

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v4 = 0;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( *(_DWORD *)(a1 + 4) == 1 )
    goto LABEL_2;
  if ( MinorFunction == 7 )
  {
    if ( CurrentStackLocation->Parameters.Read.Length )
      goto LABEL_2;
  }
  else if ( MinorFunction == 9 )
  {
    goto LABEL_2;
  }
  v17 = *(_QWORD *)(a1 + 32);
  WPP_RECORDER_SF_qc(*(_QWORD *)(a1 + 1368), 4u, a3, 0xAu, v16);
  v14 = ParentSetD0(a1, 1, 0LL, 0LL, 0LL);
  if ( v14 < 0 )
  {
    LODWORD(v17) = v14;
    LOBYTE(v15) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v15,
      8,
      11,
      (__int64)&WPP_6f00f4c94c65b3c40a9c0a0879ae04e8_Traceguids,
      v17);
  }
LABEL_2:
  if ( MinorFunction >= 0xAu && MinorFunction < 0x16u || MinorFunction == 8 )
  {
LABEL_4:
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_qc(*(_QWORD *)(a1 + 1368), 5u, a3, 0xCu, v16);
  }
  else
  {
    if ( MinorFunction == 7 )
    {
      ParentDeviceRelations = QueryParentDeviceRelations(a1, Irp);
      goto LABEL_7;
    }
    switch ( MinorFunction )
    {
      case 0u:
        ParentDeviceRelations = StartParentFdo(a1, Irp);
        goto LABEL_7;
      case 1u:
        goto LABEL_27;
      case 2u:
        ParentDeviceRelations = FdoRemoveDevice(a1, Irp);
        goto LABEL_7;
      case 4u:
        HandleFdoStop(a1, (__int64)Irp);
        break;
      case 5u:
        *(_DWORD *)(a1 + 12) = 4;
        DisableIdleTimer(a1);
        CancelFdoIdleIrp(a1, 1);
        goto LABEL_27;
      case 6u:
        if ( *(_DWORD *)(a1 + 12) == 4 )
          EnableIdleTimer(a1, 1);
        *(_DWORD *)(a1 + 12) = 2;
        Irp->IoStatus.Status = 0;
        break;
      case 9u:
        v13 = Irp->Tail.Overlay.CurrentStackLocation;
        *(_OWORD *)&v13[-1].MajorFunction = *(_OWORD *)&v13->MajorFunction;
        *(_OWORD *)&v13[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&v13->Parameters.QueryFile.FileInformationClass;
        *(_OWORD *)(&v13[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&v13->Parameters.QueryDeviceRelations + 6);
        v13[-1].FileObject = v13->FileObject;
        v13[-1].Control = 0;
        v4 = CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), Irp);
        if ( v4 >= 0 )
          *(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 4) |= 0x200u;
        UsbcCompleteIrp(a1, v4, Irp);
        goto LABEL_8;
      case 0x16u:
        HandleFdoDeviceUsageNotification(a1, Irp);
        UsbcCompleteIrp(a1, 0, Irp);
        goto LABEL_8;
      case 0x17u:
        if ( *(_BYTE *)(a1 + 1361) )
        {
          UnregisterCompositeDevice(a1);
          Irp->IoStatus.Status = 0;
        }
        else
        {
LABEL_27:
          Irp->IoStatus.Status = 0;
        }
        break;
      default:
        goto LABEL_4;
    }
  }
  ParentDeviceRelations = UsbcForwardIrpWithCompletion(
                            a1,
                            *(_DEVICE_OBJECT **)(a1 + 40),
                            Irp,
                            (IO_COMPLETION_ROUTINE *)USBC_PnpComplete,
                            *(_DEVICE_OBJECT **)(a1 + 32),
                            (PVOID)a1);
LABEL_7:
  v4 = ParentDeviceRelations;
LABEL_8:
  if ( MinorFunction <= 6u && (!MinorFunction || MinorFunction == 2 || (unsigned __int8)(MinorFunction - 4) <= 2u) )
    WPP_RECORDER_SF_qcqd(*(_QWORD *)(a1 + 1368), v9, v10, v11, v16);
  return (unsigned int)v4;
}
