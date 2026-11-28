/*
 * XREFs of _UcxStaticStreamsCreate @ 0x1C00143E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qqq @ 0x1C00071CC (WPP_RECORDER_SF_qqq.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A440 (memset.c)
 */

__int64 __fastcall UcxStaticStreamsCreate(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // r13
  __int64 v9; // rdx
  __int64 v10; // rax
  int v11; // esi
  _QWORD *v12; // r14
  __int64 v13; // rdi
  __int64 v14; // rbx
  int v15; // ecx
  __int64 v17; // [rsp+28h] [rbp-58h]
  _QWORD v18[8]; // [rsp+40h] [rbp-40h] BYREF

  v5 = a5;
  *a5 = 0LL;
  memset(v18, 0, 0x38uLL);
  v9 = *a3;
  v18[3] = 0x100000001LL;
  v18[6] = off_1C001E1E8;
  LODWORD(v18[0]) = 56;
  v10 = *(unsigned int *)(v9 + 24);
  a5 = 0LL;
  v18[5] = 72 * v10 + 40;
  v18[4] = *(_QWORD *)(v9 + 16);
  v18[2] = StaticStreams_EvtDestroyCallback;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD **))(WdfFunctions_01015 + 1656))(
          WdfDriverGlobals,
          v18,
          &a5);
  if ( v11 < 0 )
    goto LABEL_6;
  if ( a4 )
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int64, _QWORD))(WdfFunctions_01015 + 1624))(
            WdfDriverGlobals,
            a5,
            a4,
            0LL);
  if ( v11 < 0 )
  {
LABEL_6:
    if ( a5 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    v12 = 0LL;
  }
  else
  {
    v12 = a5;
  }
  if ( v11 >= 0 )
  {
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v12,
            off_1C001E1E8);
    v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            a2,
            off_1C001E260);
    WPP_RECORDER_SF_qqq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      4u,
      0xAu,
      0x12u,
      (__int64)&WPP_95fe4e9dc37436b88d959eb16cb65906_Traceguids,
      a2,
      v12,
      v13);
    *(_DWORD *)v13 = 1836348243;
    v15 = *(_DWORD *)(*a3 + 24);
    *(_QWORD *)(v13 + 32) = v13 + 40;
    *(_DWORD *)(v13 + 4) = v15;
    *(_QWORD *)(v13 + 8) = v12;
    *(_QWORD *)(v13 + 16) = v14;
    *(_QWORD *)(v13 + 24) = *a3;
  }
  else
  {
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      0xAu,
      0x11u,
      (__int64)&WPP_95fe4e9dc37436b88d959eb16cb65906_Traceguids,
      v11);
  }
  if ( v11 >= 0 )
  {
    *v5 = v12;
    *(_QWORD *)(*a3 + 8) = v12;
    *a3 = 0LL;
  }
  else if ( v12 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v12,
      UcxStaticStreamsCreate,
      372LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\streams.c");
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v12);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LODWORD(v17) = v11;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      0xAu,
      0x13u,
      (__int64)&WPP_95fe4e9dc37436b88d959eb16cb65906_Traceguids,
      v17);
  }
  return (unsigned int)v11;
}
