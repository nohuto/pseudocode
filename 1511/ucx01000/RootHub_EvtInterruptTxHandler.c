/*
 * XREFs of RootHub_EvtInterruptTxHandler @ 0x1C00042F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001268 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000268C (WPP_RECORDER_SF_qd.c)
 *     StateMachineEngine_EventAdd @ 0x1C00122B0 (StateMachineEngine_EventAdd.c)
 *     __security_check_cookie @ 0x1C001A200 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A9C0 (memset.c)
 */

void __fastcall RootHub_EvtInterruptTxHandler(__int64 a1, __int64 a2)
{
  char v3; // r15
  char v4; // r14
  int v5; // edi
  __int64 v6; // rbx
  __int64 v7; // rbp
  KIRQL v8; // r13
  __int64 v9; // rbx
  int v10; // ebp
  KIRQL v11; // al
  KSPIN_LOCK *v12; // rcx
  __int64 v13; // rbx
  int v14; // esi
  KIRQL v15; // al
  KSPIN_LOCK *v16; // rcx
  _QWORD v17[5]; // [rsp+40h] [rbp-68h] BYREF

  v3 = 1;
  v4 = 0;
  v5 = 0;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C001F098);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(v6 + 16),
         off_1C001F048);
  memset(v17, 0, sizeof(v17));
  LOWORD(v17[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    a2,
    v17);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 24));
  *(_BYTE *)(v6 + 64) = 0;
  if ( *(int *)(v17[1] + 16LL) < 0 && *(_WORD *)(v6 + 32) == *(_WORD *)(v6 + 34) )
  {
    v3 = 0;
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64)))(WdfFunctions_01015
                                                                                                  + 3144))(
           WdfDriverGlobals,
           a2,
           RootHub_EvtInterruptTxCancel);
    if ( v5 < 0 )
      v4 = 1;
    else
      *(_QWORD *)(v6 + 72) = a2;
  }
  else
  {
    *(_WORD *)(v6 + 34) = *(_WORD *)(v6 + 32);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 24), v8);
  if ( v4 )
  {
LABEL_16:
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      0x2Du,
      (__int64)&WPP_8094c23ef757c1e7243f729142851715_Traceguids,
      a2,
      v5);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
      WdfDriverGlobals,
      a2,
      (unsigned int)v5);
    return;
  }
  if ( !v3 )
    return;
  v9 = *(_QWORD *)(v7 + 176);
  _InterlockedIncrement((volatile signed __int32 *)(v9 + 908));
  if ( *(_BYTE *)(v9 + 912) )
  {
    v10 = *(_DWORD *)(v9 + 904);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 908), 0xFFFFFFFF) == 1 )
    {
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 896));
      v12 = (KSPIN_LOCK *)(v9 + 896);
      if ( *(_BYTE *)(v9 + 913) || v10 != *(_DWORD *)(v9 + 904) )
      {
        KeReleaseSpinLock(v12, v11);
      }
      else
      {
        *(_BYTE *)(v9 + 913) = 1;
        KeReleaseSpinLock(v12, v11);
        StateMachineEngine_EventAdd(v9 + 416, 3957588017LL);
      }
    }
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      3u,
      0x2Cu,
      (__int64)&WPP_8094c23ef757c1e7243f729142851715_Traceguids);
    v5 = -1073741810;
    goto LABEL_16;
  }
  (*(void (__fastcall **)(_QWORD, __int64))(v7 + 88))(*(_QWORD *)(v7 + 8), a2);
  v13 = *(_QWORD *)(v7 + 176);
  v14 = *(_DWORD *)(v13 + 904);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 908), 0xFFFFFFFF) == 1 )
  {
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 896));
    v16 = (KSPIN_LOCK *)(v13 + 896);
    if ( *(_BYTE *)(v13 + 913) || v14 != *(_DWORD *)(v13 + 904) )
    {
      KeReleaseSpinLock(v16, v15);
    }
    else
    {
      *(_BYTE *)(v13 + 913) = 1;
      KeReleaseSpinLock(v16, v15);
      StateMachineEngine_EventAdd(v13 + 416, 3957588017LL);
    }
  }
}
