/*
 * XREFs of Xrb_Allocate @ 0x1C0015AF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000269C (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A440 (memset.c)
 */

__int64 __fastcall Xrb_Allocate(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r9
  int v5; // eax
  int v6; // edi
  unsigned __int16 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // xmm1_8
  _QWORD *v11; // r14
  KSPIN_LOCK *v12; // rsi
  KIRQL v13; // al
  _QWORD *v14; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // rbx
  __int64 v18; // [rsp+30h] [rbp-50h]
  _OWORD v19[4]; // [rsp+40h] [rbp-40h] BYREF
  void *v20; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v21; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v22; // [rsp+D0h] [rbp+50h] BYREF

  *a2 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  memset(v19, 0, 0x38uLL);
  v4 = *(unsigned int *)(a1 + 16);
  *((_QWORD *)&v19[1] + 1) = 0x100000001LL;
  *(_QWORD *)&v19[2] = *(_QWORD *)(a1 + 40);
  LODWORD(v19[0]) = 56;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _OWORD *, _QWORD, __int64, __int64, __int64 *, void **))(WdfFunctions_01015 + 1536))(
         WdfDriverGlobals,
         v19,
         (unsigned int)ExDefaultNonPagedPoolType,
         v4,
         232LL,
         &v21,
         &v20);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 10;
LABEL_3:
    LODWORD(v18) = v5;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      v7,
      (__int64)&WPP_9ceace3dd74633b3e6d103d455efcbe7_Traceguids,
      a1,
      v18);
    goto LABEL_12;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    v21,
    Xrb_Free,
    152LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
  memset(v20, 0, 0xE8uLL);
  *((_DWORD *)v20 + 19) = 776098392;
  *(_DWORD *)v20 = 232;
  *((_DWORD *)v20 + 1) = *(_DWORD *)(a1 + 4);
  *((_QWORD *)v20 + 3) = a1;
  *((_DWORD *)v20 + 3) = -1412628480;
  *((_DWORD *)v20 + 2) = -1430585344;
  *((_QWORD *)v20 + 4) = v21;
  if ( g_EnablePreallocatedRequestForXrbs )
  {
    v8 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
                       WdfDriverGlobals,
                       *(_QWORD *)(a1 + 48),
                       off_1C001E0F0)
                   + 8);
    v9 = *(_QWORD *)(a1 + 48);
    v19[0] = *(_OWORD *)(v8 + 120);
    v19[1] = *(_OWORD *)(v8 + 136);
    v19[2] = *(_OWORD *)(v8 + 152);
    v10 = *(_QWORD *)(v8 + 168);
    *(_QWORD *)&v19[2] = v9;
    *(_QWORD *)&v19[3] = v10;
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _OWORD *, _QWORD, __int64 *))(WdfFunctions_01015 + 1976))(
           WdfDriverGlobals,
           v19,
           0LL,
           &v22);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 11;
      goto LABEL_3;
    }
    *((_QWORD *)v20 + 5) = v22;
  }
  v11 = v20;
  if ( *(_BYTE *)(a1 + 123) )
  {
    v12 = (KSPIN_LOCK *)(a1 + 96);
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
    v14 = *(_QWORD **)(a1 + 112);
    v15 = v11 + 6;
    v16 = a1 + 104;
    if ( *v14 != v16 )
      __fastfail(3u);
    v11[7] = v14;
    *v15 = v16;
    *v14 = v15;
    *(_QWORD *)(v16 + 8) = v15;
    KeReleaseSpinLock(v12, v13);
  }
LABEL_12:
  if ( v6 < 0 )
  {
    if ( v21 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        v21,
        Xrb_Free,
        194LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    }
    if ( v22 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  }
  else
  {
    *a2 = (char *)v20 + 80;
  }
  return (unsigned int)v6;
}
