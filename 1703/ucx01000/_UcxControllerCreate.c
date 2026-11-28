/*
 * XREFs of _UcxControllerCreate @ 0x1C000D9D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001288 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C000150C (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001608 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002828 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002954 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_PPP @ 0x1C000D40C (WPP_RECORDER_SF_PPP.c)
 *     UcxControllerGetDeviceCapabilities @ 0x1C000D80C (UcxControllerGetDeviceCapabilities.c)
 *     Controller_SetIdStrings @ 0x1C000EA20 (Controller_SetIdStrings.c)
 *     StateMachineEngine_Init @ 0x1C0013510 (StateMachineEngine_Init.c)
 *     Etw_UcxControllerCreate @ 0x1C001909C (Etw_UcxControllerCreate.c)
 *     Wmi_Create @ 0x1C0019CBC (Wmi_Create.c)
 *     __security_check_cookie @ 0x1C001AC00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C001B180 (memmove.c)
 *     memset @ 0x1C001B4C0 (memset.c)
 */

__int64 __fastcall UcxControllerCreate(__int64 a1, __int64 a2, unsigned int *a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // r13
  unsigned int *v6; // rsi
  _QWORD *v8; // r15
  __int64 v9; // rdi
  int v10; // ebx
  unsigned __int16 v11; // r9
  size_t v12; // r12
  _BYTE *v13; // rcx
  __int64 v14; // rdx
  char v15; // al
  int v16; // eax
  __int64 v17; // rcx
  _QWORD *v18; // r12
  __int64 v19; // rax
  PWDF_DRIVER_GLOBALS v20; // rcx
  unsigned __int16 v21; // r9
  int v22; // eax
  __int64 *v23; // r12
  int v24; // eax
  __int64 v25; // rax
  PWDF_DRIVER_GLOBALS v26; // rcx
  __int64 v27; // rax
  int DeviceCapabilities; // eax
  unsigned __int16 v29; // r9
  __int64 v30; // rax
  int v31; // eax
  unsigned __int16 v32; // r9
  KIRQL v33; // al
  __int64 v34; // rcx
  __int64 **v35; // rdx
  int CsqAcquireLock; // [rsp+20h] [rbp-E0h]
  PIO_CSQ_RELEASE_LOCK CsqReleaseLock; // [rsp+28h] [rbp-D8h]
  int CsqReleaseLocka; // [rsp+28h] [rbp-D8h]
  PIO_CSQ_COMPLETE_CANCELED_IRP CsqCompleteCanceledIrp; // [rsp+30h] [rbp-D0h]
  PIO_CSQ_COMPLETE_CANCELED_IRP CsqCompleteCanceledIrpa; // [rsp+30h] [rbp-D0h]
  _QWORD v42[7]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v43; // [rsp+80h] [rbp-80h] BYREF
  __int64 v44; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v45[5]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v46; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v47; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v48; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v49; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v50; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v51; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v52[12]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v53; // [rsp+150h] [rbp+50h]
  _QWORD v54[26]; // [rsp+160h] [rbp+60h] BYREF

  v53 = a1;
  v5 = (_QWORD *)a4;
  v6 = a3;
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
      (__int64)&WPP_d8fe45723075307edcbe6460c12a8414_Traceguids);
    goto LABEL_89;
  }
  if ( !a3 )
  {
    v10 = -1073741811;
    v11 = 11;
    goto LABEL_3;
  }
  v12 = *a3;
  if ( (_DWORD)v12 != 208 )
  {
    if ( (_DWORD)v12 != 160 )
    {
      v10 = -1073741811;
      CsqReleaseLock = (PIO_CSQ_RELEASE_LOCK)*a3;
      WPP_RECORDER_SF_PPP((__int64)WPP_GLOBAL_Control->DeviceExtension, a2, (__int64)a3, a4, CsqAcquireLock);
      goto LABEL_89;
    }
    memset(v54, 0, sizeof(v54));
    HIDWORD(v54[0]) = -1;
    v54[9] = 0x7FFFFFFF00000000LL;
    v13 = (char *)&v54[14] + 3;
    LODWORD(v54[10]) = 0x7FFFFFFF;
    v14 = 40LL;
    BYTE4(v54[12]) = 0;
    BYTE1(v54[13]) = 0;
    BYTE6(v54[13]) = 0;
    WORD2(v54[10]) = 0;
    v54[11] = 0LL;
    LODWORD(v54[12]) = 0;
    do
    {
      if ( v14 == -2147483606 )
        break;
      v15 = v13[(char *)v6 + 115 - ((char *)&v54[14] + 3)];
      if ( !v15 )
        break;
      *v13++ = v15;
      --v14;
    }
    while ( v14 );
    if ( !v14 )
      --v13;
    *v13 = 0;
    memmove(v54, v6, v12);
    LODWORD(v54[0]) = 208;
    v6 = (unsigned int *)v54;
  }
  if ( *((_QWORD *)v6 + 7) )
  {
    if ( *((_QWORD *)v6 + 8) )
      goto LABEL_21;
LABEL_20:
    v10 = -1073741811;
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      0xDu,
      (__int64)&WPP_d8fe45723075307edcbe6460c12a8414_Traceguids,
      v6);
    goto LABEL_89;
  }
  if ( *((_QWORD *)v6 + 8) )
    goto LABEL_20;
