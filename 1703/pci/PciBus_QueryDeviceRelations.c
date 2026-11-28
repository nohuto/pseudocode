/*
 * XREFs of PciBus_QueryDeviceRelations @ 0x1C0038F70
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x1C0005A80 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0005B20 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_d @ 0x1C0005F80 (WPP_RECORDER_SF_d.c)
 *     PciPassIrp @ 0x1C0006078 (PciPassIrp.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0006480 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x1C000650C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x1C00065AC (WPP_RECORDER_SF_DD.c)
 *     PciBus_WaitTimeForBusSettle @ 0x1C0006678 (PciBus_WaitTimeForBusSettle.c)
 *     memmove @ 0x1C000A980 (memmove.c)
 *     WPP_RECORDER_SF_L @ 0x1C0010A6C (WPP_RECORDER_SF_L.c)
 *     PciScanBus @ 0x1C00328E0 (PciScanBus.c)
 *     PciCallDownIrpStack @ 0x1C00332B0 (PciCallDownIrpStack.c)
 *     PciBeginStateTransition @ 0x1C00333A0 (PciBeginStateTransition.c)
 *     PciScanBusCompletion @ 0x1C00381E4 (PciScanBusCompletion.c)
 *     PciCancelStateTransition @ 0x1C0039248 (PciCancelStateTransition.c)
 */

NTSTATUS __fastcall PciBus_QueryDeviceRelations(PIRP Irp, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // rax
  int v6; // r9d
  int v7; // eax
  unsigned int *Information; // rbp
  int v9; // esi
  int v10; // edx
  int v11; // r12d
  _DWORD *PoolWithTag; // rax
  int v13; // edx
  _DWORD *v14; // r15
  _QWORD *v15; // rsi
  int v16; // edx
  int v17; // r8d
  __int64 i; // rbx
  int v19; // r9d
  int Timeout; // [rsp+20h] [rbp-58h]
  __int64 v22; // [rsp+28h] [rbp-50h]
  __int64 v23; // [rsp+30h] [rbp-48h]
  int v24; // [rsp+88h] [rbp+10h] BYREF
  LARGE_INTEGER Interval; // [rsp+90h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a2 + 8) )
    return PciPassIrp(a3, Irp);
  PciBus_PowerReference(a3, 4);
  v5 = PciBus_WaitTimeForBusSettle(a3, 0x96u);
  Interval.QuadPart = v5;
  if ( v5 )
  {
    Interval.QuadPart = -(__int64)v5;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  v7 = *(_DWORD *)(a3 + 4);
  if ( v7 == 1 )
  {
    Information = (unsigned int *)Irp->IoStatus.Information;
    v9 = PciBeginStateTransition(a3, 5);
    if ( v9 >= 0 )
    {
      KeWaitForSingleObject((PVOID)(a3 + 144), Executive, 0, 0, 0LL);
      v9 = PciScanBus(a3, &v24);
      KeSetEvent((PRKEVENT)(a3 + 144), 0, 0);
      if ( (int)(v9 + 0x80000000) < 0 || v9 == -1073741275 )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v10) = 5;
          WPP_RECORDER_SF_(*(_QWORD *)(a3 + 728), v10, 2, 12, (__int64)&WPP_abfcf44808a034a8a8d9b11757036520_Traceguids);
        }
        v11 = v24;
        if ( Information )
        {
          v11 = *Information + v24;
          v24 = v11;
        }
        PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)(8 * v11 + 8), 0x42696350u);
        v14 = PoolWithTag;
        if ( PoolWithTag )
        {
          *PoolWithTag = v11;
          v15 = PoolWithTag + 2;
          if ( Information )
          {
            memmove(PoolWithTag + 2, Information + 2, 8LL * *Information);
            v15 += *Information;
            ExFreePoolWithTag(Information, 0);
          }
          LOBYTE(v13) = 4;
          WPP_RECORDER_SF_(*(_QWORD *)(a3 + 728), v13, 2, 13, (__int64)&WPP_abfcf44808a034a8a8d9b11757036520_Traceguids);
          KeEnterCriticalRegion();
          KeWaitForSingleObject((PVOID)(a3 + 120), Executive, 0, 0, 0LL);
          for ( i = *(_QWORD *)(a3 + 104); i; i = *(_QWORD *)(i + 88) )
          {
            if ( (*(_DWORD *)(i + 1432) & 0x100LL) != 0 )
              v19 = 14;
            else
              v19 = 15;
            WPP_RECORDER_SF_qq(*(_QWORD *)(a3 + 728), v16, v17, v19, Timeout, *(_QWORD *)(i + 64), i);
            if ( (*(_DWORD *)(i + 1432) & 0x100LL) != 0 )
            {
              ObfReferenceObject(*(PVOID *)(i + 64));
              *v15++ = *(_QWORD *)(i + 64);
            }
          }
          KeSetEvent((PRKEVENT)(a3 + 120), 0, 0);
          KeLeaveCriticalRegion();
          LODWORD(v23) = *v14;
          LODWORD(v22) = *v14 + v11;
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(a3 + 728),
            4u,
            2u,
            0x10u,
            (__int64)&WPP_abfcf44808a034a8a8d9b11757036520_Traceguids,
            v22,
            v23);
          Irp->IoStatus.Status = 0;
          Irp->IoStatus.Information = (unsigned __int64)v14;
          v9 = PciCallDownIrpStack(a3, Irp);
          if ( v9 >= 0 )
          {
            v9 = PciScanBusCompletion(a3);
            if ( v9 >= 0 && (*(_DWORD *)(a3 + 616) & 0x200) == 0 )
            {
              PciBus_PowerDereference((volatile signed __int32 *)a3, 4);
              _InterlockedOr((volatile signed __int32 *)(a3 + 616), 0x200u);
            }
          }
        }
        else
        {
          v9 = -1073741670;
        }
      }
      else
      {
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a3 + 728),
          2,
          2,
          11,
          (__int64)&WPP_abfcf44808a034a8a8d9b11757036520_Traceguids,
          v9);
      }
      PciCancelStateTransition(a3, 5LL);
    }
  }
  else
  {
    WPP_RECORDER_SF_L(*(_QWORD *)(a3 + 728), 2, 2, v6, (__int64)&WPP_abfcf44808a034a8a8d9b11757036520_Traceguids, v7);
    v9 = -1073741808;
  }
  PciBus_PowerDereference((volatile signed __int32 *)a3, 4);
  Irp->IoStatus.Status = v9;
  IofCompleteRequest(Irp, 0);
  return v9;
}
