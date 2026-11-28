/*
 * XREFs of PciDispatchPnpPower @ 0x1C0006270
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006580 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006A64 (WPP_RECORDER_SF_.c)
 *     _guard_dispatch_icall_nop @ 0x1C00090A0 (_guard_dispatch_icall_nop.c)
 *     PciCallDownIrpStack @ 0x1C002FD00 (PciCallDownIrpStack.c)
 *     PciDevice_QueryInterface @ 0x1C00319C0 (PciDevice_QueryInterface.c)
 */

__int64 __fastcall PciDispatchPnpPower(__int64 a1, _IRP *a2)
{
  __int64 v2; // r15
  char v3; // r13
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  int MajorFunction; // eax
  char *v7; // rdx
  unsigned int v8; // ecx
  __int64 MinorFunction; // rax
  char *v10; // rax
  int v11; // esi
  __int64 (*v12)(); // r12
  char v13; // r14
  unsigned int Interface; // eax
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
LABEL_20:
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
      v7 = (char *)&PciBus_DispatchPnpTable;
    }
    else
    {
      v7 = (char *)&PciDevice_DispatchPnpTable;
    }
    v8 = 25;
    goto LABEL_6;
  }
  if ( MajorFunction != 22 )
  {
    v16 = 0;
    Status = -1073741811;
    goto LABEL_20;
  }
  if ( *(_DWORD *)v2 == 1114202960 )
  {
    v3 = 1;
    v7 = (char *)&PciBus_DispatchPowerTable;
  }
  else
  {
    v7 = (char *)&PciDevice_DispatchPowerTable;
  }
  v8 = 3;
LABEL_6:
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( (unsigned int)MinorFunction > v8 )
    v10 = &v7[24 * v8 + 24];
  else
    v10 = &v7[24 * MinorFunction];
  v11 = *(_DWORD *)v10;
  v12 = (__int64 (*)())*((_QWORD *)v10 + 1);
  v13 = v10[16];
  if ( *(_DWORD *)v10 == 2 )
  {
    Status = PciCallDownIrpStack(v2, a2);
    if ( (int)(Status + 0x80000000) >= 0 && Status != -1073741637 )
      goto LABEL_17;
  }
  if ( v13 )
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
            *(_QWORD *)(v19 + 720),
            (_DWORD)v7,
            5,
            19,
            (__int64)&WPP_821a212549a436c1315bbe496bf8fbea_Traceguids,
            9);
          _InterlockedIncrement((volatile signed __int32 *)(v19 + 580));
          v22 = *(_QWORD *)(v19 + 712);
          if ( v22 )
          {
            PoFxActivateComponent(v22, 0LL, 2LL);
            if ( KeGetCurrentIrql() < 2u && (*(_DWORD *)(v19 + 608) & 0x100) == 0 )
              KeWaitForSingleObject((PVOID)(v19 + 504), Executive, 0, 0, 0LL);
          }
          else
          {
            LOBYTE(v21) = 4;
            WPP_RECORDER_SF_(
              *(_QWORD *)(v19 + 720),
              v21,
              5,
              20,
              (__int64)&WPP_821a212549a436c1315bbe496bf8fbea_Traceguids);
          }
        }
      }
    }
  }
  if ( (char *)v12 == (char *)PciDevice_QueryInterface )
  {
    Interface = PciDevice_QueryInterface(a2, CurrentStackLocation, v2);
  }
  else
  {
    if ( v12 == PciIrpNotSupported )
    {
      Status = -1073741637;
      goto LABEL_14;
    }
    Interface = ((__int64 (__fastcall *)(_IRP *, _IO_STACK_LOCATION *, __int64))v12)(a2, CurrentStackLocation, v2);
  }
  Status = Interface;
LABEL_14:
  if ( v13 )
  {
    if ( !v3 )
    {
      v23 = *(_QWORD *)(v2 + 80);
      if ( v23 )
      {
        LOBYTE(v7) = 4;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(v23 + 720),
          (_DWORD)v7,
          5,
          21,
          (__int64)&WPP_821a212549a436c1315bbe496bf8fbea_Traceguids,
          9);
        v25 = *(_QWORD *)(v23 + 96);
        if ( !v25 || *(_BYTE *)(v25 + 12) != 2 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v23 + 580));
          v26 = *(_QWORD *)(v23 + 712);
          if ( v26 )
          {
            PoFxIdleComponent(v26, 0LL, 2LL);
          }
          else
          {
            LOBYTE(v24) = 4;
            WPP_RECORDER_SF_(
              *(_QWORD *)(v23 + 720),
              v24,
              5,
              22,
              (__int64)&WPP_821a212549a436c1315bbe496bf8fbea_Traceguids);
          }
        }
      }
    }
  }
  if ( Status != 259 )
  {
    if ( v11 )
    {
      v18 = v11 - 1;
      if ( !v18 )
      {
        v16 = 1;
LABEL_18:
        if ( Status == -1073741637 )
          Status = a2->IoStatus.Status;
        goto LABEL_20;
      }
      if ( v18 == 2 )
        return Status;
    }
LABEL_17:
    v16 = 0;
    goto LABEL_18;
  }
  return 259LL;
}
