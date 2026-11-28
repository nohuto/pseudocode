/*
 * XREFs of PciDispatchPnpPower @ 0x1C0005C00
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0005F80 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C000650C (WPP_RECORDER_SF_.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     PciCallDownIrpStack @ 0x1C00332B0 (PciCallDownIrpStack.c)
 *     PciDevice_QueryInterface @ 0x1C00347C0 (PciDevice_QueryInterface.c)
 */

__int64 __fastcall PciDispatchPnpPower(__int64 a1, _IRP *a2)
{
  __int64 v2; // r14
  char v3; // r13
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  int MajorFunction; // eax
  _DWORD *v7; // rdx
  unsigned int v8; // ecx
  __int64 MinorFunction; // rcx
  int v10; // esi
  __int64 (__fastcall *v11)(_IRP *, _IO_STACK_LOCATION *, __int64); // r12
  char v12; // r15
  unsigned int Interface; // eax
  int v14; // edx
  unsigned int Status; // ebx
  char v16; // al
  int v18; // esi
  __int64 v19; // rbx
  __int64 v20; // rax
  int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // rbp
  int v24; // edx
  __int64 v25; // rax
  __int64 v26; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( *(_DWORD *)(v2 + 4) == 2 )
  {
    Status = -1073741810;
    v16 = 0;
LABEL_18:
    a2->IoStatus.Status = Status;
    if ( v16 && (((Status + 0x80000000) & 0x80000000) != 0 || Status == -1073741637) )
    {
      ++a2->CurrentLocation;
      ++a2->Tail.Overlay.CurrentStackLocation;
      return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 224), a2);
    }
    else
    {
      IofCompleteRequest(a2, 0);
    }
    return Status;
  }
  MajorFunction = CurrentStackLocation->MajorFunction;
  if ( MajorFunction == 27 )
  {
    if ( *(_DWORD *)v2 == 1114202960 )
    {
      v3 = 1;
      v7 = &PciBus_DispatchPnpTable;
    }
    else
    {
      v7 = &PciDevice_DispatchPnpTable;
    }
    v8 = 25;
    goto LABEL_6;
  }
  if ( MajorFunction != 22 )
  {
    v16 = 0;
    Status = -1073741811;
    goto LABEL_18;
  }
  if ( *(_DWORD *)v2 == 1114202960 )
  {
    v3 = 1;
    v7 = &PciBus_DispatchPowerTable;
  }
  else
  {
    v7 = &PciDevice_DispatchPowerTable;
  }
  v8 = 3;
LABEL_6:
  if ( CurrentStackLocation->MinorFunction > v8 )
    MinorFunction = v8 + 1;
  else
    MinorFunction = CurrentStackLocation->MinorFunction;
  v10 = v7[6 * MinorFunction];
  v11 = *(__int64 (__fastcall **)(_IRP *, _IO_STACK_LOCATION *, __int64))&v7[6 * MinorFunction + 2];
  v12 = v7[6 * MinorFunction + 4];
  if ( v10 == 2 )
  {
    Status = PciCallDownIrpStack(v2, a2);
    if ( (int)(Status + 0x80000000) >= 0 && Status != -1073741637 )
      goto LABEL_15;
  }
  if ( v12 )
  {
    if ( !v3 )
    {
      v19 = *(_QWORD *)(v2 + 80);
      if ( v19 )
      {
        v20 = *(_QWORD *)(v19 + 96);
        if ( !v20 || *(_BYTE *)(v20 + 12) != 2 )
        {
          LOBYTE(v7) = 4;
          WPP_RECORDER_SF_d(
            *(_QWORD *)(v19 + 728),
            (_DWORD)v7,
            5,
            19,
            (__int64)&WPP_776a2d56450935fc931d6823b694c5c9_Traceguids,
            9);
          _InterlockedIncrement((volatile signed __int32 *)(v19 + 588));
          v22 = *(_QWORD *)(v19 + 720);
          if ( v22 )
          {
            PoFxActivateComponent(v22, 0LL, 2LL);
            if ( KeGetCurrentIrql() < 2u && (*(_DWORD *)(v19 + 616) & 0x100) == 0 )
              KeWaitForSingleObject((PVOID)(v19 + 512), Executive, 0, 0, 0LL);
          }
          else
          {
            LOBYTE(v21) = 4;
            WPP_RECORDER_SF_(
              *(_QWORD *)(v19 + 728),
              v21,
              5,
              20,
              (__int64)&WPP_776a2d56450935fc931d6823b694c5c9_Traceguids);
          }
        }
      }
    }
  }
  if ( (char *)v11 == (char *)PciDevice_QueryInterface )
    Interface = PciDevice_QueryInterface(a2, CurrentStackLocation, v2);
  else
    Interface = v11(a2, CurrentStackLocation, v2);
  Status = Interface;
  if ( v12 )
  {
    if ( !v3 )
    {
      v23 = *(_QWORD *)(v2 + 80);
      if ( v23 )
      {
        LOBYTE(v14) = 4;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(v23 + 728),
          v14,
          5,
          21,
          (__int64)&WPP_776a2d56450935fc931d6823b694c5c9_Traceguids,
          9);
        v25 = *(_QWORD *)(v23 + 96);
        if ( !v25 || *(_BYTE *)(v25 + 12) != 2 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v23 + 588));
          v26 = *(_QWORD *)(v23 + 720);
          if ( v26 )
          {
            PoFxIdleComponent(v26, 0LL, 2LL);
          }
          else
          {
            LOBYTE(v24) = 4;
            WPP_RECORDER_SF_(
              *(_QWORD *)(v23 + 728),
              v24,
              5,
              22,
              (__int64)&WPP_776a2d56450935fc931d6823b694c5c9_Traceguids);
          }
        }
      }
    }
  }
  if ( Status != 259 )
  {
    if ( v10 )
    {
      v18 = v10 - 1;
      if ( !v18 )
      {
        v16 = 1;
LABEL_16:
        if ( Status == -1073741637 )
          Status = a2->IoStatus.Status;
        goto LABEL_18;
      }
      if ( v18 == 2 )
        return Status;
    }
LABEL_15:
    v16 = 0;
    goto LABEL_16;
  }
  return 259LL;
}
