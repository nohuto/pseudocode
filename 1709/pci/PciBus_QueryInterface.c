/*
 * XREFs of PciBus_QueryInterface @ 0x1C0038330
 * Callers:
 *     <none>
 * Callees:
 *     PciPassIrp @ 0x1C0002FA8 (PciPassIrp.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall PciBus_QueryInterface(PIRP Irp, __int64 a2, __int64 a3)
{
  GUID ***v3; // rbx
  __int64 v4; // r11
  unsigned __int16 v6; // r10
  int Status; // r9d
  PIRP v9; // rbp
  __int64 v10; // r12
  unsigned __int16 v11; // r13
  _QWORD *v12; // r15
  GUID **v13; // rcx
  __int16 v14; // ax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v16; // rax
  NTSTATUS v17; // ebx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 (__fastcall *v21)(int, int, int, int, __int64); // rax
  int v22; // esi
  GUID ***v23; // rsi
  __int64 v24; // r10
  int v25; // r12d
  unsigned __int16 v26; // bp
  __int64 v27; // r13
  unsigned __int16 v28; // r15
  _QWORD *v29; // r14
  GUID **v30; // rdx
  __int16 v31; // ax
  __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // eax
  int v35; // [rsp+28h] [rbp-70h]
  __int64 v36; // [rsp+40h] [rbp-58h]
  struct _KEVENT Event; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int16 v39; // [rsp+A8h] [rbp+10h]
  __int64 v40; // [rsp+A8h] [rbp+10h]
  int v41; // [rsp+B8h] [rbp+20h]

  v3 = PciInterfaces;
  v4 = *(_QWORD *)(a2 + 32);
  v6 = *(_WORD *)(a2 + 18);
  Status = Irp->IoStatus.Status;
  v9 = Irp;
  v10 = *(_QWORD *)(a2 + 24);
  v11 = *(_WORD *)(a2 + 16);
  v12 = *(_QWORD **)(a2 + 8);
  v36 = v4;
  v39 = v6;
  v41 = Status;
  if ( !PciInterfaces[0] )
  {
LABEL_6:
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    CurrentStackLocation = v9->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&CurrentStackLocation->Parameters.ReadWriteConfig.Length;
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v16 = v9->Tail.Overlay.CurrentStackLocation;
    v16[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PciSetEventCompletion;
    v16[-1].Context = &Event;
    v16[-1].Control = -32;
    v17 = IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 224), v9);
    if ( v17 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v17 = v9->IoStatus.Status;
    }
    if ( v17 != -1073741637 )
    {
LABEL_9:
      v9->IoStatus.Status = v17;
LABEL_10:
      IofCompleteRequest(v9, 0);
      return v17;
    }
    v23 = &PciInterfacesLastResort;
    v24 = *(_QWORD *)(a2 + 32);
    v25 = v9->IoStatus.Status;
    v26 = *(_WORD *)(a2 + 18);
    v27 = *(_QWORD *)(a2 + 24);
    v28 = *(_WORD *)(a2 + 16);
    v29 = *(_QWORD **)(a2 + 8);
    v40 = v24;
    if ( !PciInterfacesLastResort )
    {
LABEL_42:
      v9 = Irp;
      v17 = Irp->IoStatus.Status;
      goto LABEL_10;
    }
    while ( 1 )
    {
      v30 = *v23;
      if ( *(_DWORD *)a3 == 1147757392 )
      {
        if ( (*((_BYTE *)v30 + 14) & 1) == 0 )
          goto LABEL_41;
      }
      else
      {
        v31 = *((_WORD *)v30 + 7);
        if ( (v31 & 2) == 0 || (v31 & 4) != 0 && *(_QWORD *)(a3 + 96) )
          goto LABEL_41;
      }
      v32 = *(_QWORD *)&(*v30)->Data1;
      v33 = *v29 - v32;
      if ( *v29 == v32 )
        v33 = v29[1] - *(_QWORD *)(*v30)->Data4;
      if ( !v33 && v26 >= *((_WORD *)v30 + 5) && v26 <= *((_WORD *)v30 + 6) && v28 >= *((_WORD *)v30 + 4) )
      {
        if ( !v25 )
          LOBYTE(v33) = 1;
        LOBYTE(v35) = v33;
        v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64, int))v30[3])(
                a3,
                v24,
                v26,
                v28,
                v27,
                v35);
        if ( v17 >= 0 )
        {
          (*(void (__fastcall **)(_QWORD))(v27 + 16))(*(_QWORD *)(v27 + 8));
          v9 = Irp;
          goto LABEL_9;
        }
        v24 = v40;
      }
LABEL_41:
      if ( !*++v23 )
        goto LABEL_42;
    }
  }
  while ( 1 )
  {
    v13 = *v3;
    if ( !a3 || *(_DWORD *)a3 != 1147757392 )
      break;
    if ( (*((_BYTE *)v13 + 14) & 1) != 0 )
      goto LABEL_12;
LABEL_5:
    if ( !*++v3 )
      goto LABEL_6;
  }
  v14 = *((_WORD *)v13 + 7);
  if ( (v14 & 2) == 0 || (v14 & 4) != 0 && *(_QWORD *)(a3 + 96) )
    goto LABEL_5;
LABEL_12:
  v19 = *(_QWORD *)&(*v13)->Data1;
  v20 = *v12 - v19;
  if ( *v12 == v19 )
    v20 = v12[1] - *(_QWORD *)(*v13)->Data4;
  if ( v20 || v6 < *((_WORD *)v13 + 5) || v6 > *((_WORD *)v13 + 6) || v11 < *((_WORD *)v13 + 4) )
    goto LABEL_5;
  if ( !Status )
    LOBYTE(v20) = 1;
  v21 = (__int64 (__fastcall *)(int, int, int, int, __int64))v13[3];
  if ( v21 == PciLocationInterface_Constructor )
  {
    if ( v11 < 0x28u )
    {
      v22 = -1073741823;
    }
    else
    {
      *(_DWORD *)v10 = 65576;
      *(_QWORD *)(v10 + 16) = PciLocationInterface_Reference;
      v22 = 0;
      *(_QWORD *)(v10 + 8) = a3;
      *(_QWORD *)(v10 + 24) = PciLocationInterface_Dereference;
      *(_QWORD *)(v10 + 32) = PciLocationInterface_GetLocationStrings;
    }
  }
  else
  {
    LOBYTE(v35) = v20;
    v34 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64, int))v21)(a3, v4, v6, v11, v10, v35);
    v6 = v39;
    v22 = v34;
    Status = v41;
    v4 = v36;
  }
  if ( v22 < 0 )
    goto LABEL_5;
  (*(void (__fastcall **)(_QWORD, __int64))(v10 + 16))(*(_QWORD *)(v10 + 8), v20);
  v9->IoStatus.Status = v22;
  return PciPassIrp(a3, v9);
}
