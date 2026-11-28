/*
 * XREFs of _UcxEndpointCreate @ 0x1C000BBA0
 * Callers:
 *     RootHub_AddEndpoint @ 0x1C0003788 (RootHub_AddEndpoint.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000268C (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qqqq @ 0x1C000B354 (WPP_RECORDER_SF_qqqq.c)
 *     StateMachineEngine_Init @ 0x1C001281C (StateMachineEngine_Init.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A9C0 (memset.c)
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
  __int64 v26; // rax
  int v27; // edx
  __int64 v28; // rcx
  int v29; // r8d
  char v30; // cl
  _QWORD *v31; // r13
  char v32; // dl
  __int64 *v33; // r15
  char v34; // r8
  KIRQL v35; // al
  __int64 v36; // r8
  KSPIN_LOCK *v37; // r13
  KIRQL v38; // al
  __int64 **v39; // rcx
  __int64 v40; // rsi
  int v42; // [rsp+28h] [rbp-41h]
  __int64 v43; // [rsp+30h] [rbp-39h]
  __int64 v44; // [rsp+38h] [rbp-31h]
  __int64 v45; // [rsp+58h] [rbp-11h]
  _QWORD v46[7]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v47; // [rsp+D8h] [rbp+6Fh] BYREF

  v5 = a5;
  v6 = 0LL;
  v10 = 0LL;
  *a5 = 0LL;
  memset(v46, 0, sizeof(v46));
  LODWORD(v46[0]) = 56;
  v46[3] = 0x100000001LL;
  v46[6] = off_1C001F070;
  v11 = *a3;
  v47 = 0LL;
  v12 = *(_QWORD *)(v11 + 8);
  v46[2] = Endpoint_EvtDestroyCallback;
  v46[4] = v12;
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int64 *))(WdfFunctions_01015 + 1656))(
          WdfDriverGlobals,
          v46,
          &v47);
  if ( v13 < 0 )
    goto LABEL_6;
  if ( a4 )
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD))(WdfFunctions_01015 + 1624))(
            WdfDriverGlobals,
            v47,
            a4,
            0LL);
  if ( v13 < 0 )
  {
LABEL_6:
    if ( v47 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  }
  else
  {
    v6 = v47;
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
          off_1C001F070);
  v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          a2,
          off_1C001F0E8);
  v15 = *(_QWORD *)(v14 + 24);
  v45 = v15;
  HIDWORD(v43) = HIDWORD(v15);
  WPP_RECORDER_SF_qqqq((__int64)WPP_GLOBAL_Control->DeviceExtension, v16, v17, v18, v42);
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
    if ( *(_DWORD *)(v14 + 252) == 1 )
      goto LABEL_17;
    if ( *(_DWORD *)(v14 + 252) != 2 )
    {
      if ( *(_DWORD *)(v14 + 252) != 3 )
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
    v25 = *(int *)(v14 + 252);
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
      LODWORD(v44) = v24;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        2u,
        0x11u,
        (__int64)&WPP_a35b95183d654deaa1c0ec0cbc30b8e2_Traceguids,
        v10,
        v44);
      v5 = a5;
      goto LABEL_58;
    }
    v26 = WdfFunctions_01015;
    *(_BYTE *)(v10 + 661) |= 1u;
    *(_BYTE *)(v10 + 739) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64), __int64, const char *))(v26 + 1640))(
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
    *(_QWORD *)(v14 + 232) = v10;
    *(_QWORD *)(v14 + 240) = v10 + 16;
  }
  v27 = *(_DWORD *)(*a3 + 16);
  *(_DWORD *)(v10 + 28) = v27;
  v28 = *a3;
  *(_DWORD *)(v10 + 732) = *(_DWORD *)(*a3 + 20);
  *(_WORD *)(v10 + 736) = *(_WORD *)(v28 + 24);
  *(_BYTE *)(v10 + 738) = *(_BYTE *)(v28 + 26);
  if ( v27 != 1 )
    *(_BYTE *)(v10 + 25) = *(_BYTE *)(v10 + 734) >> 7;
  v29 = v27;
  if ( v27 == 3 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v10 + 72) + 252LL) <= 1u )
    {
      *(_DWORD *)(v10 + 40) = 255;
      *(_DWORD *)(v10 + 44) = 8;
    }
    else
    {
      v30 = *(_BYTE *)(v10 + 738) - 1;
      *(_DWORD *)(v10 + 40) = 1024;
      *(_DWORD *)(v10 + 44) = 1 << v30;
    }
  }
  v31 = (_QWORD *)(v10 + 176);
  v32 = *(_BYTE *)(v15 + 1041);
  v33 = (__int64 *)(v10 + 256);
  if ( (unsigned int)(v29 - 3) <= 1 )
    v32 = 0;
  *(_BYTE *)(v10 + 741) = v32;
  v34 = v32;
  if ( *(_DWORD *)(v14 + 252) > 1u )
    v34 = 0;
  *(_BYTE *)(v10 + 741) = v34;
  *(_BYTE *)(v10 + 741) = *(_QWORD *)(v14 + 256) != 0LL ? v34 : 0;
  *(_QWORD *)(v10 + 200) = 0LL;
  *(_QWORD *)(v10 + 192) = 0LL;
  *(_QWORD *)(v10 + 216) = 0LL;
  *(_QWORD *)(v10 + 208) = 0LL;
  *(_QWORD *)(v10 + 184) = 0LL;
  *v31 = 0LL;
  *(_QWORD *)(v10 + 248) = 0LL;
  *(_QWORD *)(v10 + 240) = 0LL;
  *(_QWORD *)(v10 + 264) = 0LL;
  *v33 = 0LL;
  v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v45 + 400));
  if ( *(_BYTE *)(v14 + 388) )
  {
    v13 = -1073741667;
  }
  else
  {
    v36 = *(_QWORD *)(v14 + 80);
    *v31 = v36;
    *(_QWORD *)(v10 + 184) = v14 + 80;
    if ( *(_QWORD *)(v36 + 8) != v14 + 80 )
      __fastfail(3u);
    *(_QWORD *)(v36 + 8) = v31;
    *(_QWORD *)(v14 + 80) = v31;
    ++*(_DWORD *)(v45 + 412);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v45 + 400), v35);
  if ( v13 < 0 )
    goto LABEL_60;
  if ( *(_BYTE *)(v14 + 393) )
  {
    v37 = (KSPIN_LOCK *)(v14 + 128);
    v38 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v14 + 128));
    if ( !*v33 && !*(_QWORD *)(v10 + 264) )
    {
      v39 = *(__int64 ***)(v14 + 120);
      v40 = v14 + 112;
      *v33 = v40;
      *(_QWORD *)(v10 + 264) = v39;
      if ( *v39 != (__int64 *)v40 )
        __fastfail(3u);
      *v39 = v33;
      *(_QWORD *)(v40 + 8) = v33;
    }
    KeReleaseSpinLock(v37, v38);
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
    LODWORD(v43) = v13;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      2u,
      0x12u,
      (__int64)&WPP_a35b95183d654deaa1c0ec0cbc30b8e2_Traceguids,
      v43);
  }
  return (unsigned int)v13;
}
