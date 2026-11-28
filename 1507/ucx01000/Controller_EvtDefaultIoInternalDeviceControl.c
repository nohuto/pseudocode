/*
 * XREFs of Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000E4C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001268 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_Lqqq @ 0x1C0007020 (WPP_RECORDER_SF_Lqqq.c)
 *     UsbDevice_RegisterCompositeDevice @ 0x1C0009B38 (UsbDevice_RegisterCompositeDevice.c)
 *     UsbDevice_UnregisterCompositeDevice @ 0x1C0009E38 (UsbDevice_UnregisterCompositeDevice.c)
 *     UsbDevice_RemoteWakeNotificationRequest @ 0x1C000A044 (UsbDevice_RemoteWakeNotificationRequest.c)
 *     Controller_QueryUsbCapability @ 0x1C000F098 (Controller_QueryUsbCapability.c)
 *     Controller_GetDumpData @ 0x1C000F544 (Controller_GetDumpData.c)
 *     Controller_EnableForwardProgress @ 0x1C000F5F8 (Controller_EnableForwardProgress.c)
 *     StateMachineEngine_EventAdd @ 0x1C00122C0 (StateMachineEngine_EventAdd.c)
 *     __security_check_cookie @ 0x1C0019EF0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A340 (memset.c)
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
  _QWORD *v19; // rax
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rdx
  void (__fastcall *v25)(_QWORD, __int64); // rax
  unsigned int v26; // ebx
  __int64 v27; // rax
  __int64 v28; // rdi
  __int64 v29; // rbx
  KIRQL v30; // al
  __int64 v31; // rax
  int v32; // edi
  KIRQL v33; // al
  KSPIN_LOCK *v34; // rcx
  __int64 v35; // [rsp+28h] [rbp-D8h]
  __int64 v36[5]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v37[5]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v38[5]; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v39[5]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v40[5]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v41[5]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v42[5]; // [rsp+148h] [rbp+48h] BYREF

  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v7 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     v6,
                     off_1C001E090)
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
        memset(v42, 0, sizeof(v42));
        LOWORD(v42[0]) = 40;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          v42);
        v31 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(
                WdfDriverGlobals,
                a2);
        Controller_QueryUsbCapability(v7, v42[1], *(_QWORD *)(v31 + 24), a2);
        goto LABEL_44;
      case 0x49104Fu:
        memset(v40, 0, sizeof(v40));
        LOWORD(v40[0]) = 40;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          v40);
        v28 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                v40[2],
                off_1C001E0B8);
        v29 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(
                            WdfDriverGlobals,
                            a2)
                        + 24);
        v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v28 + 320));
        *(_QWORD *)(*(_QWORD *)(v29 + 8) + 16LL) = *(_QWORD *)(v29 + 16);
        KeReleaseSpinLock((PKSPIN_LOCK)(v28 + 320), v30);
        v15 = 0LL;
        goto LABEL_13;
      case 0x491404u:
        v27 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 2280))(
                WdfDriverGlobals,
                a2,
                &WPP_bc0f9b4b236cd01284f2f3e857affa9f_Traceguids);
        Controller_GetDumpData(
          v7,
          *(_QWORD *)(*(_QWORD *)(v27 + 24) + 24LL),
          *(_QWORD *)(v27 + 24),
          *(_QWORD *)(v27 + 112),
          a2);
        goto LABEL_44;
      case 0x491408u:
        v24 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 2280))(
                            WdfDriverGlobals,
                            a2,
                            &WPP_bc0f9b4b236cd01284f2f3e857affa9f_Traceguids)
                        + 24);
        v25 = *(void (__fastcall **)(_QWORD, __int64))(v7 + 112);
        if ( v25 )
        {
          v25(*(_QWORD *)(v7 + 40), v24);
          v26 = 0;
        }
        else
        {
          v26 = -1073741637;
          WPP_RECORDER_SF_(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            4u,
            1u,
            0x42u,
            (__int64)&WPP_bc0f9b4b236cd01284f2f3e857affa9f_Traceguids);
        }
        v15 = v26;
        goto LABEL_13;
      case 0x49140Fu:
        memset(v39, 0, sizeof(v39));
        LOWORD(v39[0]) = 40;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          v39);
        v23 = (unsigned int)Controller_EnableForwardProgress((PVOID)v7);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
          WdfDriverGlobals,
          a2,
          v23);
        goto LABEL_44;
    }
LABEL_35:
    LODWORD(v35) = a5;
    WPP_RECORDER_SF_d(
      (__int64)v10->DeviceExtension,
      3u,
      1u,
      0x26u,
      (__int64)&WPP_bc0f9b4b236cd01284f2f3e857affa9f_Traceguids,
      v35);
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
      memset(v37, 0, sizeof(v37));
      LOWORD(v37[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v37);
      v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v37[2],
              off_1C001E0B8);
      v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, a2);
      UsbDevice_RegisterCompositeDevice(v21, v37[1], *(_QWORD *)(v22 + 24), a2);
      goto LABEL_44;
    case 0x490007u:
      memset(v41, 0, sizeof(v41));
      LOWORD(v41[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v41);
      v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v41[2],
              off_1C001E0B8);
      UsbDevice_UnregisterCompositeDevice(v20, a2);
      goto LABEL_44;
    case 0x49000Bu:
      memset(v36, 0, sizeof(v36));
      LOWORD(v36[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v36);
      v19 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                        WdfDriverGlobals,
                        v36[2],
                        off_1C001E0B8);
      UsbDevice_RemoteWakeNotificationRequest(v19, v36[1], a2);
      goto LABEL_44;
    case 0x49100Bu:
      memset(v38, 0, sizeof(v38));
      LOWORD(v38[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v38);
      v16 = v38[1];
      v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(v8 + 192),
              off_1C001E040);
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
    v32 = *(_DWORD *)(v7 + 904);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 908), 0xFFFFFFFF) == 1 )
    {
      v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 896));
      v34 = (KSPIN_LOCK *)(v7 + 896);
      if ( *(_BYTE *)(v7 + 913) || v32 != *(_DWORD *)(v7 + 904) )
      {
        KeReleaseSpinLock(v34, v33);
      }
      else
      {
        *(_BYTE *)(v7 + 913) = 1;
        KeReleaseSpinLock(v34, v33);
        StateMachineEngine_EventAdd(v7 + 416, 3957588017LL);
      }
    }
  }
}
