/*
 * XREFs of RootHub_EvtControlTxHandler @ 0x1C0004860
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C000150C (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001608 (WPP_RECORDER_SF_q.c)
 *     StateMachineEngine_EventAdd @ 0x1C0012FA0 (StateMachineEngine_EventAdd.c)
 *     __security_check_cookie @ 0x1C001AC00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001B4C0 (memset.c)
 */

void __fastcall RootHub_EvtControlTxHandler(__int64 a1, __int64 a2)
{
  char v3; // r15
  unsigned int v4; // r13d
  __int64 v5; // r12
  _QWORD *v6; // rsi
  __int64 v7; // rdi
  int v8; // esi
  KIRQL v9; // al
  KSPIN_LOCK *v10; // rcx
  unsigned __int8 v11; // cl
  char v12; // r8
  int v13; // r12d
  KIRQL v14; // al
  KSPIN_LOCK *v15; // rcx
  _QWORD v16[5]; // [rsp+30h] [rbp-68h] BYREF

  v3 = 0;
  v4 = -1073741637;
  v5 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C0020118)
                 + 8);
  v6 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                   WdfDriverGlobals,
                   v5,
                   off_1C0020208);
  v7 = v6[22];
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 956));
  if ( *(_BYTE *)(v7 + 960) )
  {
    v8 = *(_DWORD *)(v7 + 952);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 956), 0xFFFFFFFF) == 1 )
    {
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 944));
      v10 = (KSPIN_LOCK *)(v7 + 944);
      if ( *(_BYTE *)(v7 + 961) || v8 != *(_DWORD *)(v7 + 952) )
      {
        KeReleaseSpinLock(v10, v9);
      }
      else
      {
        *(_BYTE *)(v7 + 961) = 1;
        KeReleaseSpinLock(v10, v9);
        StateMachineEngine_EventAdd(v7 + 464, 3957588017LL);
      }
    }
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      3u,
      0x2Eu,
      (__int64)&WPP_37837184d938385ca158873bac8efc53_Traceguids,
      -1073741637);
    v4 = -1073741810;
    goto LABEL_75;
  }
  memset(v16, 0, sizeof(v16));
  LOWORD(v16[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    a2,
    v16);
  v11 = *(_BYTE *)(v16[1] + 128LL);
  v12 = v11 & 3;
  if ( (v11 & 3) == 0 && (v11 & 0x60) == 0x20 && v11 < 0x80u && *(_BYTE *)(v16[1] + 129LL) == 1 )
  {
    if ( !v6[3] )
      goto LABEL_68;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        3u,
        0x2Fu,
        (__int64)&WPP_37837184d938385ca158873bac8efc53_Traceguids,
        v16[1]);
    ((void (__fastcall *)(__int64, __int64))v6[3])(v5, a2);
  }
  else if ( v12 == 3 && (v11 & 0x60) == 0x20 && v11 < 0x80u && *(_BYTE *)(v16[1] + 129LL) == 1 )
  {
    if ( !v6[4] )
      goto LABEL_68;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        3u,
        0x30u,
        (__int64)&WPP_37837184d938385ca158873bac8efc53_Traceguids,
        v16[1]);
    ((void (__fastcall *)(__int64, __int64))v6[4])(v5, a2);
  }
  else if ( v12 || (v11 & 0x60) != 0x20 || (v11 & 0x80) == 0 || *(_BYTE *)(v16[1] + 129LL) )
  {
    if ( v12 == 3 && (v11 & 0x60) == 0x20 && (v11 & 0x80) != 0 && !*(_BYTE *)(v16[1] + 129LL) )
    {
      if ( !v6[6] )
        goto LABEL_68;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          3u,
          0x32u,
          (__int64)&WPP_37837184d938385ca158873bac8efc53_Traceguids,
          v16[1]);
      ((void (__fastcall *)(__int64, __int64))v6[6])(v5, a2);
    }
    else if ( !v12 && (v11 & 0x60) == 0x20 && v11 < 0x80u && *(_BYTE *)(v16[1] + 129LL) == 3 )
    {
      if ( !v6[7] )
        goto LABEL_68;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          3u,
          0x33u,
          (__int64)&WPP_37837184d938385ca158873bac8efc53_Traceguids,
          v16[1]);
      ((void (__fastcall *)(__int64, __int64))v6[7])(v5, a2);
    }
    else if ( v12 == 3 && (v11 & 0x60) == 0x20 && v11 < 0x80u && *(_BYTE *)(v16[1] + 129LL) == 3 )
    {
      if ( !v6[8] )
        goto LABEL_68;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          3u,
          0x34u,
          (__int64)&WPP_37837184d938385ca158873bac8efc53_Traceguids,
          v16[1]);
      ((void (__fastcall *)(__int64, __int64))v6[8])(v5, a2);
    }
    else if ( ((v11 | (v11 >> 5)) & 3) == 0 && (v11 & 0x80) != 0 && *(_BYTE *)(v16[1] + 129LL) == 13 )
    {
      if ( !v6[9] )
        goto LABEL_68;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          3u,
          0x35u,
          (__int64)&WPP_37837184d938385ca158873bac8efc53_Traceguids,
          v16[1]);
      ((void (__fastcall *)(__int64, __int64))v6[9])(v5, a2);
    }
    else
    {
      if ( !v6[10] )
        goto LABEL_68;
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          3u,
          0x36u,
          (__int64)&WPP_37837184d938385ca158873bac8efc53_Traceguids,
          v16[1]);
      ((void (__fastcall *)(__int64, __int64))v6[10])(v5, a2);
    }
  }
  else
  {
    if ( !v6[5] )
      goto LABEL_68;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        3u,
        0x31u,
        (__int64)&WPP_37837184d938385ca158873bac8efc53_Traceguids,
        v16[1]);
    ((void (__fastcall *)(__int64, __int64))v6[5])(v5, a2);
  }
  v3 = 1;
LABEL_68:
  v13 = *(_DWORD *)(v7 + 952);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 956), 0xFFFFFFFF) == 1 )
  {
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 944));
    v15 = (KSPIN_LOCK *)(v7 + 944);
    if ( *(_BYTE *)(v7 + 961) || v13 != *(_DWORD *)(v7 + 952) )
    {
      KeReleaseSpinLock(v15, v14);
    }
    else
    {
      *(_BYTE *)(v7 + 961) = 1;
      KeReleaseSpinLock(v15, v14);
      StateMachineEngine_EventAdd(v7 + 464, 3957588017LL);
    }
  }
  if ( !v3 )
  {
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      3u,
      3u,
      0x37u,
      (__int64)&WPP_37837184d938385ca158873bac8efc53_Traceguids,
      a2);
LABEL_75:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(WdfDriverGlobals, a2, v4);
  }
}
