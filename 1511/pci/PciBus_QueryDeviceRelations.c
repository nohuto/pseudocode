/*
 * XREFs of PciBus_QueryDeviceRelations @ 0x1C0035190
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x1C0004D10 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0004DB0 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004E90 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C000569C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0005798 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0005AFC (WPP_RECORDER_SF_DD.c)
 *     PciBus_WaitTimeForBusSettle @ 0x1C0005BC4 (PciBus_WaitTimeForBusSettle.c)
 *     PciPassIrp @ 0x1C0006E00 (PciPassIrp.c)
 *     memmove @ 0x1C0008F00 (memmove.c)
 *     WPP_RECORDER_SF_L @ 0x1C000E9BC (WPP_RECORDER_SF_L.c)
 *     PciScanBus @ 0x1C002FAD0 (PciScanBus.c)
 *     PciCancelStateTransition @ 0x1C0034820 (PciCancelStateTransition.c)
 *     PciBeginStateTransition @ 0x1C00348C0 (PciBeginStateTransition.c)
 *     PciScanBusCompletion @ 0x1C0035F20 (PciScanBusCompletion.c)
 *     PciCallDownIrpStack @ 0x1C0036C90 (PciCallDownIrpStack.c)
 */

NTSTATUS __fastcall PciBus_QueryDeviceRelations(PIRP Irp, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // rax
  __int64 v6; // r8
  int v7; // r9d
  int v8; // eax
  unsigned int *Information; // rbp
  int v10; // esi
  int v11; // edx
  int v12; // r12d
  _DWORD *PoolWithTag; // rax
  int v14; // edx
  __int64 v15; // r8
  _DWORD *v16; // r15
  _QWORD *v17; // rsi
  int v18; // edx
  int v19; // r8d
  __int64 i; // rbx
  int v21; // r9d
  int Timeout; // [rsp+20h] [rbp-58h]
  __int64 v24; // [rsp+28h] [rbp-50h]
  __int64 v25; // [rsp+30h] [rbp-48h]
  int v26; // [rsp+88h] [rbp+10h] BYREF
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
  v8 = *(_DWORD *)(a3 + 4);
  if ( v8 == 1 )
  {
    Information = (unsigned int *)Irp->IoStatus.Information;
    v10 = PciBeginStateTransition(a3, 5LL, v6);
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
          WPP_RECORDER_SF_(*(_QWORD *)(a3 + 720), v11, 2, 12, (__int64)&WPP_4fb9f86b3098a87b8589bd93ec0ded3a_Traceguids);
        }
        v12 = v26;
        if ( Information )
        {
          v12 = *Information + v26;
          v26 = v12;
        }
        PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)(8 * v12 + 8), 0x42696350u);
        v16 = PoolWithTag;
        if ( PoolWithTag )
        {
          *PoolWithTag = v12;
          v17 = PoolWithTag + 2;
          if ( Information )
          {
            memmove(PoolWithTag + 2, Information + 2, 8LL * *Information);
            v17 += *Information;
            ExFreePoolWithTag(Information, 0);
          }
          LOBYTE(v14) = 4;
          WPP_RECORDER_SF_(*(_QWORD *)(a3 + 720), v14, 2, 13, (__int64)&WPP_4fb9f86b3098a87b8589bd93ec0ded3a_Traceguids);
          KeEnterCriticalRegion();
          KeWaitForSingleObject((PVOID)(a3 + 120), Executive, 0, 0, 0LL);
          for ( i = *(_QWORD *)(a3 + 104); i; i = *(_QWORD *)(i + 88) )
          {
            if ( (*(_DWORD *)(i + 1432) & 0x100LL) != 0 )
              v21 = 14;
            else
              v21 = 15;
            WPP_RECORDER_SF_qq(*(_QWORD *)(a3 + 720), v18, v19, v21, Timeout, *(_QWORD *)(i + 64), i);
            if ( (*(_DWORD *)(i + 1432) & 0x100LL) != 0 )
            {
              ObfReferenceObject(*(PVOID *)(i + 64));
              *v17++ = *(_QWORD *)(i + 64);
            }
          }
          KeSetEvent((PRKEVENT)(a3 + 120), 0, 0);
          KeLeaveCriticalRegion();
          LODWORD(v25) = *v16;
          LODWORD(v24) = *v16 + v12;
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(a3 + 720),
            4u,
            2u,
            0x10u,
            (__int64)&WPP_4fb9f86b3098a87b8589bd93ec0ded3a_Traceguids,
            v24,
            v25);
          Irp->IoStatus.Status = 0;
          Irp->IoStatus.Information = (unsigned __int64)v16;
          v10 = PciCallDownIrpStack(a3, Irp);
          if ( v10 >= 0 )
          {
            v10 = PciScanBusCompletion(a3);
            if ( v10 >= 0 && (*(_DWORD *)(a3 + 608) & 0x200) == 0 )
            {
              PciBus_PowerDereference((volatile signed __int32 *)a3, 4);
              _InterlockedOr((volatile signed __int32 *)(a3 + 608), 0x200u);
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
          *(_QWORD *)(a3 + 720),
          2,
          2,
          11,
          (__int64)&WPP_4fb9f86b3098a87b8589bd93ec0ded3a_Traceguids,
          v10);
      }
      PciCancelStateTransition(a3, 5LL, v15);
    }
  }
  else
  {
    WPP_RECORDER_SF_L(*(_QWORD *)(a3 + 720), 2, 2, v7, (__int64)&WPP_4fb9f86b3098a87b8589bd93ec0ded3a_Traceguids, v8);
    v10 = -1073741808;
  }
  PciBus_PowerDereference((volatile signed __int32 *)a3, 4);
  Irp->IoStatus.Status = v10;
  IofCompleteRequest(Irp, 0);
  return v10;
}
