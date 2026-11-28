/*
 * XREFs of UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000A450
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002830 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_Lqqq @ 0x1C0007020 (WPP_RECORDER_SF_Lqqq.c)
 *     UsbDevice_EnableInvalidHandleTracking @ 0x1C0007AEC (UsbDevice_EnableInvalidHandleTracking.c)
 *     UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C0008810 (UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet.c)
 *     UsbDevice_ResetFromHub @ 0x1C0009034 (UsbDevice_ResetFromHub.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x1C00091D8 (UsbDevice_EndpointsConfigureFromHub.c)
 *     UsbDevice_DisableFromHub @ 0x1C000971C (UsbDevice_DisableFromHub.c)
 *     UsbDevice_PurgeFromHub @ 0x1C000984C (UsbDevice_PurgeFromHub.c)
 *     UsbDevice_AbortFromHub @ 0x1C00098C0 (UsbDevice_AbortFromHub.c)
 *     UsbDevice_TreePurgeFromHub @ 0x1C0009934 (UsbDevice_TreePurgeFromHub.c)
 *     StateMachineEngine_EventAdd @ 0x1C00122C0 (StateMachineEngine_EventAdd.c)
 *     __security_check_cookie @ 0x1C0019EF0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A340 (memset.c)
 */

void __fastcall UsbDevice_EvtMgmtIoInternalDeviceControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v6; // r13
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rsi
  __int64 v11; // r14
  __int64 v12; // rcx
  int v13; // r13d
  KIRQL v14; // al
  KSPIN_LOCK *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  unsigned __int16 v19; // ax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  PDEVICE_OBJECT v23; // r10
  char v24; // r8
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rcx
  char v29; // r8
  __int64 v30; // rcx
  char v31; // r8
  __int64 v32; // rcx
  unsigned __int16 v33; // ax
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  unsigned __int16 v37; // r9
  unsigned __int8 v38; // dl
  void *DeviceExtension; // rcx
  unsigned __int16 v40; // cx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rbx
  int v44; // edi
  KIRQL v45; // al
  KSPIN_LOCK *v46; // rcx
  __int64 v47; // [rsp+30h] [rbp-D8h]
  __int64 v48; // [rsp+30h] [rbp-D8h]
  __int64 v49; // [rsp+58h] [rbp-B0h]
  __int64 v50; // [rsp+60h] [rbp-A8h]
  __int64 v51; // [rsp+68h] [rbp-A0h]
  _QWORD v52[5]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v53[5]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v54[5]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v55[5]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v56[5]; // [rsp+110h] [rbp+8h] BYREF
  _QWORD v57[5]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v58[5]; // [rsp+160h] [rbp+58h] BYREF
  _QWORD v59[5]; // [rsp+188h] [rbp+80h] BYREF

  v51 = 0LL;
  v6 = 0LL;
  if ( a5 == 2228227 )
  {
    memset(v58, 0, sizeof(v58));
    LOWORD(v58[0]) = 40;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
      WdfDriverGlobals,
      a2,
      v58);
    v51 = v58[1];
    v7 = *(_QWORD *)(v58[1] + 8LL);
  }
  else
  {
    memset(v54, 0, sizeof(v54));
    LOWORD(v54[0]) = 40;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
      WdfDriverGlobals,
      a2,
      v54);
    v6 = v54[1];
    v7 = *(_QWORD *)(v54[1] + 16LL);
  }
  v50 = v7;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v7,
         off_1C001E0B8);
  v10 = v8;
  v11 = *(_QWORD *)(v8 + 24);
  v12 = *(_QWORD *)(v11 + 40);
  v49 = v12;
  _InterlockedIncrement((volatile signed __int32 *)(v11 + 908));
  if ( !*(_BYTE *)(v11 + 912) )
  {
    if ( *(_BYTE *)(v8 + 374) )
    {
      if ( a5 != 4788247 )
      {
        WPP_RECORDER_SF_Lqqq(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          4u,
          v9,
          0x47u,
          (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids,
          a5,
          a2,
          v12,
          v50);
        switch ( a5 )
        {
          case 0x220003u:
            memset(v56, 0, sizeof(v56));
            LOWORD(v56[0]) = 40;
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
              WdfDriverGlobals,
              a2,
              v56);
            v32 = v56[1];
            v33 = *(_WORD *)(v56[1] + 2LL);
            if ( v33 != 53 )
            {
              if ( v33 != 54 )
              {
                v37 = 65;
                v38 = 2;
                LODWORD(v47) = v33;
                DeviceExtension = WPP_GLOBAL_Control->DeviceExtension;
LABEL_72:
                WPP_RECORDER_SF_d(
                  (__int64)DeviceExtension,
                  v38,
                  1u,
                  v37,
                  (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids,
                  v47);
                v26 = 3221225488LL;
                goto LABEL_73;
              }
              v34 = *(_QWORD *)(v56[1] + 24LL);
              goto LABEL_70;
            }
            *(_DWORD *)(*(_QWORD *)(v56[1] + 24LL) + 680LL) |= 1u;
            WPP_RECORDER_SF_q(
              (__int64)WPP_GLOBAL_Control->DeviceExtension,
              2u,
              5u,
              0x40u,
              (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids,
              v32);
            break;
          case 0x49101Bu:
            *(_DWORD *)(v10 + 368) |= 2u;
            v31 = 1;
            goto LABEL_88;
          case 0x49102Bu:
            v24 = 1;
            goto LABEL_48;
          case 0x49102Fu:
            v30 = v10;
            goto LABEL_97;
          case 0x491037u:
            v29 = 1;
            goto LABEL_113;
          case 0x49103Fu:
            *(_DWORD *)(v10 + 368) |= 4u;
            break;
          default:
            v25 = a2;
            if ( a5 != 4788307 )
            {
              if ( a5 != 4788311 )
              {
                v26 = 3221225486LL;
LABEL_74:
                (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
                  WdfDriverGlobals,
                  v25,
                  v26);
                goto LABEL_117;
              }
              v27 = v10;
              goto LABEL_106;
            }
            v28 = v10;
LABEL_108:
            UsbDevice_TreePurgeFromHub(v28, v25);
            goto LABEL_117;
        }
        v26 = 3221225486LL;
LABEL_73:
        v25 = a2;
        goto LABEL_74;
      }
      WPP_RECORDER_SF_qq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        5u,
        0x46u,
        (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids,
        v50,
        v8);
      v12 = v49;
      *(_BYTE *)(v10 + 374) = 0;
    }
    v23 = WPP_GLOBAL_Control;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LODWORD(v47) = a5;
      WPP_RECORDER_SF_Lqqq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        v9,
        0x48u,
        (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids,
        v47,
        a2,
        v12,
        v50);
      v23 = WPP_GLOBAL_Control;
    }
    if ( a5 <= 0x49102F )
    {
      if ( a5 != 4788271 )
      {
        if ( a5 != 2228227 )
        {
          if ( a5 == 4788247 )
          {
            (*(void (__fastcall **)(__int64, __int64))(v10 + 152))(v49, a2);
            goto LABEL_117;
          }
          if ( a5 != 4788251 )
          {
            switch ( a5 )
            {
              case 0x49101Fu:
                (*(void (__fastcall **)(__int64, __int64))(v10 + 176))(v49, a2);
                goto LABEL_117;
              case 0x491023u:
                if ( (*(_DWORD *)(v6 + 24) & 8) != 0 && *(_BYTE *)(v6 + 52) )
                  *(_DWORD *)(v10 + 4) = 1;
                if ( (*(_DWORD *)(v6 + 24) & 0x10) != 0 )
                  UsbDevice_EnableInvalidHandleTracking(v10);
                if ( (*(_DWORD *)(v6 + 24) & 1) != 0 )
                  *(_DWORD *)(v10 + 8) = *(unsigned __int16 *)(*(_QWORD *)(v6 + 32) + 2LL);
                (*(void (__fastcall **)(__int64, __int64))(v10 + 184))(v49, a2);
                goto LABEL_117;
              case 0x491027u:
                (*(void (__fastcall **)(__int64, __int64))(v10 + 192))(v49, a2);
                goto LABEL_117;
              case 0x49102Bu:
                v24 = 0;
LABEL_48:
                UsbDevice_DisableFromHub(v10, a2, v24);
LABEL_117:
                v44 = *(_DWORD *)(v11 + 904);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 908), 0xFFFFFFFF) != 1 )
                  return;
                v45 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 896));
                v46 = (KSPIN_LOCK *)(v11 + 896);
                if ( *(_BYTE *)(v11 + 913) || v44 != *(_DWORD *)(v11 + 904) )
                {
                  KeReleaseSpinLock(v46, v45);
                  return;
                }
                *(_BYTE *)(v11 + 913) = 1;
                KeReleaseSpinLock(v46, v45);
                v22 = v11 + 416;
                v21 = 3957588017LL;
                goto LABEL_122;
            }
            goto LABEL_104;
          }
          v31 = 0;
