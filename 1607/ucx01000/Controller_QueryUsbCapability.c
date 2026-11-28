/*
 * XREFs of Controller_QueryUsbCapability @ 0x1C000F038
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000E440 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001268 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 *     Ucx_FailDueToVerifierSetting @ 0x1C000215C (Ucx_FailDueToVerifierSetting.c)
 *     WPP_RECORDER_SF_dq @ 0x1C00024AC (WPP_RECORDER_SF_dq.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C00028DC (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qDDDDDDDDDDD @ 0x1C000CE84 (WPP_RECORDER_SF_qDDDDDDDDDDD.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_QueryUsbCapability(__int64 a1, unsigned __int16 *a2, unsigned __int16 *a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v7; // rdi
  unsigned int v8; // ebx
  int v9; // eax
  unsigned __int16 v10; // r9
  unsigned __int8 v11; // dl
  __int64 v12; // r15
  unsigned __int16 v13; // r9
  int v14; // eax
  unsigned __int16 *v15; // rbx
  const void *v16; // r13
  unsigned __int16 v17; // r9
  unsigned __int16 v18; // r9
  unsigned int v19; // r8d
  __int64 (__fastcall *v20)(_QWORD, const void *, _QWORD, unsigned __int16 *, unsigned __int16 *); // rax
  int v21; // eax
  unsigned int v22; // ecx
  unsigned __int16 v23; // dx
  unsigned int v24; // r8d
  int v26; // [rsp+20h] [rbp-A8h]
  __int64 v27; // [rsp+28h] [rbp-A0h]
  unsigned __int16 *v28; // [rsp+30h] [rbp-98h]

  v4 = a4;
  v7 = a1;
  if ( a2[1] != 40 )
  {
    v8 = -1073741811;
    v9 = *a2;
    v10 = 49;
LABEL_3:
    v28 = a2;
    v11 = 2;
LABEL_4:
    LODWORD(v27) = v9;
    WPP_RECORDER_SF_dq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      v11,
      1u,
      v10,
      (__int64)&WPP_21e3fdf02f8236f9af12c8a43723d87c_Traceguids,
      v27,
      v28);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             v4,
             v8);
  }
  LOWORD(v9) = *a2;
  if ( *a2 != 1 )
  {
    v8 = -1073741811;
    v9 = (unsigned __int16)v9;
    v10 = 50;
    goto LABEL_3;
  }
  v12 = *((_QWORD *)a2 + 1);
  if ( !v12 )
  {
    v8 = -1073741811;
    v13 = 51;
LABEL_9:
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      v13,
      (__int64)&WPP_21e3fdf02f8236f9af12c8a43723d87c_Traceguids,
      a2);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             v4,
             v8);
  }
  v14 = *((_DWORD *)a2 + 8);
  v15 = a2 + 18;
  *((_DWORD *)a2 + 9) = 0;
  if ( v14 )
  {
    if ( !a3 )
    {
      v8 = -1073741811;
      v13 = 52;
      goto LABEL_9;
    }
  }
  else if ( a3 )
  {
    v8 = -1073741811;
    v13 = 53;
    goto LABEL_9;
  }
  v16 = a2 + 8;
  if ( RtlCompareMemory(a2 + 8, &GUID_USB_CAPABILITY_CHAINED_MDLS, 0x10uLL) == 16 )
  {
    if ( a3 )
    {
      v8 = -1073741811;
      v17 = 54;
LABEL_20:
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        1u,
        v17,
        (__int64)&WPP_21e3fdf02f8236f9af12c8a43723d87c_Traceguids,
        a2);
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
               WdfDriverGlobals,
               v4,
               v8);
    }
    if ( !*(_BYTE *)(v12 + 121) && Ucx_FailDueToVerifierSetting(*(_DWORD *)(v12 + 76)) )
    {
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      v8 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
      v18 = 55;
      v19 = 1;
LABEL_24:
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        v19,
        v18,
        (__int64)&WPP_21e3fdf02f8236f9af12c8a43723d87c_Traceguids,
        v8);
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
               WdfDriverGlobals,
               v4,
               v8);
    }
  }
  else if ( RtlCompareMemory(v16, &GUID_USB_CAPABILITY_SELECTIVE_SUSPEND, 0x10uLL) == 16 )
  {
    if ( a3 )
    {
      v8 = -1073741811;
      v17 = 56;
      goto LABEL_20;
    }
  }
  else if ( RtlCompareMemory(v16, &GUID_USB_CAPABILITY_HIGH_BANDWIDTH_ISOCH, 0x10uLL) == 16 )
  {
    if ( *((_DWORD *)a2 + 8) != 4 )
    {
      v8 = -1073741811;
      v17 = 57;
      goto LABEL_20;
    }
  }
  else if ( RtlCompareMemory(v16, &GUID_USB_CAPABILITY_STATIC_STREAMS, 0x10uLL) == 16 )
  {
    if ( *((_DWORD *)a2 + 8) != 2 )
    {
      v8 = -1073741811;
      v17 = 58;
      goto LABEL_20;
    }
    if ( Ucx_FailDueToVerifierSetting(*(_DWORD *)(v12 + 80)) )
    {
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      v8 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
      v18 = 59;
      v19 = 9;
      goto LABEL_24;
    }
  }
  else
  {
    HIDWORD(v27) = HIDWORD(a2);
    WPP_RECORDER_SF_qDDDDDDDDDDD(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      *((unsigned __int8 *)a2 + 29),
      *((unsigned __int8 *)a2 + 28),
      *((unsigned __int8 *)a2 + 27),
      v26);
    v7 = a1;
    v15 = a2 + 18;
    v4 = a4;
  }
  v20 = *(__int64 (__fastcall **)(_QWORD, const void *, _QWORD, unsigned __int16 *, unsigned __int16 *))(v7 + 56);
  if ( !v20 )
  {
    v8 = -1073741637;
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      1u,
      0x3Du,
      (__int64)&WPP_21e3fdf02f8236f9af12c8a43723d87c_Traceguids);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             v4,
             v8);
  }
  v21 = v20(*(_QWORD *)(v7 + 40), v16, *((unsigned int *)a2 + 8), a3, v15);
  v8 = v21;
  if ( v21 < 0 )
  {
    WPP_RECORDER_SF_qqd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      0x3Eu,
      (__int64)&WPP_21e3fdf02f8236f9af12c8a43723d87c_Traceguids,
      a2,
      v7,
      v21);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             v4,
             v8);
  }
  if ( RtlCompareMemory(v16, &GUID_USB_CAPABILITY_STATIC_STREAMS, 0x10uLL) == 16 )
  {
    v22 = *(_DWORD *)(v12 + 84);
    v23 = *a3;
    if ( v22 )
    {
      v24 = *(_DWORD *)(v12 + 92);
      if ( v24 )
      {
        if ( v24 < v23 )
          v23 = *(_DWORD *)(v12 + 92);
      }
      else if ( v22 == -1 )
      {
        g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
        v23 = (HIWORD(g_RandomNumberSeed) & 0x7FFFuLL) % v23 + 1;
      }
      else if ( v22 < v23 )
      {
        v23 = *(_DWORD *)(v12 + 84);
      }
      *a3 = v23;
    }
    v9 = v23;
    *(_DWORD *)(v12 + 92) = v23;
    *(_BYTE *)(v12 + 120) = 1;
    v10 = 63;
    v28 = a2;
    v11 = 4;
    goto LABEL_4;
  }
  if ( RtlCompareMemory(v16, &GUID_USB_CAPABILITY_CHAINED_MDLS, 0x10uLL) == 16 )
    *(_BYTE *)(v12 + 121) = 1;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           v4,
           v8);
}
