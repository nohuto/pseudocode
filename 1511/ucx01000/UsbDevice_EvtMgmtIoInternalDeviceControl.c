/*
 * XREFs of UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000A350
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00027B0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_Lqqq @ 0x1C0006EB0 (WPP_RECORDER_SF_Lqqq.c)
 *     UsbDevice_EnableInvalidHandleTracking @ 0x1C000797C (UsbDevice_EnableInvalidHandleTracking.c)
 *     UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C00086E0 (UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet.c)
 *     UsbDevice_ResetFromHub @ 0x1C0008F04 (UsbDevice_ResetFromHub.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x1C00090A8 (UsbDevice_EndpointsConfigureFromHub.c)
 *     UsbDevice_DisableFromHub @ 0x1C00095EC (UsbDevice_DisableFromHub.c)
 *     UsbDevice_PurgeFromHub @ 0x1C000971C (UsbDevice_PurgeFromHub.c)
 *     UsbDevice_AbortFromHub @ 0x1C00097BC (UsbDevice_AbortFromHub.c)
 *     UsbDevice_TreePurgeFromHub @ 0x1C0009830 (UsbDevice_TreePurgeFromHub.c)
 *     StateMachineEngine_EventAdd @ 0x1C00122B0 (StateMachineEngine_EventAdd.c)
 *     __security_check_cookie @ 0x1C001A200 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A9C0 (memset.c)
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
  char v30; // r8
  _QWORD *v31; // rcx
  char v32; // r8
  __int64 v33; // rcx
  unsigned __int16 v34; // ax
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  unsigned __int16 v38; // r9
  unsigned __int8 v39; // dl
  void *DeviceExtension; // rcx
  unsigned __int16 v41; // cx
  __int64 v42; // rcx
  __int64 v43; // rbx
  __int64 v44; // rax
  __int64 v45; // rax
  _QWORD *v46; // rbx
  void (__fastcall *v47)(_QWORD, _QWORD); // rax
  int v48; // edi
  KIRQL v49; // al
  KSPIN_LOCK *v50; // rcx
  __int64 v51; // [rsp+30h] [rbp-D8h]
  __int64 v52; // [rsp+30h] [rbp-D8h]
  __int64 v53; // [rsp+58h] [rbp-B0h]
  __int64 v54; // [rsp+60h] [rbp-A8h]
  __int64 v55; // [rsp+68h] [rbp-A0h]
  _QWORD v56[5]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v57[5]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v58[5]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v59[5]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v60[5]; // [rsp+110h] [rbp+8h] BYREF
  _QWORD v61[5]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v62[5]; // [rsp+160h] [rbp+58h] BYREF
  _QWORD v63[5]; // [rsp+188h] [rbp+80h] BYREF

  v55 = 0LL;
  v6 = 0LL;
  if ( a5 == 2228227 )
  {
    memset(v62, 0, sizeof(v62));
    LOWORD(v62[0]) = 40;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
      WdfDriverGlobals,
      a2,
      v62);
    v55 = v62[1];
    v7 = *(_QWORD *)(v62[1] + 8LL);
  }
  else
  {
    memset(v58, 0, sizeof(v58));
    LOWORD(v58[0]) = 40;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
      WdfDriverGlobals,
      a2,
      v58);
    v6 = v58[1];
    v7 = *(_QWORD *)(v58[1] + 16LL);
  }
  v54 = v7;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v7,
         off_1C001F0E8);
  v10 = v8;
  v11 = *(_QWORD *)(v8 + 24);
  v12 = *(_QWORD *)(v11 + 40);
  v53 = v12;
  _InterlockedIncrement((volatile signed __int32 *)(v11 + 908));
  if ( !*(_BYTE *)(v11 + 912) )
  {
    if ( *(_BYTE *)(v8 + 390) )
    {
      if ( a5 != 4788247 )
      {
        WPP_RECORDER_SF_Lqqq(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          4u,
          v9,
          0x47u,
          (__int64)&WPP_e05449619918abc53a6f1a559638171b_Traceguids,
          a5,
          a2,
          v12,
          v54);
        switch ( a5 )
        {
          case 0x220003u:
            memset(v60, 0, sizeof(v60));
            LOWORD(v60[0]) = 40;
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
              WdfDriverGlobals,
              a2,
              v60);
            v33 = v60[1];
            v34 = *(_WORD *)(v60[1] + 2LL);
            if ( v34 != 53 )
            {
              if ( v34 != 54 )
              {
                v38 = 65;
                v39 = 2;
                LODWORD(v51) = v34;
                DeviceExtension = WPP_GLOBAL_Control->DeviceExtension;
LABEL_72:
                WPP_RECORDER_SF_d(
                  (__int64)DeviceExtension,
                  v39,
                  1u,
                  v38,
                  (__int64)&WPP_e05449619918abc53a6f1a559638171b_Traceguids,
                  v51);
                v26 = 3221225488LL;
                goto LABEL_73;
              }
              v35 = *(_QWORD *)(v60[1] + 24LL);
              goto LABEL_70;
            }
            *(_DWORD *)(*(_QWORD *)(v60[1] + 24LL) + 680LL) |= 1u;
            WPP_RECORDER_SF_q(
              (__int64)WPP_GLOBAL_Control->DeviceExtension,
              2u,
              5u,
              0x40u,
              (__int64)&WPP_e05449619918abc53a6f1a559638171b_Traceguids,
              v33);
            break;
          case 0x49101Bu:
            *(_DWORD *)(v10 + 384) |= 2u;
            v32 = 1;
            goto LABEL_88;
          case 0x49102Bu:
            v24 = 1;
            goto LABEL_48;
          case 0x49102Fu:
            v30 = 0;
            v31 = (_QWORD *)v10;
            goto LABEL_97;
          case 0x491037u:
            v29 = 1;
            goto LABEL_113;
          case 0x49103Fu:
            *(_DWORD *)(v10 + 384) |= 4u;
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
                goto LABEL_119;
              }
              v27 = v10;
              goto LABEL_106;
            }
            v28 = v10;
LABEL_108:
            UsbDevice_TreePurgeFromHub(v28, v25);
            goto LABEL_119;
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
        (__int64)&WPP_e05449619918abc53a6f1a559638171b_Traceguids,
        v54,
        v8);
      v12 = v53;
      *(_BYTE *)(v10 + 390) = 0;
    }
    v23 = WPP_GLOBAL_Control;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LODWORD(v51) = a5;
      WPP_RECORDER_SF_Lqqq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        v9,
        0x48u,
        (__int64)&WPP_e05449619918abc53a6f1a559638171b_Traceguids,
        v51,
        a2,
        v12,
        v54);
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
            (*(void (__fastcall **)(__int64, __int64))(v10 + 152))(v53, a2);
            goto LABEL_119;
          }
          if ( a5 != 4788251 )
          {
            switch ( a5 )
            {
              case 0x49101Fu:
                (*(void (__fastcall **)(__int64, __int64))(v10 + 176))(v53, a2);
                goto LABEL_119;
              case 0x491023u:
                if ( (*(_DWORD *)(v6 + 24) & 8) != 0 && *(_BYTE *)(v6 + 52) )
                  *(_DWORD *)(v10 + 4) = 1;
                if ( (*(_DWORD *)(v6 + 24) & 0x10) != 0 )
                  UsbDevice_EnableInvalidHandleTracking(v10);
                if ( (*(_DWORD *)(v6 + 24) & 1) != 0 )
                  *(_DWORD *)(v10 + 8) = *(unsigned __int16 *)(*(_QWORD *)(v6 + 32) + 2LL);
                (*(void (__fastcall **)(__int64, __int64))(v10 + 184))(v53, a2);
                goto LABEL_119;
              case 0x491027u:
                (*(void (__fastcall **)(__int64, __int64))(v10 + 192))(v53, a2);
                goto LABEL_119;
              case 0x49102Bu:
                v24 = 0;
LABEL_48:
                UsbDevice_DisableFromHub(v10, a2, v24);
LABEL_119:
                v48 = *(_DWORD *)(v11 + 904);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 908), 0xFFFFFFFF) != 1 )
                  return;
                v49 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 896));
                v50 = (KSPIN_LOCK *)(v11 + 896);
                if ( *(_BYTE *)(v11 + 913) || v48 != *(_DWORD *)(v11 + 904) )
                {
                  KeReleaseSpinLock(v50, v49);
                  return;
                }
                *(_BYTE *)(v11 + 913) = 1;
                KeReleaseSpinLock(v50, v49);
                v22 = v11 + 416;
                v21 = 3957588017LL;
                goto LABEL_124;
            }
            goto LABEL_104;
          }
          v32 = 0;
LABEL_88:
          UsbDevice_ResetFromHub(v10, a2, v32);
          goto LABEL_119;
        }
        v41 = *(_WORD *)(v55 + 2);
        if ( v41 == 53 )
        {
          v42 = *(_QWORD *)(v55 + 24);
          v36 = 3957522784LL;
          *(_QWORD *)(v42 + 672) = a2;
          v37 = v42 + 256;
          goto LABEL_110;
        }
        if ( v41 != 54 )
        {
          v38 = 73;
          LODWORD(v51) = v41;
          v39 = 2;
LABEL_95:
          DeviceExtension = v23->DeviceExtension;
          goto LABEL_72;
        }
        v35 = *(_QWORD *)(v55 + 24);
LABEL_70:
        *(_QWORD *)(v35 + 672) = a2;
        v36 = 3957522752LL;
        v37 = v35 + 256;
LABEL_110:
        StateMachineEngine_EventAdd(v37, v36);
        goto LABEL_119;
      }
      memset(v57, 0, sizeof(v57));
      LOWORD(v57[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v57);
      v43 = v57[1];
      v44 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(v57[1] + 16LL),
              off_1C001F0E8);
      v30 = *(_BYTE *)(v43 + 24);
      v31 = (_QWORD *)v44;
LABEL_97:
      UsbDevice_PurgeFromHub(v31, a2, v30);
      goto LABEL_119;
    }
    if ( a5 == 4788275 )
    {
      memset(v63, 0, sizeof(v63));
      LOWORD(v63[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v63);
      v46 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                        WdfDriverGlobals,
                        *(_QWORD *)(v63[1] + 16LL),
                        off_1C001F0E8);
      v47 = (void (__fastcall *)(_QWORD, _QWORD))v46[28];
      if ( v47 )
        v47(*(_QWORD *)(v46[3] + 40LL), v46[2]);
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          5u,
          0x31u,
          (__int64)&WPP_e05449619918abc53a6f1a559638171b_Traceguids,
          a2);
      v46[47] = a2;
      v46[45] = UsbDevice_CompleteUsbDeviceStartToHub;
      UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet((__int64)v46, 0xEBE30120);
      goto LABEL_119;
    }
    if ( a5 != 4788279 )
    {
      if ( a5 == 4788283 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v10 + 232) + 96LL))(v53, a2);
        goto LABEL_119;
      }
      if ( a5 == 4788287 )
      {
        v45 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(v6 + 24),
                off_1C001F070);
        v36 = 3957522592LL;
        *(_QWORD *)(v45 + 688) = a2;
        v37 = v45 + 272;
        goto LABEL_110;
      }
      if ( a5 != 4788307 )
      {
        if ( a5 != 4788311 )
        {
LABEL_104:
          v38 = 74;
          LODWORD(v51) = a5;
          v39 = 3;
          goto LABEL_95;
        }
        memset(v59, 0, sizeof(v59));
        LOWORD(v59[0]) = 40;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
          WdfDriverGlobals,
          a2,
          v59);
        v27 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                *(_QWORD *)(v59[1] + 16LL),
                off_1C001F0E8);
        v25 = a2;
LABEL_106:
        UsbDevice_AbortFromHub(v27, v25);
        goto LABEL_119;
      }
      memset(v61, 0, sizeof(v61));
      LOWORD(v61[0]) = 40;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
        WdfDriverGlobals,
        a2,
        v61);
      v28 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              *(_QWORD *)(v61[1] + 16LL),
              off_1C001F0E8);
      v25 = a2;
      goto LABEL_108;
    }
    v29 = 0;
LABEL_113:
    UsbDevice_EndpointsConfigureFromHub(v10, a2, v29);
    goto LABEL_119;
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
    (__int64)&WPP_e05449619918abc53a6f1a559638171b_Traceguids,
    a5,
    a2,
    v53,
    v54);
  if ( a5 == 2228227 )
  {
    memset(v56, 0, sizeof(v56));
    LOWORD(v56[0]) = 40;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
      WdfDriverGlobals,
      a2,
      v56);
    v18 = v56[1];
    v19 = *(_WORD *)(v56[1] + 2LL);
    if ( v19 == 53 )
    {
      *(_DWORD *)(*(_QWORD *)(v56[1] + 24LL) + 680LL) |= 1u;
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0x40u,
        (__int64)&WPP_e05449619918abc53a6f1a559638171b_Traceguids,
        v18);
      v17 = 3221225486LL;
LABEL_29:
      v16 = a2;
      goto LABEL_19;
    }
    if ( v19 != 54 )
    {
      LODWORD(v52) = v19;
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        1u,
        0x41u,
        (__int64)&WPP_e05449619918abc53a6f1a559638171b_Traceguids,
        v52);
      v17 = 3221225488LL;
      goto LABEL_29;
    }
    v20 = *(_QWORD *)(v56[1] + 24LL);
    v21 = 3957522752LL;
    *(_QWORD *)(v20 + 672) = a2;
    v22 = v20 + 256;
LABEL_124:
    StateMachineEngine_EventAdd(v22, v21);
    return;
  }
  v16 = a2;
  switch ( a5 )
  {
    case 0x49101Bu:
      *(_DWORD *)(v10 + 384) |= 2u;
      UsbDevice_ResetFromHub(v10, a2, 1);
      break;
    case 0x49102Bu:
      UsbDevice_DisableFromHub(v10, a2, 1);
      break;
    case 0x49102Fu:
      UsbDevice_PurgeFromHub((_QWORD *)v10, a2, 0);
      break;
    case 0x491037u:
      UsbDevice_EndpointsConfigureFromHub(v10, a2, 1);
      break;
    case 0x49103Fu:
      *(_DWORD *)(v10 + 384) |= 4u;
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
