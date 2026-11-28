/*
 * XREFs of Endpoint_StaticStreamsEnableUrb @ 0x1C000C688
 * Callers:
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C0004F80 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001268 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     Ucx_FailDueToVerifierSetting @ 0x1C000214C (Ucx_FailDueToVerifierSetting.c)
 *     WPP_RECORDER_SF_dd @ 0x1C000231C (WPP_RECORDER_SF_dd.c)
 *     StaticStreams_Create @ 0x1C0013F88 (StaticStreams_Create.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_StaticStreamsEnableUrb(__int64 a1, __int64 a2, __int64 a3, _IRP *a4)
{
  __int64 v4; // r10
  _FILE_OBJECT *BugCheckParameter4; // rdi
  unsigned __int8 CurrentIrql; // al
  unsigned int v10; // ebx
  ULONG_PTR v11; // rax
  __int64 v12; // r10
  unsigned __int16 v13; // r9
  unsigned __int8 v14; // dl
  int v15; // eax
  __int64 v16; // rbx
  KIRQL v17; // al
  KSPIN_LOCK *v18; // rcx
  __int64 v19; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DEVICE_OBJECT *v21; // rax
  _IO_STACK_LOCATION *v22; // rax
  int v23; // ecx
  BOOLEAN InvokeOnError[4]; // [rsp+28h] [rbp-30h]
  __int64 v26; // [rsp+70h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(a3 + 24);
  BugCheckParameter4 = (_FILE_OBJECT *)(a3 + 80);
  if ( KeGetCurrentIrql() )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( *(_BYTE *)(v4 + 122) )
      KeBugCheckEx(0x144u, 0x800uLL, CurrentIrql, (ULONG_PTR)a4, *(_QWORD *)(v4 + 8));
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      2u,
      0x14u,
      (__int64)&WPP_a35b95183d654deaa1c0ec0cbc30b8e2_Traceguids,
      CurrentIrql);
LABEL_5:
    v10 = -1073741811;
    goto LABEL_32;
  }
  if ( !*(_BYTE *)(v4 + 120) )
  {
    if ( *(_BYTE *)(v4 + 122) )
      KeBugCheckEx(0x144u, 0x801uLL, (ULONG_PTR)a4, a3 + 80, *(_QWORD *)(v4 + 8));
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      2u,
      0x15u,
      (__int64)&WPP_a35b95183d654deaa1c0ec0cbc30b8e2_Traceguids);
    goto LABEL_5;
  }
  v11 = *(unsigned int *)(a3 + 112);
  if ( (unsigned int)v11 > *(_DWORD *)(v4 + 92) || !(_DWORD)v11 )
  {
    if ( *(_BYTE *)(v4 + 122) )
      KeBugCheckEx(0x144u, 0x802uLL, *(unsigned int *)(v4 + 92), v11, (ULONG_PTR)BugCheckParameter4);
    WPP_RECORDER_SF_dd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      2u,
      0x16u,
      (__int64)&WPP_a35b95183d654deaa1c0ec0cbc30b8e2_Traceguids,
      v11,
      *(_DWORD *)(v4 + 92));
    v10 = -1073741811;
LABEL_27:
    switch ( v10 )
    {
      case 0xC000000E:
        v23 = -1073713152;
        goto LABEL_38;
      case 0xC000009A:
        v23 = -1073737728;
        goto LABEL_38;
      case 0xC00000BB:
        v23 = -1073738240;
        goto LABEL_38;
      case 0xC0000120:
        v23 = -1073676288;
        goto LABEL_38;
      case 0u:
        v23 = 0;
        goto LABEL_38;
    }
LABEL_32:
    v23 = -2147482880;
LABEL_38:
    if ( BugCheckParameter4 == a4->Tail.Overlay.CurrentStackLocation->FileObject )
      HIDWORD(BugCheckParameter4[-1].Lock.Header.WaitListHead.Blink) = -1412628480;
    *(_DWORD *)(&BugCheckParameter4->Size + 1) = v23;
    a4->IoStatus.Information = 0LL;
    a4->IoStatus.Status = v10;
    IofCompleteRequest(a4, 0);
    return v10;
  }
  if ( Ucx_FailDueToVerifierSetting(*(_DWORD *)(v4 + 88)) )
  {
    g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
    v10 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
    v13 = 23;
    *(_DWORD *)InvokeOnError = v10;
    v14 = 4;
LABEL_14:
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      v14,
      2u,
      v13,
      (__int64)&WPP_a35b95183d654deaa1c0ec0cbc30b8e2_Traceguids,
      *(_DWORD *)InvokeOnError);
    goto LABEL_27;
  }
  if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 88)) != 1 )
  {
    if ( *(_BYTE *)(v12 + 122) )
      KeBugCheckEx(0x144u, 0x803uLL, (ULONG_PTR)a4, (ULONG_PTR)BugCheckParameter4, *(_QWORD *)(v12 + 8));
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 88));
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      2u,
      0x18u,
      (__int64)&WPP_a35b95183d654deaa1c0ec0cbc30b8e2_Traceguids);
    v10 = -1073741436;
    goto LABEL_32;
  }
  v15 = StaticStreams_Create(a1, LODWORD(BugCheckParameter4->FsContext2), &v26);
  v10 = v15;
  if ( v15 < 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 88));
    v13 = 25;
    *(_DWORD *)InvokeOnError = v15;
    v14 = 2;
    goto LABEL_14;
  }
  v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v26,
          off_1C001E190);
  v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 64) + 400LL));
  v18 = (KSPIN_LOCK *)(*(_QWORD *)(a1 + 64) + 400LL);
  *(_QWORD *)(a1 + 80) = v16;
  KeReleaseSpinLock(v18, v17);
  *(_DWORD *)(&BugCheckParameter4->Size + 1) = 0x40000000;
  v19 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                + 1616))(
                                  WdfDriverGlobals,
                                  a2,
                                  off_1C001E228)
                              + 16)
                  + 216LL);
  a4->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  CurrentStackLocation = a4->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
  *(_OWORD *)&CurrentStackLocation[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&CurrentStackLocation->Parameters.QueryFile.FileInformationClass;
  *(_OWORD *)(&CurrentStackLocation[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.QueryDeviceRelations
                                                                                         + 6);
  CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
  CurrentStackLocation[-1].Control = 0;
  v21 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(
                            WdfDriverGlobals,
                            a2);
  if ( IoSetCompletionRoutineEx(v21, a4, Xrb_UrbCompletion, BugCheckParameter4, 1u, 1u, 1u) < 0 )
  {
    v22 = a4->Tail.Overlay.CurrentStackLocation;
    v22[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))Xrb_UrbCompletion;
    v22[-1].Context = BugCheckParameter4;
    v22[-1].Control = -32;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
    WdfDriverGlobals,
    a2,
    a4,
    v19,
    2);
  return 259;
}
