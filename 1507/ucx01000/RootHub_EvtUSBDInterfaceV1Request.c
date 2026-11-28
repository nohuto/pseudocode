/*
 * XREFs of RootHub_EvtUSBDInterfaceV1Request @ 0x1C00063C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     Ucx_FailDueToVerifierSetting @ 0x1C000214C (Ucx_FailDueToVerifierSetting.c)
 *     WPP_RECORDER_SF_dd @ 0x1C000231C (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C0002438 (WPP_RECORDER_SF_ddd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002830 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000294C (WPP_RECORDER_SF_qqd.c)
 *     UsbDevice_EnableInvalidHandleTracking @ 0x1C0007AEC (UsbDevice_EnableInvalidHandleTracking.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A340 (memset.c)
 */

__int64 __fastcall RootHub_EvtUSBDInterfaceV1Request(__int64 a1, __int64 a2, unsigned __int16 *a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v7; // r8
  signed int v8; // ebx
  unsigned __int16 v9; // ax
  _QWORD *v10; // r14
  unsigned __int16 v11; // r9
  unsigned int v12; // ebx
  int v13; // eax
  _QWORD *v14; // rax
  void *v15; // r9
  __int64 v16; // r9
  KIRQL v17; // al
  _QWORD *v18; // r8
  char *v19; // rcx
  int v21; // [rsp+20h] [rbp-60h]
  __int64 v22; // [rsp+28h] [rbp-58h]
  _QWORD v23[8]; // [rsp+40h] [rbp-40h] BYREF
  void *v24; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v25; // [rsp+C8h] [rbp+48h] BYREF

  v4 = a4;
  v25 = 0LL;
  if ( !a4 )
    v4 = *(_QWORD *)(*(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                 + 1616))(
                                   WdfDriverGlobals,
                                   a1,
                                   off_1C001E228)
                               + 8)
                   + 8LL);
  if ( *a3 != 152 )
  {
    WPP_RECORDER_SF_dd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0x4Bu,
      (__int64)&WPP_16e80cca3d0e2cd3a00bf5ecbfc7a8fe_Traceguids,
      152,
      *a3);
    v8 = -1073741789;
    goto LABEL_26;
  }
  v9 = a3[1];
  if ( v9 != 1538 )
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0x4Cu,
      (__int64)&WPP_16e80cca3d0e2cd3a00bf5ecbfc7a8fe_Traceguids,
      v9);
    v8 = -1073741637;
    goto LABEL_26;
  }
  v10 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                    WdfDriverGlobals,
                    v4,
                    off_1C001E0B8);
  if ( !*((_QWORD *)a3 + 6) )
  {
    v11 = 77;
LABEL_9:
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      v11,
      (__int64)&WPP_16e80cca3d0e2cd3a00bf5ecbfc7a8fe_Traceguids,
      a3,
      v4);
    v8 = -1073741811;
    goto LABEL_26;
  }
  v12 = *((_DWORD *)a3 + 14);
  if ( !v12 )
  {
    v11 = 78;
    goto LABEL_9;
  }
  memset(v23, 0, 0x38uLL);
  LODWORD(v23[0]) = 56;
  v23[3] = 0x100000001LL;
  v23[4] = v4;
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, _QWORD, __int64, __int64 *, void **))(WdfFunctions_01015 + 1536))(
          WdfDriverGlobals,
          v23,
          (unsigned int)ExDefaultNonPagedPoolType,
          v12,
          128LL,
          &v25,
          &v24);
  v8 = v13;
  if ( v13 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v25,
      RootHub_USBDInterfaceV1Unregister,
      3226LL,
      "drivers\\wdm\\usb\\usb3\\ucx\\sys\\roothub.c");
    memset(v24, 0, 0x80uLL);
    *(_DWORD *)v24 = 1751401557;
    *((_QWORD *)v24 + 1) = *((_QWORD *)a3 + 6);
    *((_DWORD *)v24 + 4) = *((_DWORD *)a3 + 14);
    *((_DWORD *)v24 + 1) = *((_DWORD *)a3 + 8);
    *((_QWORD *)v24 + 3) = *((_QWORD *)a3 + 8);
    *((_QWORD *)v24 + 4) = v10;
    *((_QWORD *)v24 + 5) = v25;
    *((_QWORD *)v24 + 6) = a1;
    KeInitializeSpinLock((PKSPIN_LOCK)v24 + 12);
    v14 = (char *)v24 + 104;
    *((_QWORD *)v24 + 14) = (char *)v24 + 104;
    *v14 = v14;
    if ( *((_DWORD *)a3 + 18) )
    {
      *((_BYTE *)v24 + 122) = 1;
      *((_DWORD *)v24 + 18) = *((_DWORD *)a3 + 19);
      *((_DWORD *)v24 + 19) = *((_DWORD *)a3 + 20);
      *((_DWORD *)v24 + 20) = *((_DWORD *)a3 + 21);
      *((_DWORD *)v24 + 21) = *((_DWORD *)a3 + 22);
      *((_DWORD *)v24 + 22) = *((_DWORD *)a3 + 23);
    }
    v15 = v24;
    if ( *((_BYTE *)v24 + 122) || *(_BYTE *)(v10[3] + 921LL) )
    {
      *((_BYTE *)v24 + 123) = 1;
      v15 = v24;
    }
    if ( *((_BYTE *)v15 + 122) )
    {
      UsbDevice_EnableInvalidHandleTracking(v10);
      v15 = v24;
    }
    if ( Ucx_FailDueToVerifierSetting(*((_DWORD *)v15 + 18)) )
    {
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      v8 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
      LODWORD(v22) = v8;
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        9u,
        0x50u,
        (__int64)&WPP_16e80cca3d0e2cd3a00bf5ecbfc7a8fe_Traceguids,
        v22);
    }
    else
    {
      *((_QWORD *)a3 + 1) = 0LL;
      *((_QWORD *)a3 + 2) = guard_check_icall_nop;
      *((_QWORD *)a3 + 5) = v16;
      *((_QWORD *)a3 + 3) = guard_check_icall_nop;
      *((_QWORD *)a3 + 14) = Xrb_Allocate;
      *((_QWORD *)a3 + 15) = Xrb_IsochAllocate;
      *((_QWORD *)a3 + 16) = Xrb_SelectConfigAllocateAndBuild;
      *((_QWORD *)a3 + 17) = Xrb_SelectInterfaceAllocateAndBuild;
      *((_QWORD *)a3 + 18) = Xrb_Free;
      *((_QWORD *)a3 + 13) = RootHub_USBDInterfaceV1Unregister;
      ObfReferenceObjectWithTag(*(PVOID *)(v16 + 8), (ULONG)RootHub_USBDInterfaceV1Unregister);
      v17 = KeAcquireSpinLockRaiseToDpc(v10 + 51);
      v18 = (_QWORD *)v10[53];
      v19 = (char *)v24 + 56;
      *((_QWORD *)v24 + 7) = v10 + 52;
      *((_QWORD *)v19 + 1) = v18;
      if ( (_QWORD *)*v18 != v10 + 52 )
        __fastfail(3u);
      *v18 = v19;
      v10[53] = v19;
      KeReleaseSpinLock(v10 + 51, v17);
      _InterlockedIncrement((volatile signed __int32 *)(v10[3] + 1056LL));
      v8 = 0;
    }
  }
  else
  {
    WPP_RECORDER_SF_qqd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0x4Fu,
      (__int64)&WPP_16e80cca3d0e2cd3a00bf5ecbfc7a8fe_Traceguids,
      a3,
      v4,
      v13);
  }
LABEL_26:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_ddd((__int64)WPP_GLOBAL_Control->DeviceExtension, *a3, v7, 0x51u, v21);
  if ( v8 < 0 && v25 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v25,
      RootHub_USBDInterfaceV1Unregister,
      3309LL,
      "drivers\\wdm\\usb\\usb3\\ucx\\sys\\roothub.c");
  }
  return (unsigned int)v8;
}
