/*
 * XREFs of Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000E3F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001268 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_Lqqq @ 0x1C0006EB0 (WPP_RECORDER_SF_Lqqq.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x1C0009A38 (UsbDevice_RegisterCompositeDevice.c)
 *     UsbDevice_UnregisterCompositeDevice @ 0x1C0009D38 (UsbDevice_UnregisterCompositeDevice.c)
 *     UsbDevice_RemoteWakeNotificationRequest @ 0x1C0009F50 (UsbDevice_RemoteWakeNotificationRequest.c)
 *     Controller_QueryUsbCapability @ 0x1C000EFE8 (Controller_QueryUsbCapability.c)
 *     Controller_GetDumpData @ 0x1C000F494 (Controller_GetDumpData.c)
 *     Controller_EnableForwardProgress @ 0x1C000F548 (Controller_EnableForwardProgress.c)
 *     StateMachineEngine_EventAdd @ 0x1C00122B0 (StateMachineEngine_EventAdd.c)
 *     __security_check_cookie @ 0x1C001A200 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A9C0 (memset.c)
 */

void __fastcall Controller_EvtDefaultIoInternalDeviceControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // r12
  PDEVICE_OBJECT v10; // rcx
  char v11; // r15
  int v12; // edi
  KIRQL v13; // al
  KSPIN_LOCK *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rbx
  _QWORD *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rdi
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // rdx
  void (__fastcall *v27)(_QWORD, __int64); // rax
  unsigned int v28; // ebx
  __int64 v29; // rax
  __int64 v30; // rdi
  __int64 v31; // rbx
  KIRQL v32; // al
  __int64 v33; // rbx
  __int64 v34; // rax
  int v35; // edi
  KIRQL v36; // al
  KSPIN_LOCK *v37; // rcx
  __int64 v38; // [rsp+28h] [rbp-D8h]
  _QWORD v39[5]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v40[5]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v41[5]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v42[5]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v43[5]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v44[5]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v45[5]; // [rsp+158h] [rbp+58h] BYREF

  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v7 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     v6,
                     off_1C001F0C0)
                 + 8);
  v8 = *(_QWORD *)(v7 + 256);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, v8);
  v10 = WPP_GLOBAL_Control;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_Lqqq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      (__int64)&WPP_bc0f9b4b236cd01284f2f3e857affa9f_Traceguids,
      0x24u,
      (__int64)&WPP_bc0f9b4b236cd01284f2f3e857affa9f_Traceguids,
      a5,
      a2,
      v7,
      v8);
    v10 = WPP_GLOBAL_Control;
  }
  v11 = 0;
  if ( a5 == 4788235 || a5 == 4788239 || a5 == 4788243 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 908));
    if ( *(_BYTE *)(v7 + 912) )
    {
      v12 = *(_DWORD *)(v7 + 904);
      v11 = 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 908), 0xFFFFFFFF) == 1 )
      {
        v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 896));
        v14 = (KSPIN_LOCK *)(v7 + 896);
        if ( *(_BYTE *)(v7 + 913) || v12 != *(_DWORD *)(v7 + 904) )
        {
          KeReleaseSpinLock(v14, v13);
        }
        else
        {
          *(_BYTE *)(v7 + 913) = 1;
          KeReleaseSpinLock(v14, v13);
          StateMachineEngine_EventAdd(v7 + 416, 3957588017LL);
        }
      }
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        1u,
        0x25u,
        (__int64)&WPP_bc0f9b4b236cd01284f2f3e857affa9f_Traceguids);
      v15 = 3221225486LL;
      goto LABEL_13;
    }
    v10 = WPP_GLOBAL_Control;
    v11 = 1;
  }
  if ( a5 > 0x491013 )
  {
    switch ( a5 )
    {
      case 0x49104Bu:
        memset(v45, 0, sizeof(v45));
        LOWORD(v45[0]) = 40;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          v45);
        v33 = v45[1];
        v34 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(
                WdfDriverGlobals,
                a2);
        Controller_QueryUsbCapability(v7, v33, *(_QWORD *)(v34 + 24), a2);
        goto LABEL_44;
      case 0x49104Fu:
        memset(v43, 0, sizeof(v43));
        LOWORD(v43[0]) = 40;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          v43);
        v30 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                v43[2],
                off_1C001F0E8);
        v31 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(
                            WdfDriverGlobals,
                            a2)
                        + 24);
        v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v30 + 336));
        *(_QWORD *)(*(_QWORD *)(v31 + 8) + 16LL) = *(_QWORD *)(v31 + 16);
        KeReleaseSpinLock((PKSPIN_LOCK)(v30 + 336), v32);
        v15 = 0LL;
        goto LABEL_13;
      case 0x491404u:
        v29 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 2280))(
                WdfDriverGlobals,
                a2,
                &WPP_bc0f9b4b236cd01284f2f3e857affa9f_Traceguids);
        Controller_GetDumpData(
          v7,
          *(_QWORD *)(*(_QWORD *)(v29 + 24) + 24LL),
          *(_QWORD *)(v29 + 24),
          *(_QWORD *)(v29 + 112),
          a2);
        goto LABEL_44;
      case 0x491408u:
        v26 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 2280))(
                            WdfDriverGlobals,
                            a2,
                            &WPP_bc0f9b4b236cd01284f2f3e857affa9f_Traceguids)
                        + 24);
        v27 = *(void (__fastcall **)(_QWORD, __int64))(v7 + 112);
        if ( v27 )
        {
          v27(*(_QWORD *)(v7 + 40), v26);
          v28 = 0;
        }
        else
        {
          v28 = -1073741637;
          WPP_RECORDER_SF_(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            4u,
            1u,
            0x42u,
            (__int64)&WPP_bc0f9b4b236cd01284f2f3e857affa9f_Traceguids);
        }
        v15 = v28;
        goto LABEL_13;
      case 0x49140Fu:
        memset(v42, 0, sizeof(v42));
        LOWORD(v42[0]) = 40;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          v42);
        v25 = (unsigned int)Controller_EnableForwardProgress((PVOID)v7);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
          WdfDriverGlobals,
          a2,
          v25);
        goto LABEL_44;
    }
