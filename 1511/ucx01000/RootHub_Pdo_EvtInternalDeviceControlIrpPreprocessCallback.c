/*
 * XREFs of RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C0004E10
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_Lq @ 0x1C00021D4 (WPP_RECORDER_SF_Lq.c)
 *     WPP_RECORDER_SF_dq @ 0x1C000249C (WPP_RECORDER_SF_dq.c)
 *     WPP_RECORDER_SF_qL @ 0x1C00025C0 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000268C (WPP_RECORDER_SF_qd.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C000C5B8 (Endpoint_StaticStreamsEnableUrb.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x1C000C9EC (Endpoint_StaticStreamsDisableUrb.c)
 *     Urb_USBPORTStyle_ProcessURB @ 0x1C00100B8 (Urb_USBPORTStyle_ProcessURB.c)
 *     StateMachineEngine_EventAdd @ 0x1C00122B0 (StateMachineEngine_EventAdd.c)
 *     Etw_BulkTransferXrbDispatch @ 0x1C0018FAC (Etw_BulkTransferXrbDispatch.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback(PVOID Context, PIRP Irp, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  ULONG_PTR ProviderId; // rdi
  __int64 v7; // rcx
  unsigned int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rcx
  __int64 *v12; // r15
  __int64 v13; // rdx
  PWDF_DRIVER_GLOBALS v14; // rcx
  __int64 v15; // r12
  __int64 v16; // r15
  PWDF_DRIVER_GLOBALS v17; // rcx
  _IO_STACK_LOCATION *v18; // rax
  _DEVICE_OBJECT *v19; // rax
  _IO_STACK_LOCATION *v20; // rax
  int v21; // eax
  __int64 v22; // r8
  __int64 v23; // r15
  _IO_STACK_LOCATION *v24; // rax
  _DEVICE_OBJECT *v25; // rax
  _IO_STACK_LOCATION *v26; // rax
  _DEVICE_OBJECT *v27; // r15
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // r9
  unsigned int LowPart; // ecx
  __int64 v32; // rdi
  __int64 v33; // rdx
  bool v34; // zf
  __int64 v35; // rdi
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  IO_COMPLETION_ROUTINE *v40; // rsi
  _IO_STACK_LOCATION *v41; // rax
  _IO_STACK_LOCATION *v42; // rax
  int BugCheckParameter4; // [rsp+20h] [rbp-40h]
  BOOLEAN InvokeOnCancel[8]; // [rsp+30h] [rbp-30h]
  int v46; // [rsp+40h] [rbp-20h] BYREF
  __int64 v47; // [rsp+44h] [rbp-1Ch]
  int v48; // [rsp+4Ch] [rbp-14h]
  PIRP v49; // [rsp+50h] [rbp-10h]
  __int64 v50; // [rsp+98h] [rbp+38h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    *(_DWORD *)&InvokeOnCancel[4] = HIDWORD(Irp);
    WPP_RECORDER_SF_Lq((__int64)WPP_GLOBAL_Control->DeviceExtension, (__int64)Irp, a3, 0x3Au, BugCheckParameter4);
  }
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2228227 )
  {
    ProviderId = CurrentStackLocation->Parameters.WMI.ProviderId;
    if ( (_FILE_OBJECT *)ProviderId == CurrentStackLocation->FileObject )
    {
      if ( *(_DWORD *)(ProviderId - 4) != 776098392 )
        KeBugCheckEx(
          0x144u,
          3uLL,
          (ULONG_PTR)Irp,
          CurrentStackLocation->Parameters.WMI.ProviderId,
          *(_QWORD *)(*(_QWORD *)(ProviderId - 56) + 8LL));
      if ( *(_DWORD *)(ProviderId - 68) != -1412628480 )
        KeBugCheckEx(
          0x144u,
          1uLL,
          (ULONG_PTR)Irp,
          CurrentStackLocation->Parameters.WMI.ProviderId,
          *(_QWORD *)(*(_QWORD *)(ProviderId - 56) + 8LL));
      *(_DWORD *)(ProviderId - 68) = -1412628479;
      v7 = *(_QWORD *)(ProviderId - 56);
      if ( *(_DWORD *)(v7 + 4) >= 0x602u )
      {
        v8 = *(unsigned __int16 *)(ProviderId + 2);
        if ( v8 >= 9 )
        {
          if ( *(unsigned __int16 *)(ProviderId + 2) <= 0xAu )
          {
LABEL_27:
            v12 = *(__int64 **)(ProviderId + 24);
            *(_DWORD *)(ProviderId + 4) = 0x40000000;
            if ( *((_BYTE *)v12 + 9) )
              *(_DWORD *)(ProviderId + 32) |= 1u;
            else
              *(_DWORD *)(ProviderId + 32) &= ~1u;
            *(_DWORD *)(ProviderId + 64) = KeGetCurrentProcessorNumberEx(0LL);
            Etw_BulkTransferXrbDispatch(Irp, ProviderId);
            v13 = *(_QWORD *)(ProviderId - 40);
            v14 = WdfDriverGlobals;
            if ( v13 )
            {
              v49 = Irp;
              v48 = 0;
              v46 = 24;
              v47 = 3LL;
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, int *))(WdfFunctions_01015 + 1992))(
                WdfDriverGlobals,
                v13,
                &v46);
              v15 = *v12;
              v16 = *(_QWORD *)(ProviderId - 40);
              v17 = WdfDriverGlobals;
              Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
              v18 = Irp->Tail.Overlay.CurrentStackLocation;
              *(_OWORD *)&v18[-1].MajorFunction = *(_OWORD *)&v18->MajorFunction;
              *(_OWORD *)&v18[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&v18->Parameters.QueryFile.FileInformationClass;
              *(_OWORD *)(&v18[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&v18->Parameters.QueryDeviceRelations
                                                                                    + 6);
              v18[-1].FileObject = v18->FileObject;
              v18[-1].Control = 0;
              v19 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                                        v17,
                                        Context);
              if ( IoSetCompletionRoutineEx(v19, Irp, Xrb_TransferUrbCompletion, (PVOID)ProviderId, 1u, 1u, 1u) < 0 )
              {
                v20 = Irp->Tail.Overlay.CurrentStackLocation;
                v20[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_TransferUrbCompletion;
                v20[-1].Context = (void *)ProviderId;
                v20[-1].Control = -32;
              }
              --Irp->CurrentLocation;
              --Irp->Tail.Overlay.CurrentStackLocation;
              v50 = 0x100000008LL;
              v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *))(WdfFunctions_01015
                                                                                                + 3160))(
                      WdfDriverGlobals,
                      v16,
                      v15,
                      &v50);
              v22 = (unsigned int)v21;
              if ( v21 < 0 )
              {
                if ( v21 == -1071644156 )
                  v22 = 3221225486LL;
                (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
                  WdfDriverGlobals,
                  v16,
                  v22);
              }
            }
            else
            {
              v23 = *v12;
              Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
              v24 = Irp->Tail.Overlay.CurrentStackLocation;
              *(_OWORD *)&v24[-1].MajorFunction = *(_OWORD *)&v24->MajorFunction;
              *(_OWORD *)&v24[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&v24->Parameters.QueryFile.FileInformationClass;
              *(_OWORD *)(&v24[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&v24->Parameters.QueryDeviceRelations
                                                                                    + 6);
              v24[-1].FileObject = v24->FileObject;
              v24[-1].Control = 0;
              v25 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                                        v14,
                                        Context);
              if ( IoSetCompletionRoutineEx(v25, Irp, Xrb_TransferUrbCompletion, (PVOID)ProviderId, 1u, 1u, 1u) < 0 )
              {
                v26 = Irp->Tail.Overlay.CurrentStackLocation;
                v26[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_TransferUrbCompletion;
                v26[-1].Context = (void *)ProviderId;
                v26[-1].Control = -32;
              }
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int))(WdfFunctions_01015 + 3216))(
                WdfDriverGlobals,
                Context,
                Irp,
                v23,
                2);
            }
            return 259;
          }
          if ( v8 == 53 )
          {
            return (unsigned int)Endpoint_StaticStreamsEnableUrb(
                                   *(_QWORD *)(ProviderId + 24) - 16LL,
                                   Context,
                                   ProviderId - 80,
                                   Irp);
          }
          else
          {
            if ( v8 != 54 )
            {
              if ( v8 - 55 <= 1 )
              {
                if ( !*(_BYTE *)(v7 + 121) )
                {
                  if ( *(_BYTE *)(v7 + 122) )
                    KeBugCheckEx(0x144u, 0x806uLL, (ULONG_PTR)Irp, ProviderId, *(_QWORD *)(v7 + 8));
                  v9 = -1073741811;
                  if ( (_FILE_OBJECT *)ProviderId == Irp->Tail.Overlay.CurrentStackLocation->FileObject )
                    *(_DWORD *)(ProviderId - 68) = -1412628480;
                  *(_DWORD *)(ProviderId + 4) = -2147482880;
                  Irp->IoStatus.Status = -1073741811;
                  goto LABEL_85;
                }
                goto LABEL_27;
              }
              return (unsigned int)Urb_USBPORTStyle_ProcessURB(Context, Irp, ProviderId);
            }
            v10 = *(_QWORD *)(ProviderId + 24) - 16LL;
            if ( !*(_BYTE *)(*(_QWORD *)(v10 + 64) + 1044LL) )
            {
              v9 = 0;
              *(_DWORD *)InvokeOnCancel = 0;
              WPP_RECORDER_SF_qd(
                (__int64)WPP_GLOBAL_Control->DeviceExtension,
                3u,
                9u,
                0x1Du,
                (__int64)&WPP_63af34454023e834281e27b428ad8937_Traceguids,
                Irp,
                *(_QWORD *)InvokeOnCancel);
              if ( (_FILE_OBJECT *)ProviderId == Irp->Tail.Overlay.CurrentStackLocation->FileObject )
                *(_DWORD *)(ProviderId - 68) = -1412628480;
              *(_DWORD *)(ProviderId + 4) = 0;
              Irp->IoStatus.Status = 0;
              goto LABEL_85;
            }
            return (unsigned int)Endpoint_StaticStreamsDisableUrb(v10, Context, ProviderId - 80, Irp);
          }
        }
      }
    }
    return (unsigned int)Urb_USBPORTStyle_ProcessURB(Context, Irp, ProviderId);
  }
  v27 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            Context);
  v28 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          Context,
          off_1C001F258);
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v32 = *(_QWORD *)(v28 + 16);
  v33 = *(_QWORD *)(v28 + 8);
  if ( LowPart != 2232243 )
  {
    if ( LowPart <= 0x49102B )
    {
      if ( LowPart != 4788267 )
      {
        if ( LowPart <= 0x491013 )
        {
          switch ( LowPart )
          {
            case 0x491013u:
            case 0x490003u:
            case 0x490007u:
            case 0x49000Bu:
              goto LABEL_81;
            case 0x491007u:
              v35 = *(_QWORD *)(v32 + 208);
              goto LABEL_83;
            case 0x49100Bu:
              goto LABEL_81;
          }
          v34 = LowPart == 4788239;
          goto LABEL_74;
        }
        if ( LowPart != 4788247 && LowPart != 4788251 && LowPart != 4788255 && LowPart != 4788259 && LowPart != 4788263 )
          goto LABEL_84;
      }
      goto LABEL_65;
    }
    if ( LowPart > 0x49104F )
    {
      if ( LowPart == 4788307 )
      {
        v35 = *(_QWORD *)(v32 + 232);
LABEL_83:
        if ( !v35 )
        {
LABEL_84:
          WPP_RECORDER_SF_qL((__int64)WPP_GLOBAL_Control->DeviceExtension, v33, v29, v30, BugCheckParameter4);
          v9 = -1073741637;
          Irp->IoStatus.Status = -1073741637;
LABEL_85:
          Irp->IoStatus.Information = 0LL;
          IofCompleteRequest(Irp, 0);
          return v9;
        }
        v36 = LowPart - 4788235;
        if ( v36 )
        {
          v37 = v36 - 12;
          if ( v37 )
          {
            v38 = v37 - 4;
            if ( v38 )
            {
              v39 = v38 - 28;
              if ( v39 )
              {
                if ( v39 != 8 )
                {
                  ++Irp->CurrentLocation;
                  ++Irp->Tail.Overlay.CurrentStackLocation;
                  return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int))(WdfFunctions_01015 + 3216))(
                                         WdfDriverGlobals,
                                         Context,
                                         Irp,
                                         v35,
                                         2);
                }
              }
            }
          }
          v40 = (IO_COMPLETION_ROUTINE *)RootHub_Pdo_DeviceMgmtIrpCompletion;
        }
        else
        {
          v40 = (IO_COMPLETION_ROUTINE *)RootHub_Pdo_IrpCompletion;
        }
        v41 = Irp->Tail.Overlay.CurrentStackLocation;
        *(_OWORD *)&v41[-1].MajorFunction = *(_OWORD *)&v41->MajorFunction;
        *(_OWORD *)&v41[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&v41->Parameters.QueryFile.FileInformationClass;
        *(_OWORD *)(&v41[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&v41->Parameters.QueryDeviceRelations + 6);
        v41[-1].FileObject = v41->FileObject;
        v41[-1].Control = 0;
        if ( IoSetCompletionRoutineEx(v27, Irp, v40, Context, 1u, 1u, 1u) < 0 )
        {
          v42 = Irp->Tail.Overlay.CurrentStackLocation;
          v42[-1].Control = -32;
          v42[-1].Context = Context;
          v42[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))v40;
        }
        return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int))(WdfFunctions_01015 + 3216))(
                               WdfDriverGlobals,
                               Context,
                               Irp,
                               v35,
                               2);
      }
      if ( LowPart == 4788311 )
        goto LABEL_65;
      if ( LowPart != 4789252 && LowPart != 4789256 && LowPart != 4789263 )
        goto LABEL_84;
    }
    else if ( LowPart != 4788303 )
    {
      if ( LowPart != 4788271 && LowPart != 4788275 && LowPart != 4788279 && LowPart != 4788283 && LowPart != 4788287 )
      {
        v34 = LowPart == 4788299;
LABEL_74:
        if ( !v34 )
          goto LABEL_84;
        goto LABEL_81;
      }
LABEL_65:
      v35 = *(_QWORD *)(v32 + 216);
      goto LABEL_83;
    }
LABEL_81:
    v35 = *(_QWORD *)(v32 + 240);
    goto LABEL_83;
  }
  if ( *(_QWORD *)(v32 + 88) )
  {
    if ( *(_DWORD *)(v32 + 916) )
    {
      v9 = -1073741823;
      Irp->IoStatus.Information = 0LL;
      Irp->IoStatus.Status = -1073741823;
      IofCompleteRequest(Irp, 0);
      WPP_RECORDER_SF_dq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        3u,
        0x3Cu,
        (__int64)&WPP_8094c23ef757c1e7243f729142851715_Traceguids,
        -1073741823,
        v32);
      return v9;
    }
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    *(_QWORD *)(v33 + 360) = Irp;
    StateMachineEngine_EventAdd(v32 + 416, 3957588000LL);
    return 259;
  }
  Irp->IoStatus.Information = 0LL;
  Irp->IoStatus.Status = -1073741637;
  v9 = -1073741637;
  IofCompleteRequest(Irp, 0);
  WPP_RECORDER_SF_dq(
    (__int64)WPP_GLOBAL_Control->DeviceExtension,
    4u,
    3u,
    0x3Bu,
    (__int64)&WPP_8094c23ef757c1e7243f729142851715_Traceguids,
    -1073741637,
    v32);
  return v9;
}
