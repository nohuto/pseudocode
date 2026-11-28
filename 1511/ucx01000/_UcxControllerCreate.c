/*
 * XREFs of _UcxControllerCreate @ 0x1C000D2E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001268 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_dd @ 0x1C000229C (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000268C (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00027B0 (WPP_RECORDER_SF_qq.c)
 *     UcxControllerGetDeviceCapabilities @ 0x1C000D118 (UcxControllerGetDeviceCapabilities.c)
 *     StateMachineEngine_Init @ 0x1C001281C (StateMachineEngine_Init.c)
 *     Etw_UcxControllerCreate @ 0x1C0018240 (Etw_UcxControllerCreate.c)
 *     Wmi_Create @ 0x1C0019344 (Wmi_Create.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C001A680 (memmove.c)
 *     memset @ 0x1C001A9C0 (memset.c)
 */

__int64 __fastcall UcxControllerCreate(__int64 a1, __int64 a2, unsigned int *a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  _QWORD *v8; // r12
  __int64 v9; // r14
  int v10; // ebx
  unsigned __int16 v11; // r9
  int v12; // eax
  unsigned __int16 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // rax
  PWDF_DRIVER_GLOBALS v16; // rcx
  __int64 v17; // rbx
  KIRQL v18; // al
  __int64 v19; // rcx
  __int64 *v20; // rdx
  int v21; // eax
  __int64 v22; // rax
  PWDF_DRIVER_GLOBALS v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rax
  int DeviceCapabilities; // eax
  unsigned __int16 v28; // r9
  int v29; // eax
  unsigned __int16 v30; // r9
  PIO_CSQ_RELEASE_LOCK CsqReleaseLock; // [rsp+30h] [rbp-D8h]
  PIO_CSQ_COMPLETE_CANCELED_IRP CsqCompleteCanceledIrp; // [rsp+38h] [rbp-D0h]
  PIO_CSQ_COMPLETE_CANCELED_IRP CsqCompleteCanceledIrpa; // [rsp+38h] [rbp-D0h]
  _QWORD v35[7]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+80h] [rbp-88h] BYREF
  _QWORD *v37; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v38[5]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v39; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v40; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v41; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v42; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v43; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v44; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v45[12]; // [rsp+E8h] [rbp-20h] BYREF

  v5 = a4;
  v8 = 0LL;
  v9 = 0LL;
  if ( !a5 )
  {
    v10 = -1073741811;
    v11 = 10;
LABEL_3:
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      v11,
      (__int64)&WPP_bc0f9b4b236cd01284f2f3e857affa9f_Traceguids);
    goto LABEL_78;
  }
  if ( !a3 )
  {
    v10 = -1073741811;
    v11 = 11;
    goto LABEL_3;
  }
  if ( *a3 != 160 )
  {
    v10 = -1073741811;
    WPP_RECORDER_SF_dd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      0xCu,
      (__int64)&WPP_bc0f9b4b236cd01284f2f3e857affa9f_Traceguids,
      *a3,
      160);
    goto LABEL_78;
  }
  if ( *((_QWORD *)a3 + 7) )
  {
    if ( *((_QWORD *)a3 + 8) )
      goto LABEL_13;
LABEL_12:
    v10 = -1073741811;
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      0xDu,
      (__int64)&WPP_bc0f9b4b236cd01284f2f3e857affa9f_Traceguids,
      a3);
    goto LABEL_78;
  }
  if ( *((_QWORD *)a3 + 8) )
    goto LABEL_12;