LABEL_88:
          UsbDevice_ResetFromHub(v10, a2, v31);
          goto LABEL_117;
        }
        v40 = *(_WORD *)(v51 + 2);
        if ( v40 == 53 )
        {
          v41 = *(_QWORD *)(v51 + 24);
          v35 = 3957522784LL;
          *(_QWORD *)(v41 + 672) = a2;
          v36 = v41 + 256;
          goto LABEL_110;
        }
        if ( v40 != 54 )
        {
          v37 = 73;
          LODWORD(v47) = v40;
          v38 = 2;
LABEL_95:
          DeviceExtension = v23->DeviceExtension;
          goto LABEL_72;
        }
        v34 = *(_QWORD *)(v51 + 24);
LABEL_70:
        *(_QWORD *)(v34 + 672) = a2;
        v35 = 3957522752LL;
        v36 = v34 + 256;
LABEL_110:
        StateMachineEngine_EventAdd(v36, v35);
        goto LABEL_117;
      }
      memset(v53, 0, sizeof(v53));
      LOWORD(v53[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v53);
      v30 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(v53[1] + 16LL),
              off_1C001E0B8);
LABEL_97:
      UsbDevice_PurgeFromHub(v30, a2);
      goto LABEL_117;
    }
    if ( a5 == 4788275 )
    {
      memset(v59, 0, sizeof(v59));
      LOWORD(v59[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v59);
      v43 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(v59[1] + 16LL),
              off_1C001E0B8);
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          5u,
          0x31u,
          (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids,
          a2);
      *(_QWORD *)(v43 + 360) = a2;
      *(_QWORD *)(v43 + 344) = UsbDevice_CompleteUsbDeviceStartToHub;
      UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet(v43, 0xEBE30120);
      goto LABEL_117;
    }
    if ( a5 != 4788279 )
    {
      if ( a5 == 4788283 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v10 + 216) + 96LL))(v49, a2);
        goto LABEL_117;
      }
      if ( a5 == 4788287 )
      {
        v42 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(v6 + 24),
                off_1C001E040);
        v35 = 3957522592LL;
        *(_QWORD *)(v42 + 688) = a2;
        v36 = v42 + 272;
        goto LABEL_110;
      }
      if ( a5 != 4788307 )
      {
        if ( a5 != 4788311 )
        {
LABEL_104:
          v37 = 74;
          LODWORD(v47) = a5;
          v38 = 3;
          goto LABEL_95;
        }
        memset(v55, 0, sizeof(v55));
        LOWORD(v55[0]) = 40;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          v55);
        v27 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(v55[1] + 16LL),
                off_1C001E0B8);
        v25 = a2;
