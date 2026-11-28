/*
 * XREFs of PciBus_SetPower @ 0x1C000FB30
 * Callers:
 *     <none>
 * Callees:
 *     PciBusHandleSystemPower @ 0x1C000EB74 (PciBusHandleSystemPower.c)
 *     PciBusPowerDown @ 0x1C000EBE0 (PciBusPowerDown.c)
 *     PciBus_DisarmForWake @ 0x1C000EFBC (PciBus_DisarmForWake.c)
 */

NTSTATUS __fastcall PciBus_SetPower(PIRP Irp, __int64 a2, __int64 a3)
{
  int v5; // ecx
  __int64 v6; // rax
  int v7; // eax
  int v8; // ecx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v10; // rax
  _DEVICE_OBJECT *v11; // rcx
  int v13; // eax
  int v14; // esi
  __int64 v15; // rcx
  __int64 v16; // rdx

  v5 = *(_DWORD *)(a2 + 16);
  if ( v5 )
  {
    if ( v5 != 1 )
      goto LABEL_19;
    v6 = *(_QWORD *)(a3 + 96);
    if ( v6 && *(_BYTE *)(v6 + 12) == 2 )
    {
      if ( *(_DWORD *)(a2 + 24) > *(_DWORD *)(a3 + 308) )
      {
        _InterlockedAnd((volatile signed __int32 *)(a3 + 608), 0xFFFFFEFF);
        KeClearEvent((PRKEVENT)(a3 + 504));
      }
      goto LABEL_18;
    }
    v7 = *(_DWORD *)(a3 + 308);
    v8 = *(_DWORD *)(a2 + 24);
    if ( v7 != v8 )
    {
      if ( v7 > v8 )
      {
        CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
        *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
        *(_OWORD *)&CurrentStackLocation[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&CurrentStackLocation->Parameters.QueryFile.FileInformationClass;
        *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetLock + 24) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetLock
                                                                                   + 24);
        CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
        CurrentStackLocation[-1].Control = 0;
        v10 = Irp->Tail.Overlay.CurrentStackLocation;
        v10[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PciBusPowerUpCompletion;
        v10[-1].Context = (void *)a3;
        v10[-1].Control = -32;
        v11 = *(_DEVICE_OBJECT **)(a3 + 224);
        return IofCallDriver(v11, Irp);
      }
      v13 = PciBusPowerDown(a3, a2);
      Irp->IoStatus.Status = v13;
      v14 = v13;
      if ( v13 < 0 )
      {
        IofCompleteRequest(Irp, 0);
        return v14;
      }
LABEL_19:
      ++Irp->CurrentLocation;
      ++Irp->Tail.Overlay.CurrentStackLocation;
      v11 = *(_DEVICE_OBJECT **)(a3 + 224);
      return IofCallDriver(v11, Irp);
    }
LABEL_18:
    Irp->IoStatus.Status = 0;
    goto LABEL_19;
  }
  v15 = *(_QWORD *)(a3 + 96);
  if ( v15 && *(_BYTE *)(v15 + 12) == 2 || *(_DWORD *)(a3 + 4) != 1 )
    goto LABEL_18;
  if ( (*(_DWORD *)(a3 + 608) & 0x800) == 0 )
  {
    if ( *(_DWORD *)(a2 + 24) == 1 )
      goto LABEL_18;
    goto LABEL_21;
  }
  if ( *(_DWORD *)(a2 + 24) != 1 )
  {
LABEL_21:
    if ( v15 )
    {
      v16 = *(_QWORD *)(v15 + 672);
      if ( v16 )
      {
        if ( ((*(_DWORD *)v16 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v16 + 1296) )
          PciBus_DisarmForWake(a3);
      }
    }
  }
  return PciBusHandleSystemPower((PDEVICE_OBJECT *)a3, Irp);
}
