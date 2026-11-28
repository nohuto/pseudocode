/*
 * XREFs of PciDispatchPnpPower @ 0x1C0005920
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x1C0004D10 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0004DB0 (PciBus_PowerReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 *     PciCallDownIrpStack @ 0x1C0036C90 (PciCallDownIrpStack.c)
 */

__int64 __fastcall PciDispatchPnpPower(__int64 a1, _IRP *a2)
{
  __int64 v2; // rbp
  char v3; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  unsigned int Status; // ebx
  char v7; // al
  int MajorFunction; // eax
  char *v9; // rdx
  unsigned int v10; // eax
  __int64 MinorFunction; // rcx
  char *v12; // rax
  int v13; // edi
  __int64 (__fastcall *v14)(_IRP *, _IO_STACK_LOCATION *, __int64); // r13
  char v15; // r12
  unsigned int v16; // eax
  __int64 v17; // rcx
  volatile signed __int32 *v18; // rcx
  int v20; // edi

  v2 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( *(_DWORD *)(v2 + 4) == 2 )
  {
    Status = -1073741810;
    v7 = 0;
LABEL_36:
    a2->IoStatus.Status = Status;
    if ( v7 && (((Status + 0x80000000) & 0x80000000) != 0 || Status == -1073741637) )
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
  if ( MajorFunction == 22 )
  {
    if ( *(_DWORD *)v2 == 1114202960 )
    {
      v3 = 1;
      v9 = (char *)&PciBus_DispatchPowerTable;
    }
    else
    {
      v9 = (char *)&PciDevice_DispatchPowerTable;
    }
    v10 = 3;
  }
  else
  {
    if ( MajorFunction != 27 )
    {
      v7 = 0;
      Status = -1073741811;
      goto LABEL_36;
    }
    if ( *(_DWORD *)v2 == 1114202960 )
    {
      v3 = 1;
      v9 = (char *)&PciBus_DispatchPnpTable;
    }
    else
    {
      v9 = (char *)&PciDevice_DispatchPnpTable;
    }
    v10 = 25;
  }
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( (unsigned int)MinorFunction > v10 )
    v12 = &v9[24 * v10 + 24];
  else
    v12 = &v9[24 * MinorFunction];
  v13 = *(_DWORD *)v12;
  v14 = (__int64 (__fastcall *)(_IRP *, _IO_STACK_LOCATION *, __int64))*((_QWORD *)v12 + 1);
  v15 = v12[16];
  if ( *(_DWORD *)v12 == 2 )
  {
    v16 = PciCallDownIrpStack(v2, a2);
    Status = v16;
    if ( (int)(v16 + 0x80000000) >= 0 && v16 != -1073741637 )
      goto LABEL_33;
  }
  if ( v15 )
  {
    if ( !v3 )
    {
      v17 = *(_QWORD *)(v2 + 80);
      if ( v17 )
        PciBus_PowerReference(v17, 9);
    }
  }
  Status = v14(a2, CurrentStackLocation, v2);
  if ( v15 )
  {
    if ( !v3 )
    {
      v18 = *(volatile signed __int32 **)(v2 + 80);
      if ( v18 )
        PciBus_PowerDereference(v18, 9);
    }
  }
  if ( Status == 259 )
    return 259LL;
  if ( !v13 )
    goto LABEL_33;
  v20 = v13 - 1;
  if ( !v20 )
  {
    v7 = 1;
LABEL_34:
    if ( Status == -1073741637 )
      Status = a2->IoStatus.Status;
    goto LABEL_36;
  }
  if ( v20 != 2 )
  {
LABEL_33:
    v7 = 0;
    goto LABEL_34;
  }
  return Status;
}
