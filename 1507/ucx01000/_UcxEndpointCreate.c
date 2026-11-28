/*
 * XREFs of _UcxEndpointCreate @ 0x1C000BC70
 * Callers:
 *     RootHub_AddEndpoint @ 0x1C0003808 (RootHub_AddEndpoint.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000270C (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qqqq @ 0x1C000B424 (WPP_RECORDER_SF_qqqq.c)
 *     StateMachineEngine_Init @ 0x1C001282C (StateMachineEngine_Init.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A340 (memset.c)
 */

__int64 __fastcall UcxEndpointCreate(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // r15
  __int64 v6; // r14
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // edi
  __int64 v14; // rsi
  __int64 v15; // r15
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // edx
  int v22; // edx
  _OWORD *v23; // rax
  int v24; // eax
  __int64 v25; // r8
  int v26; // edx
  __int64 v27; // rcx
  int v28; // r8d
  char v29; // cl
  _QWORD *v30; // r13
  char v31; // dl
  __int64 *v32; // r15
  char v33; // r8
  KIRQL v34; // al
  __int64 v35; // r8
  KSPIN_LOCK *v36; // r13
  KIRQL v37; // al
  __int64 **v38; // rcx
  __int64 v39; // rsi
  int v41; // [rsp+28h] [rbp-41h]
  __int64 v42; // [rsp+30h] [rbp-39h]
  __int64 v43; // [rsp+38h] [rbp-31h]
  __int64 v44; // [rsp+58h] [rbp-11h]
  _QWORD v45[7]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v46; // [rsp+D8h] [rbp+6Fh] BYREF

  v5 = a5;
  v6 = 0LL;
  v10 = 0LL;
  *a5 = 0LL;
  memset(v45, 0, sizeof(v45));
  LODWORD(v45[0]) = 56;
  v45[3] = 0x100000001LL;
  v45[6] = off_1C001E040;
  v11 = *a3;
  v46 = 0LL;
  v12 = *(_QWORD *)(v11 + 8);
  v45[2] = Endpoint_EvtDestroyCallback;
  v45[4] = v12;
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int64 *))(WdfFunctions_01015 + 1656))(
          WdfDriverGlobals,
          v45,
          &v46);
  if ( v13 < 0 )
    goto LABEL_6;
  if ( a4 )
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD))(WdfFunctions_01015 + 1624))(
            WdfDriverGlobals,
            v46,
            a4,
            0LL);
  if ( v13 < 0 )
  {
LABEL_6:
    if ( v46 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  }
  else
  {
    v6 = v46;
  }
  if ( v13 < 0 )
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      2u,
      0xFu,
      (__int64)&WPP_a35b95183d654deaa1c0ec0cbc30b8e2_Traceguids,
      v13);
    goto LABEL_58;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64), __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    a2,
    UcxEndpointCreate,
    834LL,
    "drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v6,
          off_1C001E040);
  v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          a2,
          off_1C001E0B8);
  v15 = *(_QWORD *)(v14 + 24);
  v44 = v15;
  HIDWORD(v42) = HIDWORD(v15);
  WPP_RECORDER_SF_qqqq((__int64)WPP_GLOBAL_Control->DeviceExtension, v16, v17, v18, v41);
  *(_DWORD *)v10 = 1885630021;
  *(_QWORD *)(v10 + 8) = v6;
  *(_QWORD *)(v10 + 64) = *(_QWORD *)(v14 + 24);
  *(_QWORD *)(v10 + 72) = v14;
  *(_DWORD *)(v10 + 32) = *(_DWORD *)(*a3 + 4);
  *(_QWORD *)(v10 + 48) = v10 + 16;
  v19 = *a3;
  v20 = *(int *)(*a3 + 16);
  if ( (_DWORD)v20 == 3 )
  {
    if ( *(_DWORD *)(v14 + 8) >= 0x250u )
      v21 = *(unsigned __int16 *)(v19 + 24);
    else
      v21 = (*(_WORD *)(v19 + 24) & 0x7FF) * (((*(unsigned __int16 *)(v19 + 24) >> 11) & 3) + 1);
    if ( *(_DWORD *)(v14 + 236) == 1 )
      goto LABEL_17;
    if ( *(_DWORD *)(v14 + 236) != 2 )
    {
      if ( *(_DWORD *)(v14 + 236) != 3 )
      {
LABEL_17:
        v22 = v21 << 8;
        goto LABEL_18;
      }
      if ( *(char *)(v19 + 30) >= 0 )
        v21 = *(unsigned __int16 *)(v19 + 31);
      else
        v21 = *(_DWORD *)(v19 + 133);
    }
    v22 = v21 << 10;
  }
  else
  {
    v25 = *(int *)(v14 + 236);
    v22 = *((_DWORD *)*(&g_EndpointMaximumTransferSizeTable + v25) + v20);
    if ( (_DWORD)v20 == 1 && (unsigned int)v25 <= 1 && g_Allow64KLowOrFullSpeedControlTransfersFlag )
      v22 = 0x10000;
  }