LABEL_21:
  if ( v5 && v5[4] )
  {
    v10 = -1073741811;
    v11 = 14;
    goto LABEL_3;
  }
  memset(v42, 0, sizeof(v42));
  v42[6] = off_1C0020048;
  LODWORD(v42[0]) = 56;
  v42[3] = 0x100000001LL;
  v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, __int64 *))(WdfFunctions_01015 + 1624))(
          WdfDriverGlobals,
          a2,
          v42,
          &v50);
  v10 = v16;
  if ( v16 >= 0 )
  {
    v18 = a5;
    *(_DWORD *)v50 = 2018853975;
    *a5 = 0LL;
    memset(v42, 0, sizeof(v42));
    v42[6] = off_1C0020070;
    v42[2] = Controller_EvtDestroyCallback;
    LODWORD(v42[0]) = 56;
    v42[3] = 0x100000001LL;
    if ( v5 )
      v8 = v42;
    else
      v5 = v42;
    v19 = WdfFunctions_01015;
    v20 = WdfDriverGlobals;
    v43 = 0LL;
    v5[4] = a2;
    *((_DWORD *)v5 + 6) = 2;
    v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD **))(v19 + 1656))(v20, v5, &v43);
    if ( v10 < 0 )
      goto LABEL_34;
    if ( v8 )
      v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD *, _QWORD))(WdfFunctions_01015 + 1624))(
              WdfDriverGlobals,
              v43,
              v8,
              0LL);
    if ( v10 < 0 )
    {
LABEL_34:
      if ( v43 )
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
      v8 = 0LL;
    }
    else
    {
      v8 = v43;
    }
    if ( v10 < 0 )
    {
      v21 = 16;
      CsqReleaseLocka = v10;
LABEL_39:
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        1u,
        v21,
        (__int64)&WPP_d8fe45723075307edcbe6460c12a8414_Traceguids,
        CsqReleaseLocka);
      goto LABEL_85;
    }
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           v8,
           off_1C0020070);
    if ( *((_WORD *)v6 + 80) )
    {
      v22 = Controller_SetIdStrings(v8, v6 + 40, v6 + 44, v6 + 48);
      v10 = v22;
      if ( v22 < 0 )
      {
        v21 = 17;
        CsqReleaseLocka = v22;
        goto LABEL_39;
      }
    }
    *(_DWORD *)v9 = 1819440195;
    *(_QWORD *)(v9 + 8) = g_UcxTriageInfo;
    *(_QWORD *)(v9 + 16) = a2;
    if ( !qword_1C0021A68 )
      qword_1C0021A68 = (__int64)&g_WdfDriverUcxContext;
    qword_1C0021B40 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 3448))(WdfDriverGlobals);
    v23 = (__int64 *)(v9 + 24);
    *(_QWORD *)(v9 + 32) = 0LL;
    *(_QWORD *)(v9 + 24) = 0LL;
    *(_QWORD *)(v9 + 40) = v8;
    memmove((void *)(v9 + 48), v6, *v6);
    memset((void *)(v9 + 208), 0, 0x30uLL);
    *(_QWORD *)(v50 + 8) = v9;
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      1u,
      0x12u,
      (__int64)&WPP_d8fe45723075307edcbe6460c12a8414_Traceguids,
      v8,
      v9);
    KeInitializeSpinLock((PKSPIN_LOCK)(v9 + 448));
    *(_QWORD *)(v9 + 456) = 0LL;
    v24 = StateMachineEngine_Init(
            v9,
            v9 + 464,
            v8,
            v9,
            18,
            &ControllerResetStateTable,
            Etw_UcxControllerStateMachineEvent,
            Etw_UcxControllerStateMachineTransition);
    v10 = v24;
    if ( v24 < 0 )
    {
      LODWORD(CsqCompleteCanceledIrp) = v24;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        1u,
        0x13u,
        (__int64)&WPP_d8fe45723075307edcbe6460c12a8414_Traceguids,
        v9,
        CsqCompleteCanceledIrp);
      goto LABEL_84;
    }
    *(_BYTE *)(v9 + 853) |= 2u;
    *(_BYTE *)(v9 + 968) = 1;
    KeInitializeEvent((PRKEVENT)(v9 + 880), SynchronizationEvent, 0);
    KeInitializeEvent((PRKEVENT)(v9 + 912), SynchronizationEvent, 0);
    KeInitializeSpinLock((PKSPIN_LOCK)(v9 + 944));
    v25 = WdfFunctions_01015;
    v26 = WdfDriverGlobals;
    *(_DWORD *)(v9 + 964) = 0;
    *(_DWORD *)(v9 + 956) = 1;
    *(_QWORD *)(v9 + 1112) = 0LL;
    *(_DWORD *)(v9 + 1120) = 0;
    v27 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(v25 + 248))(v26, a2);
    if ( MmIsDriverVerifying(*(struct _DRIVER_OBJECT **)(v27 + 8)) )
      *(_BYTE *)(v9 + 969) = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v53 + 8) + 8LL) & 4) != 0 )
      *(_BYTE *)(v9 + 969) = 1;
    memset(v52, 0, sizeof(v52));
    LODWORD(v52[0]) = 96;
    *(_QWORD *)((char *)v52 + 4) = 1LL;
    v52[6] = Controller_EvtAddress0OwnershipIoInternalDeviceControl;
    memset(v42, 0, sizeof(v42));
    v42[6] = off_1C0020260;
    LODWORD(v42[0]) = 56;
    v42[3] = 0x100000001LL;
    v42[4] = v8;
    DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                           WdfDriverGlobals,
                           a2,
                           v52,
                           v42,
                           &v44);
    v10 = DeviceCapabilities;
    if ( DeviceCapabilities >= 0 )
    {
      memset(v45, 0, sizeof(v45));
      v45[0] = 0x100000028LL;
      LODWORD(v45[1]) = 1;
      DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 3120))(
                             WdfDriverGlobals,
                             v44,
                             v45);
      v10 = DeviceCapabilities;
      if ( DeviceCapabilities >= 0 )
      {
        v30 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                v44,
                off_1C0020260);
        *(_DWORD *)v30 = 1129263169;
        *(_QWORD *)(v30 + 8) = v8;
        *(_QWORD *)(v9 + 256) = v44;
        v44 = 0LL;
        memset(v52, 0, sizeof(v52));
        LODWORD(v52[10]) = v6[1];
        LODWORD(v52[0]) = 96;
        v52[6] = UsbDevice_EvtMgmtIoInternalDeviceControl;
        *(_QWORD *)((char *)v52 + 4) = 2LL;
        memset(v42, 0, sizeof(v42));
        LODWORD(v42[0]) = 56;
        v42[3] = 0x100000001LL;
        v42[4] = v8;
        DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                               WdfDriverGlobals,
                               a2,
                               v52,
                               v42,
                               &v46);
        v10 = DeviceCapabilities;
        if ( DeviceCapabilities >= 0 )
        {
          memset(v45, 0, sizeof(v45));
          v45[0] = 0x100000028LL;
          LODWORD(v45[1]) = 1;
          DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015
                                                                                                 + 3120))(
                                 WdfDriverGlobals,
                                 v46,
                                 v45);
          v10 = DeviceCapabilities;
          if ( DeviceCapabilities >= 0 )
          {
            *(_QWORD *)(v9 + 264) = v46;
            v46 = 0LL;
            memset(v52, 0, sizeof(v52));
            LODWORD(v52[0]) = 96;
            *(_QWORD *)((char *)v52 + 4) = 1LL;
            v52[6] = UsbDevice_EvtTreePurgeIoInternalDeviceControl;
            memset(v42, 0, sizeof(v42));
            LODWORD(v42[0]) = 56;
            v42[3] = 0x100000001LL;
            v42[4] = v8;
            DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                                   WdfDriverGlobals,
                                   a2,
                                   v52,
                                   v42,
                                   &v47);
            v10 = DeviceCapabilities;
            if ( DeviceCapabilities >= 0 )
            {
              memset(v45, 0, sizeof(v45));
              v45[0] = 0x100000028LL;
              LODWORD(v45[1]) = 1;
              DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 3120))(
                                     WdfDriverGlobals,
                                     v47,
                                     v45);
              v10 = DeviceCapabilities;
              if ( DeviceCapabilities >= 0 )
              {
                *(_QWORD *)(v9 + 280) = v47;
                v47 = 0LL;
                memset(v52, 0, sizeof(v52));
                LODWORD(v52[10]) = -1;
                LODWORD(v52[0]) = 96;
                *(_QWORD *)((char *)v52 + 4) = 2LL;
                v52[6] = UsbDevice_EvtFailMgmtIoInternalDeviceControl;
                memset(v42, 0, sizeof(v42));
                LODWORD(v42[0]) = 56;
                v42[3] = 0x100000001LL;
                v42[4] = v8;
                DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                                       WdfDriverGlobals,
                                       a2,
                                       v52,
                                       v42,
                                       &v51);
                v10 = DeviceCapabilities;
                if ( DeviceCapabilities >= 0 )
                {
                  *(_QWORD *)(v9 + 272) = v51;
                  v51 = 0LL;
                  memset(v52, 0, sizeof(v52));
                  LODWORD(v52[10]) = -1;
                  LODWORD(v52[0]) = 96;
                  *(_QWORD *)((char *)v52 + 4) = 2LL;
                  v52[6] = Controller_EvtDefaultIoInternalDeviceControl;
                  memset(v42, 0, sizeof(v42));
                  LODWORD(v42[0]) = 56;
                  v42[3] = 0x100000001LL;
                  v42[4] = v8;
                  DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 1216))(
                                         WdfDriverGlobals,
                                         a2,
                                         v52,
                                         v42,
                                         &v48);
                  v10 = DeviceCapabilities;
                  if ( DeviceCapabilities >= 0 )
                  {
                    memset(v45, 0, sizeof(v45));
                    v45[2] = Controller_EvtDefaultIoWdfIrpForForwardProgress;
                    v45[0] = 0x100000028LL;
                    LODWORD(v45[1]) = 2;
                    DeviceCapabilities = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 3120))(
                                           WdfDriverGlobals,
                                           v48,
                                           v45);
                    v10 = DeviceCapabilities;
                    if ( DeviceCapabilities >= 0 )
                    {
                      *(_QWORD *)(v9 + 288) = v48;
                      v48 = 0LL;
                      KeInitializeSpinLock((PKSPIN_LOCK)(v9 + 440));
                      IoCsqInitialize(
                        (PIO_CSQ)(v9 + 376),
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
                      if ( DeviceCapabilities >= 0 )
                      {
                        memset(v42, 0, sizeof(v42));
                        LODWORD(v42[0]) = 56;
                        v42[3] = 0x100000001LL;
                        v42[4] = v8;
                        v31 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD *, __int64 *))(WdfFunctions_01015 + 2464))(
                                WdfDriverGlobals,
                                0LL,
                                v42,
                                &v49);
                        v10 = v31;
                        if ( v31 >= 0 )
                        {
                          v31 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD, __int64))(WdfFunctions_01015 + 632))(
                                  WdfDriverGlobals,
                                  a2,
                                  &GUID_DEVINTERFACE_USB_HOST_CONTROLLER,
                                  0LL,
                                  v49);
                          v10 = v31;
                          if ( v31 >= 0 )
                          {
                            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, const char *))(WdfFunctions_01015 + 1640))(
                              WdfDriverGlobals,
                              v49,
                              &UcxControllerCreate,
                              996LL,
                              "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\controller.c");
                            *(_QWORD *)(v9 + 296) = v49;
                            DeviceCapabilities = UcxControllerGetDeviceCapabilities(a2, (_DWORD *)(v9 + 312));
                            v10 = DeviceCapabilities;
                            if ( DeviceCapabilities >= 0 )
                            {
                              *(_DWORD *)(v9 + 1096) = 0;
                              DeviceCapabilities = Wmi_Create(a2);
                              v10 = DeviceCapabilities;
                              if ( DeviceCapabilities >= 0 )
                              {
                                KeInitializeSpinLock((PKSPIN_LOCK)(v9 + 976));
                                *(_QWORD *)(v9 + 992) = v9 + 984;
                                *(_QWORD *)(v9 + 984) = v9 + 984;
                                KeInitializeEvent((PRKEVENT)(v9 + 1008), NotificationEvent, 0);
                                *(_BYTE *)(v9 + 1090) = 1;
                                *(_BYTE *)(v9 + 1093) = 1;
                                *(_BYTE *)(v9 + 1088) = 0;
                                KeInitializeMutex((PRKMUTEX)(v9 + 1032), 0);
                                v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32));
                                v34 = g_WdfDriverUcxContext + 16;
                                v35 = *(__int64 ***)(g_WdfDriverUcxContext + 24);
                                if ( *v35 != (__int64 *)(g_WdfDriverUcxContext + 16) )
                                  __fastfail(3u);
                                *v23 = v34;
                                *(_QWORD *)(v9 + 32) = v35;
                                *v35 = v23;
                                *(_QWORD *)(v34 + 8) = v23;
                                ++*(_DWORD *)(g_WdfDriverUcxContext + 40);
                                KeReleaseSpinLock((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32), v33);
                                goto LABEL_84;
                              }
                              v29 = 33;
                            }
                            else
                            {
                              v29 = 32;
                            }
                            goto LABEL_53;
                          }
                          v32 = 31;
                        }
                        else
                        {
                          v32 = 30;
                        }
                        LODWORD(CsqCompleteCanceledIrpa) = v31;
                        WPP_RECORDER_SF_qd(
                          (__int64)WPP_GLOBAL_Control->DeviceExtension,
                          2u,
                          1u,
                          v32,
                          (__int64)&WPP_d8fe45723075307edcbe6460c12a8414_Traceguids,
                          a2,
                          CsqCompleteCanceledIrpa);
                        goto LABEL_84;
                      }
                      v29 = 29;
                    }
                    else
                    {
                      v29 = 28;
                    }
                  }
                  else
                  {
                    v29 = 27;
                  }
                }
                else
                {
                  v29 = 26;
                }
              }
              else
              {
                v29 = 25;
              }
            }
            else
            {
              v29 = 24;
            }
          }
          else
          {
            v29 = 23;
          }
        }
        else
        {
          v29 = 22;
        }
      }
      else
      {
        v29 = 21;
      }
    }
    else
    {
      v29 = 20;
    }
LABEL_53:
    LODWORD(CsqReleaseLock) = DeviceCapabilities;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      v29,
      (__int64)&WPP_d8fe45723075307edcbe6460c12a8414_Traceguids,
      CsqReleaseLock);
    goto LABEL_84;
  }
  WPP_RECORDER_SF_d(
    (__int64)WPP_GLOBAL_Control->DeviceExtension,
    2u,
    1u,
    0xFu,
    (__int64)&WPP_d8fe45723075307edcbe6460c12a8414_Traceguids,
    v16);
LABEL_84:
  v18 = a5;
LABEL_85:
  if ( v10 >= 0 )
  {
    *v18 = v8;
    Etw_UcxControllerCreate(v17, v9);
  }
  else if ( v8 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v8);
  }
LABEL_89:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(CsqReleaseLock) = v10;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      1u,
      0x22u,
      (__int64)&WPP_d8fe45723075307edcbe6460c12a8414_Traceguids,
      CsqReleaseLock);
  }
  return (unsigned int)v10;
}
