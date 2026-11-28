/*
 * XREFs of _UcxUsbDeviceCreate @ 0x1C0007CB0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000269C (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00027C0 (WPP_RECORDER_SF_qq.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A440 (memset.c)
 */

__int64 __fastcall UcxUsbDeviceCreate(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4, __int64 *a5)
{
  __int64 *v5; // r13
  PWDF_DRIVER_GLOBALS v7; // rcx
  __int64 v10; // rax
  _QWORD *v11; // rbx
  int v12; // edi
  __int64 v13; // rsi
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  bool v19; // zf
  __int64 v20; // rax
  _QWORD *v21; // r13
  __int64 v22; // r8
  _QWORD *v23; // rcx
  __int64 v25; // [rsp+28h] [rbp-49h]
  __int64 v26; // [rsp+40h] [rbp-31h]
  __int64 v27; // [rsp+48h] [rbp-29h]
  _QWORD v28[14]; // [rsp+50h] [rbp-21h] BYREF
  KIRQL NewIrql; // [rsp+E0h] [rbp+6Fh]
  __int64 v30; // [rsp+E8h] [rbp+77h] BYREF

  v5 = a5;
  v7 = WdfDriverGlobals;
  *a5 = 0LL;
  v27 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
          v7,
          *(_QWORD *)(*a3 + 8),
          off_1C001E0C8);
  v26 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          a2,
          off_1C001E070);
  memset(v28, 0, 0x38uLL);
  v28[3] = 0x100000001LL;
  v28[2] = UsbDevice_EvtDestroyCallback;
  v10 = *a3;
  LODWORD(v28[0]) = 56;
  v28[6] = off_1C001E0C8;
  if ( a4 )
  {
    a4[4] = *(_QWORD *)(v10 + 8);
    v11 = v28;
  }
  else
  {
    v28[4] = *(_QWORD *)(v10 + 8);
    a4 = v28;
    v11 = 0LL;
  }
  v30 = 0LL;
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int64 *))(WdfFunctions_01015 + 1656))(
          WdfDriverGlobals,
          a4,
          &v30);
  if ( v12 < 0 )
    goto LABEL_9;
  if ( v11 )
    v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD))(WdfFunctions_01015 + 1624))(
            WdfDriverGlobals,
            v30,
            v11,
            0LL);
  if ( v12 < 0 )
  {
LABEL_9:
    if ( v30 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    v13 = 0LL;
  }
  else
  {
    v13 = v30;
  }
  if ( v12 >= 0 )
  {
    v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v13,
            off_1C001E0C8);
    *(_DWORD *)v14 = 1769366852;
    *(_QWORD *)(v14 + 16) = v13;
    *(_QWORD *)(v14 + 24) = v26;
    v15 = *(_QWORD *)(*a3 + 8);
    *(_QWORD *)(v14 + 32) = v15;
    v16 = WdfFunctions_01015;
    *(_QWORD *)(v14 + 40) = *(_QWORD *)(*a3 + 80);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(int, int, int, int, __int64), __int64, const char *))(v16 + 1640))(
      WdfDriverGlobals,
      v15,
      UcxUsbDeviceCreate,
      816LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\usbdevice.c");
    *(_BYTE *)(v14 + 388) = 0;
    *(_WORD *)(v14 + 390) = 256;
    *(_BYTE *)(v14 + 392) = 1;
    v17 = *a3;
    *(_OWORD *)(v14 + 248) = *(_OWORD *)(*a3 + 24);
    *(_OWORD *)(v14 + 264) = *(_OWORD *)(v17 + 40);
    *(_OWORD *)(v14 + 280) = *(_OWORD *)(v17 + 56);
    *(_QWORD *)(v14 + 296) = *(_QWORD *)(v17 + 72);
    v18 = *a3;
    v19 = *(_DWORD *)(*a3 + 88) == 96;
    *(_OWORD *)(v14 + 136) = *(_OWORD *)(*a3 + 88);
    *(_OWORD *)(v14 + 152) = *(_OWORD *)(v18 + 104);
    *(_OWORD *)(v14 + 168) = *(_OWORD *)(v18 + 120);
    *(_OWORD *)(v14 + 184) = *(_OWORD *)(v18 + 136);
    *(_OWORD *)(v14 + 200) = *(_OWORD *)(v18 + 152);
    if ( v19 )
    {
      *(_OWORD *)(v14 + 216) = *(_OWORD *)(v18 + 168);
    }
    else
    {
      *(_QWORD *)(v14 + 216) = 0LL;
      *(_QWORD *)(v14 + 224) = 0LL;
    }
    v20 = *a3;
    v21 = (_QWORD *)(v14 + 64);
    *(_OWORD *)(v14 + 136) = *(_OWORD *)(*a3 + 88);
    *(_OWORD *)(v14 + 152) = *(_OWORD *)(v20 + 104);
    *(_OWORD *)(v14 + 168) = *(_OWORD *)(v20 + 120);
    *(_OWORD *)(v14 + 184) = *(_OWORD *)(v20 + 136);
    *(_OWORD *)(v14 + 200) = *(_OWORD *)(v20 + 152);
    *(_QWORD *)(v14 + 88) = v14 + 80;
    *(_QWORD *)(v14 + 80) = v14 + 80;
    *(_QWORD *)(v14 + 104) = v14 + 96;
    *(_QWORD *)(v14 + 96) = v14 + 96;
    *(_QWORD *)(v14 + 56) = v14 + 48;
    *(_QWORD *)(v14 + 48) = v14 + 48;
    *(_QWORD *)(v14 + 72) = 0LL;
    *(_QWORD *)(v14 + 64) = 0LL;
    KeInitializeSpinLock((PKSPIN_LOCK)(v14 + 336));
    KeInitializeSpinLock((PKSPIN_LOCK)(v14 + 424));
    *(_QWORD *)(v14 + 440) = v14 + 432;
    *(_QWORD *)(v14 + 432) = v14 + 432;
    KeInitializeSpinLock((PKSPIN_LOCK)(v14 + 128));
    *(_QWORD *)(v14 + 120) = v14 + 112;
    *(_QWORD *)(v14 + 112) = v14 + 112;
    NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v26 + 400));
    if ( *(_BYTE *)(v27 + 388) )
    {
      v12 = -1073741810;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        5u,
        0xEu,
        (__int64)&WPP_ca601bf506cb3b5b3e65ba7d761adedc_Traceguids,
        *(_QWORD *)(v27 + 16),
        -1073741810);
      v22 = v26;
    }
    else
    {
      v23 = *(_QWORD **)(v27 + 56);
      if ( *v23 != v27 + 48 )
        __fastfail(3u);
      v22 = v26;
      *v21 = v27 + 48;
      *(_QWORD *)(v14 + 72) = v23;
      *v23 = v21;
      *(_QWORD *)(v27 + 56) = v21;
      ++*(_DWORD *)(v26 + 408);
      *(_BYTE *)(v14 + 391) = *(_BYTE *)(v27 + 391);
      *(_BYTE *)(v14 + 392) = *(_BYTE *)(v27 + 391);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v22 + 400), NewIrql);
    if ( v12 < 0 )
      goto LABEL_26;
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      5u,
      0xFu,
      (__int64)&WPP_ca601bf506cb3b5b3e65ba7d761adedc_Traceguids,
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
      (__int64)&WPP_ca601bf506cb3b5b3e65ba7d761adedc_Traceguids,
      v12);
  }
  if ( v12 >= 0 )
  {
    *v5 = v13;
    *(_QWORD *)(*a3 + 16) = v13;
    *a3 = 0LL;
    goto LABEL_28;
  }
LABEL_26:
  if ( v13 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v13);
LABEL_28:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(v25) = v12;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x10u,
      (__int64)&WPP_ca601bf506cb3b5b3e65ba7d761adedc_Traceguids,
      v25);
  }
  return (unsigned int)v12;
}
