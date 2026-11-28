/*
 * XREFs of PciBus_QueryInterface @ 0x1C00342C0
 * Callers:
 *     <none>
 * Callees:
 *     PciPassIrp @ 0x1C0006078 (PciPassIrp.c)
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 */

NTSTATUS __fastcall PciBus_QueryInterface(PIRP Irp, __int64 a2, __int64 a3)
{
  GUID ***v3; // rbx
  __int64 v4; // r11
  unsigned __int16 v6; // r10
  __int64 v8; // r12
  PIRP v9; // rbp
  unsigned __int16 v10; // r13
  _QWORD *v11; // r14
  __int64 v12; // r9
  GUID **v13; // rcx
  __int16 v14; // ax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v16; // rax
  NTSTATUS Status; // ebx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 (__fastcall *v21)(int, int, int, int, __int64); // rax
  int v22; // esi
  GUID ***v23; // rsi
  __int64 v24; // r10
  __int64 v25; // rax
  __int64 v26; // r13
  unsigned __int16 v27; // bp
  unsigned __int16 v28; // r12
  _QWORD *v29; // r14
  __int64 v30; // r15
  GUID **v31; // rdx
  __int16 v32; // ax
  __int64 v33; // rax
  __int64 v34; // rcx
  int v35; // eax
  int v36; // [rsp+28h] [rbp-70h]
  __int64 v37; // [rsp+40h] [rbp-58h]
  struct _KEVENT Event; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int16 v40; // [rsp+A8h] [rbp+10h]
  __int64 v41; // [rsp+A8h] [rbp+10h]
  __int64 v42; // [rsp+B8h] [rbp+20h]

  v3 = PciInterfaces;
  v4 = *(_QWORD *)(a2 + 32);
  v6 = *(_WORD *)(a2 + 18);
  v8 = *(_QWORD *)(a2 + 24);
  v9 = Irp;
  v10 = *(_WORD *)(a2 + 16);
  v11 = *(_QWORD **)(a2 + 8);
  v37 = v4;
  v40 = v6;
  if ( !PciInterfaces[0] )
  {
LABEL_7:
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    CurrentStackLocation = v9->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&CurrentStackLocation->Parameters.QueryFile.FileInformationClass;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetLock + 24) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetLock
                                                                               + 24);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v16 = v9->Tail.Overlay.CurrentStackLocation;
    v16[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PciSetEventCompletion;
    v16[-1].Context = &Event;
    v16[-1].Control = -32;
    Status = IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 224), v9);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = v9->IoStatus.Status;
    }
    if ( Status != -1073741637 )
    {
LABEL_10:
      v9->IoStatus.Status = Status;
LABEL_11:
      IofCompleteRequest(v9, 0);
      return Status;
    }
    v23 = &PciInterfacesLastResort;
    v24 = *(_QWORD *)(a2 + 32);
    v25 = v9->IoStatus.Status;
    v26 = *(_QWORD *)(a2 + 24);
    v27 = *(_WORD *)(a2 + 18);
    v28 = *(_WORD *)(a2 + 16);
    v29 = *(_QWORD **)(a2 + 8);
    v41 = v24;
    if ( !PciInterfacesLastResort )
    {
LABEL_41:
      v9 = Irp;
      Status = Irp->IoStatus.Status;
      goto LABEL_11;
    }
    v30 = v25;
    while ( 1 )
    {
      v31 = *v23;
      if ( *(_DWORD *)a3 == 1147757392 )
      {
        if ( (*((_BYTE *)v31 + 14) & 1) == 0 )
          goto LABEL_40;
      }
      else
      {
        v32 = *((_WORD *)v31 + 7);
        if ( (v32 & 2) == 0 || (v32 & 4) != 0 && *(_QWORD *)(a3 + 96) )
          goto LABEL_40;
      }
      v33 = *(_QWORD *)&(*v31)->Data1;
      v34 = *v29 - v33;
      if ( *v29 == v33 )
        v34 = v29[1] - *(_QWORD *)(*v31)->Data4;
      if ( !v34 && v27 >= *((_WORD *)v31 + 5) && v27 <= *((_WORD *)v31 + 6) && v28 >= *((_WORD *)v31 + 4) )
      {
        LOBYTE(v36) = v30 == 0;
        Status = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64, int))v31[3])(
                   a3,
                   v24,
                   v27,
                   v28,
                   v26,
                   v36);
        if ( Status >= 0 )
        {
          (*(void (__fastcall **)(_QWORD))(v26 + 16))(*(_QWORD *)(v26 + 8));
          v9 = Irp;
          goto LABEL_10;
        }
        v24 = v41;
      }
LABEL_40:
      if ( !*++v23 )
        goto LABEL_41;
    }
  }
  v12 = Irp->IoStatus.Status;
  v42 = v12;
  while ( 1 )
  {
    v13 = *v3;
    if ( !a3 || *(_DWORD *)a3 != 1147757392 )
      break;
    if ( (*((_BYTE *)v13 + 14) & 1) != 0 )
      goto LABEL_13;
LABEL_6:
    if ( !*++v3 )
      goto LABEL_7;
  }
  v14 = *((_WORD *)v13 + 7);
  if ( (v14 & 2) == 0 || (v14 & 4) != 0 && *(_QWORD *)(a3 + 96) )
    goto LABEL_6;
LABEL_13:
  v19 = *(_QWORD *)&(*v13)->Data1;
  v20 = *v11 - v19;
  if ( *v11 == v19 )
    v20 = v11[1] - *(_QWORD *)(*v13)->Data4;
  if ( v20 || v6 < *((_WORD *)v13 + 5) || v6 > *((_WORD *)v13 + 6) || v10 < *((_WORD *)v13 + 4) )
    goto LABEL_6;
  v21 = (__int64 (__fastcall *)(int, int, int, int, __int64))v13[3];
  if ( v21 == PciLocationInterface_Constructor )
  {
    if ( v10 < 0x28u )
    {
      v22 = -1073741823;
    }
    else
    {
      *(_DWORD *)v8 = 65576;
      *(_QWORD *)(v8 + 16) = PciLocationInterface_Reference;
      v22 = 0;
      *(_QWORD *)(v8 + 8) = a3;
      *(_QWORD *)(v8 + 24) = PciLocationInterface_Dereference;
      *(_QWORD *)(v8 + 32) = PciLocationInterface_GetLocationStrings;
    }
  }
  else
  {
    LOBYTE(v36) = v12 == 0;
    v35 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64, int))v21)(a3, v4, v6, v10, v8, v36);
    v6 = v40;
    v12 = v42;
    v22 = v35;
    v4 = v37;
  }
  if ( v22 < 0 )
    goto LABEL_6;
  (*(void (__fastcall **)(_QWORD, __int64))(v8 + 16))(*(_QWORD *)(v8 + 8), 1LL);
  v9->IoStatus.Status = v22;
  return PciPassIrp(a3, v9);
}