LABEL_18:
  *(_DWORD *)(v10 + 36) = v22;
  v23 = (_OWORD *)*a3;
  *(_OWORD *)(v10 + 96) = *(_OWORD *)(*a3 + 48);
  *(_OWORD *)(v10 + 112) = v23[4];
  *(_OWORD *)(v10 + 128) = v23[5];
  *(_OWORD *)(v10 + 144) = v23[6];
  *(_OWORD *)(v10 + 160) = v23[7];
  if ( *(_BYTE *)(*a3 + 128) == 1 )
  {
    v24 = StateMachineEngine_Init(
            *(_QWORD *)(v10 + 64),
            v10 + 272,
            v6,
            v10,
            19,
            &UcxEndpointStateTable,
            Etw_UcxEndpointStateMachineEvent,
            Etw_UcxEndpointStateMachineTransition);
    v13 = v24;
    if ( v24 < 0 )
    {
      LODWORD(v43) = v24;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        2u,
        0x11u,
        (__int64)&WPP_a35b95183d654deaa1c0ec0cbc30b8e2_Traceguids,
        v10,
        v43);
      v5 = a5;
      goto LABEL_58;
    }
    *(_BYTE *)(v10 + 661) |= 1u;
    *(_BYTE *)(v10 + 739) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v6,
      UcxEndpointCreate,
      891LL,
      "drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
  }
  else
  {
    *(_BYTE *)(v10 + 739) = 0;
  }
  if ( *(_DWORD *)(*a3 + 4) == 2 )
  {
    *(_QWORD *)(v14 + 216) = v10;
    *(_QWORD *)(v14 + 224) = v10 + 16;
  }
  v26 = *(_DWORD *)(*a3 + 16);
  *(_DWORD *)(v10 + 28) = v26;
  v27 = *a3;
  *(_DWORD *)(v10 + 732) = *(_DWORD *)(*a3 + 20);
  *(_WORD *)(v10 + 736) = *(_WORD *)(v27 + 24);
  *(_BYTE *)(v10 + 738) = *(_BYTE *)(v27 + 26);
  if ( v26 != 1 )
    *(_BYTE *)(v10 + 25) = *(_BYTE *)(v10 + 734) >> 7;
  v28 = v26;
  if ( v26 == 3 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v10 + 72) + 236LL) <= 1u )
    {
      *(_DWORD *)(v10 + 40) = 255;
      *(_DWORD *)(v10 + 44) = 8;
    }
    else
    {
      v29 = *(_BYTE *)(v10 + 738) - 1;
      *(_DWORD *)(v10 + 40) = 1024;
      *(_DWORD *)(v10 + 44) = 1 << v29;
    }
  }
  v30 = (_QWORD *)(v10 + 176);
  v31 = *(_BYTE *)(v15 + 1041);
  v32 = (__int64 *)(v10 + 256);
  if ( (unsigned int)(v28 - 3) <= 1 )
    v31 = 0;
  *(_BYTE *)(v10 + 741) = v31;
  v33 = v31;
  if ( *(_DWORD *)(v14 + 236) > 1u )
    v33 = 0;
  *(_BYTE *)(v10 + 741) = v33;
  *(_BYTE *)(v10 + 741) = *(_QWORD *)(v14 + 240) != 0LL ? v33 : 0;
  *(_QWORD *)(v10 + 200) = 0LL;
  *(_QWORD *)(v10 + 192) = 0LL;
  *(_QWORD *)(v10 + 216) = 0LL;
  *(_QWORD *)(v10 + 208) = 0LL;
  *(_QWORD *)(v10 + 184) = 0LL;
  *v30 = 0LL;
  *(_QWORD *)(v10 + 248) = 0LL;
  *(_QWORD *)(v10 + 240) = 0LL;
  *(_QWORD *)(v10 + 264) = 0LL;
  *v32 = 0LL;
  v34 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v44 + 400));
  if ( *(_BYTE *)(v14 + 372) )
  {
    v13 = -1073741667;
  }
  else
  {
    v35 = *(_QWORD *)(v14 + 80);
    *v30 = v35;
    *(_QWORD *)(v10 + 184) = v14 + 80;
    if ( *(_QWORD *)(v35 + 8) != v14 + 80 )
      __fastfail(3u);
    *(_QWORD *)(v35 + 8) = v30;
    *(_QWORD *)(v14 + 80) = v30;
    ++*(_DWORD *)(v44 + 412);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v44 + 400), v34);
  if ( v13 < 0 )
    goto LABEL_60;
  if ( *(_BYTE *)(v14 + 377) )
  {
    v36 = (KSPIN_LOCK *)(v14 + 128);
    v37 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v14 + 128));
    if ( !*v32 && !*(_QWORD *)(v10 + 264) )
    {
      v38 = *(__int64 ***)(v14 + 120);
      v39 = v14 + 112;
      *v32 = v39;
      *(_QWORD *)(v10 + 264) = v38;
      if ( *v38 != (__int64 *)v39 )
        __fastfail(3u);
      *v38 = v32;
      *(_QWORD *)(v39 + 8) = v32;
    }
    KeReleaseSpinLock(v36, v37);
  }
  v5 = a5;
LABEL_58:
  if ( v13 >= 0 )
  {
    *v5 = v6;
    *(_QWORD *)(*a3 + 40) = v6;
    *a3 = 0LL;
    goto LABEL_64;
  }
LABEL_60:
  if ( v6 )
  {
    if ( *(_BYTE *)(v10 + 739) == 1 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        v6,
        UcxEndpointCreate,
        1045LL,
        "drivers\\wdm\\usb\\usb3\\ucx\\sys\\endpoint.c");
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v6);
  }
LABEL_64:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(v42) = v13;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      2u,
      0x12u,
      (__int64)&WPP_a35b95183d654deaa1c0ec0cbc30b8e2_Traceguids,
      v42);
  }
  return (unsigned int)v13;
}