LABEL_13:
  if ( a4 && a4[4] )
  {
    v10 = -1073741811;
    v11 = 14;
    goto LABEL_3;
  }
  memset(v35, 0, sizeof(v35));
  v35[6] = off_1C001F0C0;
  LODWORD(v35[0]) = 56;
  v35[3] = 0x100000001LL;
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, __int64 *))(WdfFunctions_01015 + 1624))(
          WdfDriverGlobals,
          a2,
          v35,
          &v44);
  v10 = v12;
  if ( v12 < 0 )
  {
    v13 = 15;
    LODWORD(CsqReleaseLock) = v12;
LABEL_18:
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      v13,
      (__int64)&WPP_bc0f9b4b236cd01284f2f3e857affa9f_Traceguids,
      CsqReleaseLock);
    goto LABEL_74;
  }
  *(_DWORD *)v44 = 2018853975;
  *a5 = 0LL;
  memset(v35, 0, sizeof(v35));
  v35[6] = off_1C001F168;
  v35[2] = Controller_EvtDestroyCallback;
  LODWORD(v35[0]) = 56;
  v35[3] = 0x100000001LL;
  if ( v5 )
    v8 = v35;
  else
    v5 = v35;
  v15 = WdfFunctions_01015;
  v16 = WdfDriverGlobals;
  v37 = 0LL;
  v5[4] = a2;
  *((_DWORD *)v5 + 6) = 2;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD **))(v15 + 1656))(v16, v5, &v37);
  if ( v10 < 0 )
    goto LABEL_27;
  if ( v8 )
    v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD *, _QWORD))(WdfFunctions_01015 + 1624))(
            WdfDriverGlobals,
            v37,
            v8,
            0LL);
  if ( v10 < 0 )
  {
LABEL_27:
    if ( v37 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    v8 = 0LL;
  }
  else
  {
    v8 = v37;
  }
  if ( v10 < 0 )
  {
    v13 = 16;
    LODWORD(CsqReleaseLock) = v10;
    goto LABEL_18;
  }
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v8,
         off_1C001F168);
  *(_DWORD *)v9 = 1819440195;
  *(_QWORD *)(v9 + 16) = a2;
  *(_QWORD *)(v9 + 8) = g_UcxTriageInfo;
  if ( !qword_1C0020A08 )
    qword_1C0020A08 = (__int64)&g_WdfDriverUcxContext;
  qword_1C0020AE0 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 3448))(WdfDriverGlobals);
  v17 = v9 + 24;
  *(_QWORD *)(v9 + 32) = 0LL;
  *(_QWORD *)(v9 + 24) = 0LL;
  v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32));
  v19 = g_WdfDriverUcxContext + 16;
  v20 = *(__int64 **)(g_WdfDriverUcxContext + 24);
  *(_QWORD *)(v9 + 24) = g_WdfDriverUcxContext + 16;
  *(_QWORD *)(v9 + 32) = v20;
  if ( *v20 != v19 )
    __fastfail(3u);
  *v20 = v17;
  *(_QWORD *)(v19 + 8) = v17;
  ++*(_DWORD *)(g_WdfDriverUcxContext + 40);
  KeReleaseSpinLock((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32), v18);
  *(_QWORD *)(v9 + 40) = v8;
  memmove((void *)(v9 + 48), a3, *a3);
  *(_QWORD *)(v44 + 8) = v9;
  WPP_RECORDER_SF_qq(
    (__int64)WPP_GLOBAL_Control->DeviceExtension,
    4u,
    1u,
    0x11u,
    (__int64)&WPP_bc0f9b4b236cd01284f2f3e857affa9f_Traceguids,
    v8,
    v9);
  KeInitializeSpinLock((PKSPIN_LOCK)(v9 + 400));
  *(_DWORD *)(v9 + 408) = 0;
  *(_DWORD *)(v9 + 412) = 0;
  v21 = StateMachineEngine_Init(
          v9,
          v9 + 416,
          v8,
          v9,
          18,
          &ControllerResetStateTable,
          Etw_UcxControllerStateMachineEvent,
          Etw_UcxControllerStateMachineTransition);
  v10 = v21;
  if ( v21 < 0 )
  {
    LODWORD(CsqCompleteCanceledIrp) = v21;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      0x12u,
      (__int64)&WPP_bc0f9b4b236cd01284f2f3e857affa9f_Traceguids,
      v9,
      CsqCompleteCanceledIrp);
    goto LABEL_74;
  }
  *(_BYTE *)(v9 + 805) |= 2u;
  *(_BYTE *)(v9 + 920) = 1;
  KeInitializeEvent((PRKEVENT)(v9 + 832), SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)(v9 + 864), SynchronizationEvent, 0);
  KeInitializeSpinLock((PKSPIN_LOCK)(v9 + 896));
  v22 = WdfFunctions_01015;
  v23 = WdfDriverGlobals;
  *(_DWORD *)(v9 + 916) = 0;
  *(_DWORD *)(v9 + 908) = 1;
  *(_QWORD *)(v9 + 1064) = 0LL;
  *(_DWORD *)(v9 + 1072) = 0;
  v24 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(v22 + 248))(v23, a2);
  if ( MmIsDriverVerifying(*(struct _DRIVER_OBJECT **)(v24 + 8)) )
    *(_BYTE *)(v9 + 921) = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL) & 4) != 0 )
    *(_BYTE *)(v9 + 921) = 1;
  memset(v45, 0, sizeof(v45));
  LODWORD(v45[0]) = 96;
  v45[6] = Controller_EvtAddress0OwnershipIoInternalDeviceControl;
  *(_QWORD *)((char *)v45 + 4) = 1LL;
  memset(v35, 0, sizeof(v35));
  v35[6] = off_1C001F138;
  LODWORD(v35[0]) = 56;
  v35[3] = 0x100000001LL;
  v35[4] = v8;
  v25 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015
                                                                                               + 1216))(
          WdfDriverGlobals,
          a2,
          v45,
          v35,
          &v36);
  v10 = v25;
  if ( v25 < 0 )
  {
    v13 = 19;
LABEL_44:
    LODWORD(CsqReleaseLock) = v25;
    goto LABEL_18;
  }
  memset(v38, 0, sizeof(v38));
  v38[0] = 0x100000028LL;
  LODWORD(v38[1]) = 1;
  v25 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 3120))(
          WdfDriverGlobals,
          v36,
          v38);
  v10 = v25;
  if ( v25 < 0 )
  {
    v13 = 20;
    goto LABEL_44;
  }
  v26 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v36,
          off_1C001F138);
  *(_DWORD *)v26 = 1129263169;
  *(_QWORD *)(v26 + 8) = v8;
  *(_QWORD *)(v9 + 208) = v36;
  v36 = 0LL;
  memset(v45, 0, sizeof(v45));
  LODWORD(v45[10]) = a3[1];
  LODWORD(v45[0]) = 96;
  v45[6] = UsbDevice_EvtMgmtIoInternalDeviceControl;
  *(_QWORD *)((char *)v45 + 4) = 2LL;
  memset(v35, 0, sizeof(v35));
  LODWORD(v35[0]) = 56;
  v35[3] = 0x100000001LL;
  v35[4] = v8;
  DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                         WdfDriverGlobals,
                         a2,
                         v45,
                         v35,
                         &v40);
  v10 = DeviceCapabilities;
  if ( DeviceCapabilities < 0 )
  {
    v28 = 21;
LABEL_49:
    LODWORD(CsqReleaseLock) = DeviceCapabilities;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      v28,
      (__int64)&WPP_bc0f9b4b236cd01284f2f3e857affa9f_Traceguids,
      CsqReleaseLock);
    goto LABEL_74;
  }
  memset(v38, 0, sizeof(v38));
  v38[0] = 0x100000028LL;
  LODWORD(v38[1]) = 1;
  DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 3120))(
                         WdfDriverGlobals,
                         v40,
                         v38);
  v10 = DeviceCapabilities;
  if ( DeviceCapabilities < 0 )
  {
    v28 = 22;
    goto LABEL_49;
  }
  *(_QWORD *)(v9 + 216) = v40;
  v40 = 0LL;
  memset(v45, 0, sizeof(v45));
  LODWORD(v45[0]) = 96;
  *(_QWORD *)((char *)v45 + 4) = 1LL;
  v45[6] = UsbDevice_EvtTreePurgeIoInternalDeviceControl;
  memset(v35, 0, sizeof(v35));
  LODWORD(v35[0]) = 56;
  v35[3] = 0x100000001LL;
  v35[4] = v8;
  DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                         WdfDriverGlobals,
                         a2,
                         v45,
                         v35,
                         &v42);
  v10 = DeviceCapabilities;
  if ( DeviceCapabilities < 0 )
  {
    v28 = 23;
    goto LABEL_49;
  }
  memset(v38, 0, sizeof(v38));
  v38[0] = 0x100000028LL;
  LODWORD(v38[1]) = 1;
  DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 3120))(
                         WdfDriverGlobals,
                         v42,
                         v38);
  v10 = DeviceCapabilities;
  if ( DeviceCapabilities < 0 )
  {
    v28 = 24;
    goto LABEL_49;
  }
  *(_QWORD *)(v9 + 232) = v42;
  v42 = 0LL;
  memset(v45, 0, sizeof(v45));
  LODWORD(v45[10]) = -1;
  LODWORD(v45[0]) = 96;
  *(_QWORD *)((char *)v45 + 4) = 2LL;
  v45[6] = UsbDevice_EvtFailMgmtIoInternalDeviceControl;
  memset(v35, 0, sizeof(v35));
  LODWORD(v35[0]) = 56;
  v35[3] = 0x100000001LL;
  v35[4] = v8;
  DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                         WdfDriverGlobals,
                         a2,
                         v45,
                         v35,
                         &v43);
  v10 = DeviceCapabilities;
  if ( DeviceCapabilities < 0 )
  {
    v28 = 25;
    goto LABEL_49;
  }
  *(_QWORD *)(v9 + 224) = v43;
  v43 = 0LL;
  memset(v45, 0, sizeof(v45));
  LODWORD(v45[10]) = -1;
  LODWORD(v45[0]) = 96;
  *(_QWORD *)((char *)v45 + 4) = 2LL;
  v45[6] = Controller_EvtDefaultIoInternalDeviceControl;
  memset(v35, 0, sizeof(v35));
  LODWORD(v35[0]) = 56;
  v35[3] = 0x100000001LL;
  v35[4] = v8;
  DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                         WdfDriverGlobals,
                         a2,
                         v45,
                         v35,
                         &v41);
  v10 = DeviceCapabilities;
  if ( DeviceCapabilities < 0 )
  {
    v28 = 26;
    goto LABEL_49;
  }
  memset(v38, 0, sizeof(v38));
  v38[2] = Controller_EvtDefaultIoWdfIrpForForwardProgress;
  v38[0] = 0x100000028LL;
  LODWORD(v38[1]) = 2;
  DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 3120))(
                         WdfDriverGlobals,
                         v41,
                         v38);
  v10 = DeviceCapabilities;
  if ( DeviceCapabilities < 0 )
  {
    v28 = 27;
    goto LABEL_49;
  }
  *(_QWORD *)(v9 + 240) = v41;
  v41 = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)(v9 + 392));
  IoCsqInitialize(
    (PIO_CSQ)(v9 + 328),
    (PIO_CSQ_INSERT_IRP)guard_check_icall_nop,
    (PIO_CSQ_REMOVE_IRP)guard_check_icall_nop,
    (PIO_CSQ_PEEK_NEXT_IRP)Usbd_BusEnumLogEntry,
    (PIO_CSQ_ACQUIRE_LOCK)Controller_CsqAcquireAbortPipeIrpLock,
    (PIO_CSQ_RELEASE_LOCK)Controller_CsqReleaseAbortPipeIrpLock,
    (PIO_CSQ_COMPLETE_CANCELED_IRP)Controller_CsqCompleteCancelledAbortPipeIrp);
  DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD))(WdfFunctions_01015 + 616))(
                         WdfDriverGlobals,
                         a2,
                         &GUID_DEVINTERFACE_USB_HOST_CONTROLLER,
                         0LL);
  v10 = DeviceCapabilities;
  if ( DeviceCapabilities < 0 )
  {
    v28 = 28;
    goto LABEL_49;
  }
  memset(v35, 0, sizeof(v35));
  LODWORD(v35[0]) = 56;
  v35[3] = 0x100000001LL;
  v35[4] = v8;
  v29 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD *, __int64 *))(WdfFunctions_01015 + 2464))(
          WdfDriverGlobals,
          0LL,
          v35,
          &v39);
  v10 = v29;
  if ( v29 < 0 )
  {
    v30 = 29;
LABEL_66:
    LODWORD(CsqCompleteCanceledIrpa) = v29;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      v30,
      (__int64)&WPP_bc0f9b4b236cd01284f2f3e857affa9f_Traceguids,
      a2,
      CsqCompleteCanceledIrpa);
    goto LABEL_74;
  }
  v29 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD, __int64))(WdfFunctions_01015 + 632))(
          WdfDriverGlobals,
          a2,
          &GUID_DEVINTERFACE_USB_HOST_CONTROLLER,
          0LL,
          v39);
  v10 = v29;
  if ( v29 < 0 )
  {
    v30 = 30;
    goto LABEL_66;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    v39,
    &UcxControllerCreate,
    971LL,
    "drivers\\wdm\\usb\\usb3\\ucx\\sys\\controller.c");
  *(_QWORD *)(v9 + 248) = v39;
  DeviceCapabilities = UcxControllerGetDeviceCapabilities(a2, (_DWORD *)(v9 + 264));
  v10 = DeviceCapabilities;
  if ( DeviceCapabilities < 0 )
  {
    v28 = 31;
    goto LABEL_49;
  }
  *(_DWORD *)(v9 + 1048) = 0;
  DeviceCapabilities = Wmi_Create(a2);
  v10 = DeviceCapabilities;
  if ( DeviceCapabilities < 0 )
  {
    v28 = 32;
    goto LABEL_49;
  }
  KeInitializeSpinLock((PKSPIN_LOCK)(v9 + 928));
  *(_QWORD *)(v9 + 944) = v9 + 936;
  *(_QWORD *)(v9 + 936) = v9 + 936;
  KeInitializeEvent((PRKEVENT)(v9 + 960), NotificationEvent, 0);
  *(_BYTE *)(v9 + 1042) = 1;
  *(_BYTE *)(v9 + 1045) = 1;
  *(_BYTE *)(v9 + 1040) = 0;
  KeInitializeMutex((PRKMUTEX)(v9 + 984), 0);
LABEL_74:
  if ( v10 >= 0 )
  {
    *a5 = v8;
    Etw_UcxControllerCreate(v14, v9);
  }
  else if ( v8 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v8);
  }
LABEL_78:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(CsqReleaseLock) = v10;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      1u,
      0x21u,
      (__int64)&WPP_bc0f9b4b236cd01284f2f3e857affa9f_Traceguids,
      CsqReleaseLock);
  }
  return (unsigned int)v10;
}