LABEL_106:
        UsbDevice_AbortFromHub(v27, v25);
        goto LABEL_117;
      }
      memset(v57, 0, sizeof(v57));
      LOWORD(v57[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v57);
      v28 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(v57[1] + 16LL),
              off_1C001E0B8);
      v25 = a2;
      goto LABEL_108;
    }
    v29 = 0;
LABEL_113:
    UsbDevice_EndpointsConfigureFromHub(v10, a2, v29);
    goto LABEL_117;
  }
  v13 = *(_DWORD *)(v11 + 904);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 908), 0xFFFFFFFF) == 1 )
  {
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 896));
    v15 = (KSPIN_LOCK *)(v11 + 896);
    if ( *(_BYTE *)(v11 + 913) || v13 != *(_DWORD *)(v11 + 904) )
    {
      KeReleaseSpinLock(v15, v14);
    }
    else
    {
      *(_BYTE *)(v11 + 913) = 1;
      KeReleaseSpinLock(v15, v14);
      StateMachineEngine_EventAdd(v11 + 416, 3957588017LL);
    }
  }
  WPP_RECORDER_SF_Lqqq(
    (__int64)WPP_GLOBAL_Control->DeviceExtension,
    4u,
    v9,
    0x45u,
    (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids,
    a5,
    a2,
    v49,
    v50);
  if ( a5 == 2228227 )
  {
    memset(v52, 0, sizeof(v52));
    LOWORD(v52[0]) = 40;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
      WdfDriverGlobals,
      a2,
      v52);
    v18 = v52[1];
    v19 = *(_WORD *)(v52[1] + 2LL);
    if ( v19 == 53 )
    {
      *(_DWORD *)(*(_QWORD *)(v52[1] + 24LL) + 680LL) |= 1u;
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0x40u,
        (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids,
        v18);
      v17 = 3221225486LL;
LABEL_29:
      v16 = a2;
      goto LABEL_19;
    }
    if ( v19 != 54 )
    {
      LODWORD(v48) = v19;
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        1u,
        0x41u,
        (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids,
        v48);
      v17 = 3221225488LL;
      goto LABEL_29;
    }
    v20 = *(_QWORD *)(v52[1] + 24LL);
    v21 = 3957522752LL;
    *(_QWORD *)(v20 + 672) = a2;
    v22 = v20 + 256;
LABEL_122:
    StateMachineEngine_EventAdd(v22, v21);
    return;
  }
  v16 = a2;
  switch ( a5 )
  {
    case 0x49101Bu:
      *(_DWORD *)(v10 + 368) |= 2u;
      UsbDevice_ResetFromHub(v10, a2, 1);
      break;
    case 0x49102Bu:
      UsbDevice_DisableFromHub(v10, a2, 1);
      break;
    case 0x49102Fu:
      UsbDevice_PurgeFromHub(v10, a2);
      break;
    case 0x491037u:
      UsbDevice_EndpointsConfigureFromHub(v10, a2, 1);
      break;
    case 0x49103Fu:
      *(_DWORD *)(v10 + 368) |= 4u;
      goto LABEL_18;
    case 0x491053u:
      UsbDevice_TreePurgeFromHub(v10, a2);
      break;
    case 0x491057u:
      UsbDevice_AbortFromHub(v10, a2);
      break;
    default:
LABEL_18:
      v17 = 3221225486LL;
LABEL_19:
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
        WdfDriverGlobals,
        v16,
        v17);
      return;
  }
}