LABEL_35:
    LODWORD(v38) = a5;
    WPP_RECORDER_SF_d(
      (__int64)v10->DeviceExtension,
      3u,
      1u,
      0x26u,
      (__int64)&WPP_bc0f9b4b236cd01284f2f3e857affa9f_Traceguids,
      v38);
    v15 = 3221225488LL;
LABEL_13:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      a2,
      v15);
    goto LABEL_44;
  }
  switch ( a5 )
  {
    case 0x491013u:
      (*(void (__fastcall **)(__int64, __int64, void *))(v8 + 112))(
        v9,
        a2,
        &WPP_bc0f9b4b236cd01284f2f3e857affa9f_Traceguids);
      goto LABEL_44;
    case 0x490003u:
      memset(v39, 0, sizeof(v39));
      LOWORD(v39[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v39);
      v22 = v39[1];
      v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v39[2],
              off_1C001F0E8);
      v24 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, a2);
      UsbDevice_RegisterCompositeDevice(v23, v22, *(_QWORD *)(v24 + 24), a2);
      goto LABEL_44;
    case 0x490007u:
      memset(v41, 0, sizeof(v41));
      LOWORD(v41[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v41);
      v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v41[2],
              off_1C001F0E8);
      UsbDevice_UnregisterCompositeDevice(v21, a2);
      goto LABEL_44;
    case 0x49000Bu:
      memset(v40, 0, sizeof(v40));
      LOWORD(v40[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v40);
      v19 = v40[1];
      v20 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                        WdfDriverGlobals,
                        v40[2],
                        off_1C001F0E8);
      UsbDevice_RemoteWakeNotificationRequest(v20, v19, a2);
      goto LABEL_44;
    case 0x49100Bu:
      memset(v44, 0, sizeof(v44));
      LOWORD(v44[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v44);
      v16 = v44[1];
      v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(v8 + 192),
              off_1C001F070);
      *(_DWORD *)v16 = 16;
      *(_QWORD *)(v16 + 16) = v17 + 16;
      (*(void (__fastcall **)(__int64, __int64, __int64))(v8 + 96))(v9, a2, v18);
      goto LABEL_44;
  }
  if ( a5 != 4788239 )
    goto LABEL_35;
  (*(void (__fastcall **)(__int64, __int64, void *))(v8 + 104))(
    v9,
    a2,
    &WPP_bc0f9b4b236cd01284f2f3e857affa9f_Traceguids);
LABEL_44:
  if ( v11 )
  {
    v35 = *(_DWORD *)(v7 + 904);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 908), 0xFFFFFFFF) == 1 )
    {
      v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 896));
      v37 = (KSPIN_LOCK *)(v7 + 896);
      if ( *(_BYTE *)(v7 + 913) || v35 != *(_DWORD *)(v7 + 904) )
      {
        KeReleaseSpinLock(v37, v36);
      }
      else
      {
        *(_BYTE *)(v7 + 913) = 1;
        KeReleaseSpinLock(v37, v36);
        StateMachineEngine_EventAdd(v7 + 416, 3957588017LL);
      }
    }
  }
}
