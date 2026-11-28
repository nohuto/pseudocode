/*
 * XREFs of PciDispatchPnpPower @ 0x1C0002BB0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001D34 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0002EB0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C000AA38 (WPP_RECORDER_SF_dd_ea_1C000AA38.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     PciDevice_QueryInterface @ 0x1C0038830 (PciDevice_QueryInterface.c)
 *     PciCallDownIrpStack @ 0x1C0039BA0 (PciCallDownIrpStack.c)
 */

__int64 __fastcall PciDispatchPnpPower(__int64 a1, _IRP *a2, __int64 a3, int a4)
{
  __int64 v4; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  unsigned int Status; // ebx
  char v8; // al
  int MajorFunction; // eax
  unsigned int v10; // edx
  _DWORD *v11; // r8
  _DWORD *v12; // rcx
  bool v13; // r15
  __int64 MinorFunction; // rax
  __int64 v15; // rax
  int v16; // esi
  __int64 (__fastcall *v17)(_IRP *, _IO_STACK_LOCATION *, __int64); // r13
  char v18; // r12
  unsigned int v19; // eax
  __int64 v20; // rbx
  __int64 v21; // rax
  int v22; // edx
  __int64 v23; // rcx
  unsigned int Interface; // eax
  int v25; // edx
  __int64 v26; // rbp
  int v27; // edx
  __int64 v28; // rax
  __int64 v29; // rcx
  int v31; // esi

  v4 = *(_QWORD *)(a1 + 64);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( *(_DWORD *)(v4 + 4) == 2 )
  {
    Status = -1073741810;
    v8 = 0;
LABEL_44:
    a2->IoStatus.Status = Status;
    if ( v8 && (((Status + 0x80000000) & 0x80000000) != 0 || Status == -1073741637) )
    {
      ++a2->CurrentLocation;
      ++a2->Tail.Overlay.CurrentStackLocation;
      return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v4 + 224), a2);
    }
    else
    {
      IofCompleteRequest(a2, 0);
    }
    return Status;
  }
  MajorFunction = CurrentStackLocation->MajorFunction;
  if ( MajorFunction == 22 )
  {
    v10 = 3;
    v11 = &PciDevice_DispatchPowerTable;
    v12 = &PciBus_DispatchPowerTable;
  }
  else
  {
    if ( MajorFunction != 27 )
    {
      v8 = 0;
      Status = -1073741811;
      goto LABEL_44;
    }
    v10 = 25;
    v11 = &PciDevice_DispatchPnpTable;
    v12 = &PciBus_DispatchPnpTable;
  }
  v13 = *(_DWORD *)v4 == 1114202960;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( *(_DWORD *)v4 != 1114202960 )
    v12 = v11;
  if ( (unsigned int)MinorFunction > v10 )
    MinorFunction = v10 + 1;
  v15 = 3 * MinorFunction;
  v16 = v12[2 * v15];
  v17 = *(__int64 (__fastcall **)(_IRP *, _IO_STACK_LOCATION *, __int64))&v12[2 * v15 + 2];
  v18 = v12[2 * v15 + 4];
  if ( v16 == 2 )
  {
    v19 = PciCallDownIrpStack(v4, a2, v11);
    v10 = 0x80000000;
    Status = v19;
    if ( (int)(v19 + 0x80000000) >= 0 && v19 != -1073741637 )
      goto LABEL_41;
  }
  if ( v18 )
  {
    if ( !v13 )
    {
      v20 = *(_QWORD *)(v4 + 80);
      if ( v20 )
      {
        v21 = *(_QWORD *)(v20 + 96);
        if ( !v21 || *(_BYTE *)(v21 + 12) != 2 )
        {
          KeGetCurrentIrql();
          WPP_RECORDER_SF_dd(*(_QWORD *)(v20 + 760), v10, (_DWORD)v11, a4);
          _InterlockedIncrement((volatile signed __int32 *)(v20 + 620));
          v23 = *(_QWORD *)(v20 + 752);
          if ( v23 )
          {
            PoFxActivateComponent(v23, 0LL, 2LL);
            if ( (*(_DWORD *)(v20 + 648) & 0x100) == 0 && KeGetCurrentIrql() < 2u )
              KeWaitForSingleObject((PVOID)(v20 + 544), Executive, 0, 0, 0LL);
          }
          else
          {
            LOBYTE(v22) = 4;
            WPP_RECORDER_SF_(
              *(_QWORD *)(v20 + 760),
              v22,
              5,
              20,
              (__int64)&WPP_6a2728f8406336b7ca11cd9d95a03cf8_Traceguids);
          }
        }
      }
    }
  }
  if ( (char *)v17 == (char *)PciDevice_QueryInterface )
    Interface = PciDevice_QueryInterface(a2, CurrentStackLocation, v4);
  else
    Interface = v17(a2, CurrentStackLocation, v4);
  Status = Interface;
  if ( v18 )
  {
    if ( !v13 )
    {
      v26 = *(_QWORD *)(v4 + 80);
      if ( v26 )
      {
        LOBYTE(v25) = 4;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(v26 + 760),
          v25,
          5,
          21,
          (__int64)&WPP_6a2728f8406336b7ca11cd9d95a03cf8_Traceguids,
          9);
        v28 = *(_QWORD *)(v26 + 96);
        if ( !v28 || *(_BYTE *)(v28 + 12) != 2 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v26 + 620));
          v29 = *(_QWORD *)(v26 + 752);
          if ( v29 )
          {
            PoFxIdleComponent(v29, 0LL, 2LL);
          }
          else
          {
            LOBYTE(v27) = 4;
            WPP_RECORDER_SF_(
              *(_QWORD *)(v26 + 760),
              v27,
              5,
              22,
              (__int64)&WPP_6a2728f8406336b7ca11cd9d95a03cf8_Traceguids);
          }
        }
      }
    }
  }
  if ( Status == 259 )
    return 259LL;
  if ( !v16 )
    goto LABEL_41;
  v31 = v16 - 1;
  if ( !v31 )
  {
    v8 = 1;
LABEL_42:
    if ( Status == -1073741637 )
      Status = a2->IoStatus.Status;
    goto LABEL_44;
  }
  if ( v31 != 2 )
  {
LABEL_41:
    v8 = 0;
    goto LABEL_42;
  }
  return Status;
}
