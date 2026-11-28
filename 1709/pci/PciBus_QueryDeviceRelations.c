/*
 * XREFs of PciBus_QueryDeviceRelations @ 0x1C0032ED0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_WaitTimeForBusSettle @ 0x1C0001B94 (PciBus_WaitTimeForBusSettle.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0001BDC (WPP_RECORDER_SF_DD.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0001CA8 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x1C0001D34 (WPP_RECORDER_SF_.c)
 *     PciBus_PowerDereference @ 0x1C00029D0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0002A70 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_d @ 0x1C0002EB0 (WPP_RECORDER_SF_d.c)
 *     PciPassIrp @ 0x1C0002FA8 (PciPassIrp.c)
 *     memmove @ 0x1C000C480 (memmove.c)
 *     WPP_RECORDER_SF_L @ 0x1C0011DE8 (WPP_RECORDER_SF_L.c)
 *     PciCancelStateTransition @ 0x1C0034104 (PciCancelStateTransition.c)
 *     PciBeginStateTransition @ 0x1C0035C70 (PciBeginStateTransition.c)
 *     PciCallDownIrpStack @ 0x1C0039BA0 (PciCallDownIrpStack.c)
 *     PciScanBus @ 0x1C003BB60 (PciScanBus.c)
 *     PciScanBusCompletion @ 0x1C003CA58 (PciScanBusCompletion.c)
 */

NTSTATUS __fastcall PciBus_QueryDeviceRelations(PIRP Irp, __int64 a2, __int64 a3, int a4)
{
  unsigned __int64 v6; // rax
  int v7; // r9d
  int v8; // eax
  unsigned int *Information; // rbp
  int v10; // esi
  int v11; // edx
  int v12; // r12d
  _DWORD *PoolWithTag; // rax
  int v14; // edx
  _DWORD *v15; // r15
  _QWORD *v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 i; // rbx
  unsigned __int16 v20; // r9
  __int64 v21; // r8
  int Timeout; // [rsp+20h] [rbp-58h]
  __int64 v24; // [rsp+28h] [rbp-50h]
  __int64 v25; // [rsp+30h] [rbp-48h]
  int v26; // [rsp+88h] [rbp+10h] BYREF
  LARGE_INTEGER Interval; // [rsp+90h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a2 + 8) )
    return PciPassIrp(a3, Irp);
  PciBus_PowerReference(a3, 4, a3, a4);
  v6 = PciBus_WaitTimeForBusSettle(a3, 0x96u);
  Interval.QuadPart = v6;
  if ( v6 )
  {
    Interval.QuadPart = -(__int64)v6;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  v8 = *(_DWORD *)(a3 + 4);
  if ( v8 == 1 )
  {
    Information = (unsigned int *)Irp->IoStatus.Information;
    v10 = PciBeginStateTransition(a3, 5LL);
    if ( v10 >= 0 )
    {
      KeWaitForSingleObject((PVOID)(a3 + 144), Executive, 0, 0, 0LL);
      v10 = PciScanBus(a3, &v26);
      KeSetEvent((PRKEVENT)(a3 + 144), 0, 0);
      if ( (int)(v10 + 0x80000000) < 0 || v10 == -1073741275 )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v11) = 5;
          WPP_RECORDER_SF_(*(_QWORD *)(a3 + 760), v11, 2, 12, (__int64)&WPP_62bacb3c82223cce626fe90164f4d350_Traceguids);
        }
        v12 = v26;
        if ( Information )
        {
          v12 = *Information + v26;
          v26 = v12;
        }
        PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)(8 * v12 + 8), 0x42696350u);
        v15 = PoolWithTag;
        if ( PoolWithTag )
        {
          *PoolWithTag = v12;
          v16 = PoolWithTag + 2;
          if ( Information )
          {
            memmove(PoolWithTag + 2, Information + 2, 8LL * *Information);
            v16 += *Information;
            ExFreePoolWithTag(Information, 0);
          }
          LOBYTE(v14) = 4;
          WPP_RECORDER_SF_(*(_QWORD *)(a3 + 760), v14, 2, 13, (__int64)&WPP_62bacb3c82223cce626fe90164f4d350_Traceguids);
          KeEnterCriticalRegion();
          KeWaitForSingleObject((PVOID)(a3 + 120), Executive, 0, 0, 0LL);
          for ( i = *(_QWORD *)(a3 + 104); i; i = *(_QWORD *)(i + 88) )
          {
            if ( (*(_DWORD *)(i + 1440) & 0x100LL) != 0 )
              v20 = 14;
            else
              v20 = 15;
            HIDWORD(v25) = HIDWORD(i);
            v24 = *(_QWORD *)(i + 64);
            WPP_RECORDER_SF_qq(*(_QWORD *)(a3 + 760), v17, v18, v20, Timeout);
            if ( (*(_DWORD *)(i + 1440) & 0x100LL) != 0 )
            {
              ObfReferenceObject(*(PVOID *)(i + 64));
              *v16++ = *(_QWORD *)(i + 64);
            }
          }
          KeSetEvent((PRKEVENT)(a3 + 120), 0, 0);
          KeLeaveCriticalRegion();
          LODWORD(v25) = *v15;
          LODWORD(v24) = *v15 + v12;
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(a3 + 760),
            4u,
            2u,
            0x10u,
            (__int64)&WPP_62bacb3c82223cce626fe90164f4d350_Traceguids,
            v24,
            v25);
          Irp->IoStatus.Status = 0;
          Irp->IoStatus.Information = (unsigned __int64)v15;
          v10 = PciCallDownIrpStack(a3, Irp, v21);
          if ( v10 >= 0 )
          {
            v10 = PciScanBusCompletion(a3);
            if ( v10 >= 0 && (*(_DWORD *)(a3 + 648) & 0x200) == 0 )
            {
              PciBus_PowerDereference((volatile signed __int32 *)a3, 4);
              _InterlockedOr((volatile signed __int32 *)(a3 + 648), 0x200u);
            }
          }
        }
        else
        {
          v10 = -1073741670;
        }
      }
      else
      {
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a3 + 760),
          2,
          2,
          11,
          (__int64)&WPP_62bacb3c82223cce626fe90164f4d350_Traceguids,
          v10);
      }
      PciCancelStateTransition(a3, 5LL);
    }
  }
  else
  {
    WPP_RECORDER_SF_L(*(_QWORD *)(a3 + 760), 2, 2, v7, (__int64)&WPP_62bacb3c82223cce626fe90164f4d350_Traceguids, v8);
    v10 = -1073741808;
  }
  PciBus_PowerDereference((volatile signed __int32 *)a3, 4);
  Irp->IoStatus.Status = v10;
  IofCompleteRequest(Irp, 0);
  return v10;
}
