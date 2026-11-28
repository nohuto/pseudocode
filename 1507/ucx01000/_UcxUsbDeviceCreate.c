/*
 * XREFs of _UcxUsbDeviceCreate @ 0x1C0007DD0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000270C (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002830 (WPP_RECORDER_SF_qq.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A340 (memset.c)
 */

__int64 __fastcall UcxUsbDeviceCreate(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4, __int64 *a5)
{
  __int64 *v5; // r12
  _QWORD *v8; // rsi
  __int64 v10; // r13
  __int64 v11; // rax
  int v12; // ebx
  __int64 v13; // rdi
  __int64 v14; // r12
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 *v18; // rdx
  __int64 v19; // rcx
  __int64 v21; // [rsp+28h] [rbp-49h]
  __int64 v22; // [rsp+40h] [rbp-31h]
  _QWORD v23[14]; // [rsp+50h] [rbp-21h] BYREF
  KIRQL NewIrql; // [rsp+E0h] [rbp+6Fh]
  __int64 v25; // [rsp+E8h] [rbp+77h] BYREF

  v5 = a5;
  v8 = 0LL;
  *a5 = 0LL;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          *(_QWORD *)(*a3 + 8),
          off_1C001E0B8);
  v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          a2,
          off_1C001E138);
  memset(v23, 0, 0x38uLL);
  v23[3] = 0x100000001LL;
  v23[2] = UsbDevice_EvtDestroyCallback;
  v11 = *a3;
  LODWORD(v23[0]) = 56;
  v23[6] = off_1C001E0B8;
  if ( a4 )
  {
    a4[4] = *(_QWORD *)(v11 + 8);
    v8 = v23;
  }
  else
  {
    v23[4] = *(_QWORD *)(v11 + 8);
    a4 = v23;
  }
  v25 = 0LL;
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int64 *))(WdfFunctions_01015 + 1656))(
          WdfDriverGlobals,
          a4,
          &v25);
  if ( v12 < 0 )
    goto LABEL_9;
  if ( v8 )
    v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD))(WdfFunctions_01015 + 1624))(
            WdfDriverGlobals,
            v25,
            v8,
            0LL);
  if ( v12 < 0 )
  {
LABEL_9:
    if ( v25 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    v13 = 0LL;
  }
  else
  {
    v13 = v25;
  }
  if ( v12 >= 0 )
  {
    v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v13,
            off_1C001E0B8);
    *(_DWORD *)v14 = 1769366852;
    *(_QWORD *)(v14 + 16) = v13;
    *(_QWORD *)(v14 + 24) = v22;
    v15 = *(_QWORD *)(*a3 + 8);
    *(_QWORD *)(v14 + 32) = v15;
    *(_QWORD *)(v14 + 40) = *(_QWORD *)(*a3 + 80);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(int, int, int, int, __int64), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v15,
      UcxUsbDeviceCreate,
      803LL,
      "drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
    *(_BYTE *)(v14 + 372) = 0;
    *(_WORD *)(v14 + 374) = 256;
    *(_BYTE *)(v14 + 376) = 1;
    v16 = *a3;
    *(_OWORD *)(v14 + 232) = *(_OWORD *)(*a3 + 24);
    *(_OWORD *)(v14 + 248) = *(_OWORD *)(v16 + 40);
    *(_OWORD *)(v14 + 264) = *(_OWORD *)(v16 + 56);
    *(_QWORD *)(v14 + 280) = *(_QWORD *)(v16 + 72);
    v17 = *a3;
    *(_OWORD *)(v14 + 136) = *(_OWORD *)(*a3 + 88);
    *(_OWORD *)(v14 + 152) = *(_OWORD *)(v17 + 104);
    *(_OWORD *)(v14 + 168) = *(_OWORD *)(v17 + 120);
    *(_OWORD *)(v14 + 184) = *(_OWORD *)(v17 + 136);
    *(_OWORD *)(v14 + 200) = *(_OWORD *)(v17 + 152);
    *(_QWORD *)(v14 + 88) = v14 + 80;
    *(_QWORD *)(v14 + 80) = v14 + 80;
    *(_QWORD *)(v14 + 104) = v14 + 96;
    *(_QWORD *)(v14 + 96) = v14 + 96;
    *(_QWORD *)(v14 + 56) = v14 + 48;
    *(_QWORD *)(v14 + 48) = v14 + 48;
    *(_QWORD *)(v14 + 72) = 0LL;
    *(_QWORD *)(v14 + 64) = 0LL;
    KeInitializeSpinLock((PKSPIN_LOCK)(v14 + 320));
    KeInitializeSpinLock((PKSPIN_LOCK)(v14 + 408));
    *(_QWORD *)(v14 + 424) = v14 + 416;
    *(_QWORD *)(v14 + 416) = v14 + 416;
    KeInitializeSpinLock((PKSPIN_LOCK)(v14 + 128));
    *(_QWORD *)(v14 + 120) = v14 + 112;
    *(_QWORD *)(v14 + 112) = v14 + 112;
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v22 + 400));
    if ( *(_BYTE *)(v10 + 372) )
    {
      v12 = -1073741810;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        5u,
        0xEu,
        (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids,
        *(_QWORD *)(v10 + 16),
        -1073741810);
    }
    else
    {
      v18 = *(__int64 **)(v10 + 56);
      v19 = v14 + 64;
      *(_QWORD *)(v14 + 64) = v10 + 48;
      *(_QWORD *)(v14 + 72) = v18;
      if ( *v18 != v10 + 48 )
        __fastfail(3u);
      *v18 = v19;
      *(_QWORD *)(v10 + 56) = v19;
      ++*(_DWORD *)(v22 + 408);
      *(_BYTE *)(v14 + 375) = *(_BYTE *)(v10 + 375);
      *(_BYTE *)(v14 + 376) = *(_BYTE *)(v10 + 375);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v22 + 400), NewIrql);
    if ( v12 < 0 )
      goto LABEL_23;
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      5u,
      0xFu,
      (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids,
      v13,
      v14);
    v5 = a5;
  }
  else
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0xDu,
      (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids,
      v12);
  }
  if ( v12 >= 0 )
  {
    *v5 = v13;
    *(_QWORD *)(*a3 + 16) = v13;
    *a3 = 0LL;
    goto LABEL_25;
  }
LABEL_23:
  if ( v13 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v13);
LABEL_25:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(v21) = v12;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x10u,
      (__int64)&WPP_ca3569ab30c1f6102bd0a7ec46f521c0_Traceguids,
      v21);
  }
  return (unsigned int)v12;
}
