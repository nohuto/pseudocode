/*
 * XREFs of _UcxUsbDeviceRemoteWakeNotification @ 0x1C0008280
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_dq @ 0x1C000251C (WPP_RECORDER_SF_dq.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000294C (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C0007200 (WPP_RECORDER_SF_qdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UcxUsbDeviceRemoteWakeNotification(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rbx
  KSPIN_LOCK *v5; // rbp
  __int64 v6; // rdx
  __int64 v7; // r8
  KIRQL v8; // r14
  _QWORD *v9; // rdi
  unsigned int v10; // r8d
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rbx
  int v14; // [rsp+20h] [rbp-28h]
  int v15; // [rsp+28h] [rbp-20h]
  int v16; // [rsp+38h] [rbp-10h]

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C001E0B8);
  v5 = (KSPIN_LOCK *)(v4 + 320);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 320));
  if ( *(_QWORD *)(v4 + 312) )
  {
    v10 = *(_DWORD *)(v4 + 296);
    v11 = 0LL;
    if ( !v10 )
    {
LABEL_10:
      v15 = a3;
      WPP_RECORDER_SF_dq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        3u,
        5u,
        0x13u,
        (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids,
        v15,
        v4);
      goto LABEL_11;
    }
    while ( 1 )
    {
      v9 = (_QWORD *)(*(_QWORD *)(v4 + 304) + 8 * ((unsigned int)v11 + 4 * v11 + 3));
      if ( *v9 )
      {
        if ( *(_DWORD *)(v9[1] + 16LL) == a3 )
          break;
      }
      v11 = (unsigned int)(v11 + 1);
      if ( (unsigned int)v11 >= v10 )
        goto LABEL_10;
    }
  }
  else
  {
    v9 = (_QWORD *)(v4 + 328);
    if ( !*(_QWORD *)(v4 + 328) )
    {
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        3u,
        5u,
        0x11u,
        (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids,
        v4);
LABEL_11:
      KeReleaseSpinLock(v5, v8);
      return;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v4 + 336) + 16LL) != a3 )
    {
      WPP_RECORDER_SF_qdd((__int64)WPP_GLOBAL_Control->DeviceExtension, v6, v7, 0x12u, v14);
      goto LABEL_11;
    }
  }
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2048))(WdfDriverGlobals, *v9);
  if ( v12 < 0 )
  {
    v16 = v12;
    WPP_RECORDER_SF_qqd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      5u,
      0x14u,
      (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids,
      v4,
      *v9,
      v16);
    goto LABEL_11;
  }
  v13 = *v9;
  *v9 = 0LL;
  v9[1] = 0LL;
  KeReleaseSpinLock(v5, v8);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(WdfDriverGlobals, v13, 0LL);
}
