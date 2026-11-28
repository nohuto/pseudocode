/*
 * XREFs of RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C0004F80
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_Lq @ 0x1C0002254 (WPP_RECORDER_SF_Lq.c)
 *     WPP_RECORDER_SF_dq @ 0x1C000251C (WPP_RECORDER_SF_dq.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0002640 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000270C (WPP_RECORDER_SF_qd.c)
 *     Endpoint_StaticStreamsEnableUrb @ 0x1C000C688 (Endpoint_StaticStreamsEnableUrb.c)
 *     Endpoint_StaticStreamsDisableUrb @ 0x1C000CABC (Endpoint_StaticStreamsDisableUrb.c)
 *     Urb_USBPORTStyle_ProcessURB @ 0x1C00100C0 (Urb_USBPORTStyle_ProcessURB.c)
 *     StateMachineEngine_EventAdd @ 0x1C00122C0 (StateMachineEngine_EventAdd.c)
 *     Etw_BulkTransferXrbDispatch @ 0x1C00189B8 (Etw_BulkTransferXrbDispatch.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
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
  __int64 v14; // r12
  __int64 v15; // r15
  _IO_STACK_LOCATION *v16; // rax
  _DEVICE_OBJECT *v17; // rax
  _IO_STACK_LOCATION *v18; // rax
  int v19; // eax
  __int64 v20; // r8
  __int64 v21; // r15
  _IO_STACK_LOCATION *v22; // rax
  _DEVICE_OBJECT *v23; // rax
  _IO_STACK_LOCATION *v24; // rax
  _DEVICE_OBJECT *v25; // r15
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned int LowPart; // ecx
  __int64 v30; // rdi
  __int64 v31; // rdx
  bool v32; // zf
  __int64 v33; // rdi
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  IO_COMPLETION_ROUTINE *v38; // rsi
  _IO_STACK_LOCATION *v39; // rax
  _IO_STACK_LOCATION *v40; // rax
  int BugCheckParameter4; // [rsp+20h] [rbp-40h]
  BOOLEAN InvokeOnCancel[8]; // [rsp+30h] [rbp-30h]
  int v44; // [rsp+40h] [rbp-20h] BYREF
  __int64 v45; // [rsp+44h] [rbp-1Ch]
  int v46; // [rsp+4Ch] [rbp-14h]
  PIRP v47; // [rsp+50h] [rbp-10h]
  __int64 v48; // [rsp+98h] [rbp+38h] BYREF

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
            if ( v13 )
            {
              v47 = Irp;
              v46 = 0;
              v44 = 24;
              v45 = 3LL;
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, int *))(WdfFunctions_01015 + 1992))(
                WdfDriverGlobals,
                v13,
                &v44);
              v14 = *v12;
              v15 = *(_QWORD *)(ProviderId - 40);
              Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
              v16 = Irp->Tail.Overlay.CurrentStackLocation;
              *(_OWORD *)&v16[-1].MajorFunction = *(_OWORD *)&v16->MajorFunction;
              *(_OWORD *)&v16[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&v16->Parameters.QueryFile.FileInformationClass;
              *(_OWORD *)(&v16[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&v16->Parameters.QueryDeviceRelations
                                                                                    + 6);
              v16[-1].FileObject = v16->FileObject;
              v16[-1].Control = 0;
              v17 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                                        WdfDriverGlobals,
                                        Context);
              if ( IoSetCompletionRoutineEx(v17, Irp, Xrb_TransferUrbCompletion, (PVOID)ProviderId, 1u, 1u, 1u) < 0 )
              {
                v18 = Irp->Tail.Overlay.CurrentStackLocation;
                v18[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_TransferUrbCompletion;
                v18[-1].Context = (void *)ProviderId;
                v18[-1].Control = -32;
              }
              --Irp->CurrentLocation;
              --Irp->Tail.Overlay.CurrentStackLocation;
              v48 = 0x100000008LL;
              v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *))(WdfFunctions_01015
                                                                                                + 3160))(
                      WdfDriverGlobals,
                      v15,
                      v14,
                      &v48);
              v20 = (unsigned int)v19;
              if ( v19 < 0 )
              {
                if ( v19 == -1071644156 )
                  v20 = 3221225486LL;
                (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
                  WdfDriverGlobals,
                  v15,
                  v20);
              }
            }
            else
            {
              v21 = *v12;
              Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
              v22 = Irp->Tail.Overlay.CurrentStackLocation;
              *(_OWORD *)&v22[-1].MajorFunction = *(_OWORD *)&v22->MajorFunction;
              *(_OWORD *)&v22[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&v22->Parameters.QueryFile.FileInformationClass;
              *(_OWORD *)(&v22[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&v22->Parameters.QueryDeviceRelations
                                                                                    + 6);
              v22[-1].FileObject = v22->FileObject;
              v22[-1].Control = 0;
              v23 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                                        WdfDriverGlobals,
                                        Context);
              if ( IoSetCompletionRoutineEx(v23, Irp, Xrb_TransferUrbCompletion, (PVOID)ProviderId, 1u, 1u, 1u) < 0 )
              {
                v24 = Irp->Tail.Overlay.CurrentStackLocation;
                v24[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_TransferUrbCompletion;
                v24[-1].Context = (void *)ProviderId;
                v24[-1].Control = -32;
              }
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int))(WdfFunctions_01015 + 3216))(
                WdfDriverGlobals,
                Context,
                Irp,
                v21,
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
  v25 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            Context);
  v26 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          Context,
          off_1C001E228);
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v30 = *(_QWORD *)(v26 + 16);
  v31 = *(_QWORD *)(v26 + 8);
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
              v33 = *(_QWORD *)(v30 + 208);
              goto LABEL_83;
            case 0x49100Bu:
              goto LABEL_81;
          }
          v32 = LowPart == 4788239;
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
        v33 = *(_QWORD *)(v30 + 232);
LABEL_83:
        if ( !v33 )
        {
LABEL_84:
          WPP_RECORDER_SF_qL((__int64)WPP_GLOBAL_Control->DeviceExtension, v31, v27, v28, BugCheckParameter4);
          v9 = -1073741637;
          Irp->IoStatus.Status = -1073741637;
LABEL_85:
          Irp->IoStatus.Information = 0LL;
          IofCompleteRequest(Irp, 0);
          return v9;
        }
        v34 = LowPart - 4788235;
        if ( v34 )
        {
          v35 = v34 - 12;
          if ( v35 )
          {
            v36 = v35 - 4;
            if ( v36 )
            {
              v37 = v36 - 28;
              if ( v37 )
              {
                if ( v37 != 8 )
                {
                  ++Irp->CurrentLocation;
                  ++Irp->Tail.Overlay.CurrentStackLocation;
                  return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int))(WdfFunctions_01015 + 3216))(
                                         WdfDriverGlobals,
                                         Context,
                                         Irp,
                                         v33,
                                         2);
                }
              }
            }
          }
          v38 = (IO_COMPLETION_ROUTINE *)RootHub_Pdo_DeviceMgmtIrpCompletion;
        }
        else
        {
          v38 = (IO_COMPLETION_ROUTINE *)RootHub_Pdo_IrpCompletion;
        }
        v39 = Irp->Tail.Overlay.CurrentStackLocation;
        *(_OWORD *)&v39[-1].MajorFunction = *(_OWORD *)&v39->MajorFunction;
        *(_OWORD *)&v39[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&v39->Parameters.QueryFile.FileInformationClass;
        *(_OWORD *)(&v39[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&v39->Parameters.QueryDeviceRelations + 6);
        v39[-1].FileObject = v39->FileObject;
        v39[-1].Control = 0;
        if ( IoSetCompletionRoutineEx(v25, Irp, v38, Context, 1u, 1u, 1u) < 0 )
        {
          v40 = Irp->Tail.Overlay.CurrentStackLocation;
          v40[-1].Control = -32;
          v40[-1].Context = Context;
          v40[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))v38;
        }
        return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, PIRP, __int64, int))(WdfFunctions_01015 + 3216))(
                               WdfDriverGlobals,
                               Context,
                               Irp,
                               v33,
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
        v32 = LowPart == 4788299;
LABEL_74:
        if ( !v32 )
          goto LABEL_84;
        goto LABEL_81;
      }
LABEL_65:
      v33 = *(_QWORD *)(v30 + 216);
      goto LABEL_83;
    }
LABEL_81:
    v33 = *(_QWORD *)(v30 + 240);
    goto LABEL_83;
  }
  if ( *(_QWORD *)(v30 + 88) )
  {
    if ( *(_DWORD *)(v30 + 916) )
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
        (__int64)&WPP_16e80cca3d0e2cd3a00bf5ecbfc7a8fe_Traceguids,
        -1073741823,
        v30);
      return v9;
    }
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    *(_QWORD *)(v31 + 360) = Irp;
    StateMachineEngine_EventAdd(v30 + 416, 3957588000LL);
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
    (__int64)&WPP_16e80cca3d0e2cd3a00bf5ecbfc7a8fe_Traceguids,
    -1073741637,
    v30);
  return v9;
}
