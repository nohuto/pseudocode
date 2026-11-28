/*
 * XREFs of Xrb_IsochAllocate @ 0x1C0015DB0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000270C (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A340 (memset.c)
 */

__int64 __fastcall Xrb_IsochAllocate(__int64 a1, int a2, _QWORD *a3)
{
  unsigned int v3; // esi
  __int64 v6; // r9
  int v7; // eax
  int v8; // edi
  _QWORD *v9; // r15
  KIRQL v10; // al
  _QWORD *v11; // r8
  char *v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-50h]
  _QWORD v15[8]; // [rsp+40h] [rbp-40h] BYREF
  void *v16; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v17; // [rsp+C0h] [rbp+40h] BYREF

  *a3 = 0LL;
  v17 = 0LL;
  v3 = 12 * a2 + 232;
  memset(v15, 0, 0x38uLL);
  v6 = *(unsigned int *)(a1 + 16);
  v15[3] = 0x100000001LL;
  v15[4] = *(_QWORD *)(a1 + 40);
  LODWORD(v15[0]) = 56;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, _QWORD, __int64 *, void **))(WdfFunctions_01015 + 1536))(
         WdfDriverGlobals,
         v15,
         (unsigned int)ExDefaultNonPagedPoolType,
         v6,
         v3,
         &v17,
         &v16);
  v8 = v7;
  if ( v7 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v17,
      Xrb_Free,
      272LL,
      "drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    memset(v16, 0, v3);
    *((_DWORD *)v16 + 19) = 776098392;
    *(_DWORD *)v16 = v3;
    *((_DWORD *)v16 + 1) = *(_DWORD *)(a1 + 4);
    *((_QWORD *)v16 + 3) = a1;
    *((_DWORD *)v16 + 3) = -1412628480;
    *((_DWORD *)v16 + 2) = -1430585341;
    *((_QWORD *)v16 + 4) = v17;
    v9 = v16;
    if ( *(_BYTE *)(a1 + 123) )
    {
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
      v11 = *(_QWORD **)(a1 + 112);
      v12 = (char *)(v9 + 6);
      v9[6] = a1 + 104;
      v9[7] = v11;
      if ( *v11 != a1 + 104 )
        __fastfail(3u);
      *v11 = v12;
      *(_QWORD *)(a1 + 112) = v12;
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v10);
    }
  }
  else
  {
    LODWORD(v14) = v7;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0xCu,
      (__int64)&WPP_63af34454023e834281e27b428ad8937_Traceguids,
      a1,
      v14);
  }
  if ( v8 < 0 )
  {
    if ( v17 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        *((_QWORD *)v16 + 4),
        Xrb_Free,
        292LL,
        "drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    }
  }
  else
  {
    *a3 = (char *)v16 + 80;
  }
  return (unsigned int)v8;
}
