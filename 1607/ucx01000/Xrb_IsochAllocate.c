/*
 * XREFs of Xrb_IsochAllocate @ 0x1C0015DF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000269C (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A440 (memset.c)
 */

__int64 __fastcall Xrb_IsochAllocate(__int64 a1, int a2, _QWORD *a3)
{
  unsigned int v3; // esi
  __int64 v6; // r9
  __int64 (__fastcall *v7)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, _QWORD, __int64 *, void **); // rax
  int v8; // eax
  int v9; // edi
  _QWORD *v10; // r15
  KIRQL v11; // al
  _QWORD *v12; // r8
  _QWORD *v13; // rcx
  __int64 v15; // [rsp+30h] [rbp-50h]
  _QWORD v16[8]; // [rsp+40h] [rbp-40h] BYREF
  void *v17; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v18; // [rsp+C0h] [rbp+40h] BYREF

  *a3 = 0LL;
  v18 = 0LL;
  v3 = 12 * a2 + 232;
  memset(v16, 0, 0x38uLL);
  v6 = *(unsigned int *)(a1 + 16);
  v16[3] = 0x100000001LL;
  v16[4] = *(_QWORD *)(a1 + 40);
  v7 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, _QWORD, __int64 *, void **))(WdfFunctions_01015 + 1536);
  LODWORD(v16[0]) = 56;
  v8 = v7(WdfDriverGlobals, v16, (unsigned int)ExDefaultNonPagedPoolType, v6, v3, &v18, &v17);
  v9 = v8;
  if ( v8 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v18,
      Xrb_Free,
      272LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    memset(v17, 0, v3);
    *((_DWORD *)v17 + 19) = 776098392;
    *(_DWORD *)v17 = v3;
    *((_DWORD *)v17 + 1) = *(_DWORD *)(a1 + 4);
    *((_QWORD *)v17 + 3) = a1;
    *((_DWORD *)v17 + 3) = -1412628480;
    *((_DWORD *)v17 + 2) = -1430585341;
    *((_QWORD *)v17 + 4) = v18;
    v10 = v17;
    if ( *(_BYTE *)(a1 + 123) )
    {
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
      v12 = *(_QWORD **)(a1 + 112);
      v13 = v10 + 6;
      if ( *v12 != a1 + 104 )
        __fastfail(3u);
      *v13 = a1 + 104;
      v10[7] = v12;
      *v12 = v13;
      *(_QWORD *)(a1 + 112) = v13;
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v11);
    }
  }
  else
  {
    LODWORD(v15) = v8;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0xCu,
      (__int64)&WPP_9ceace3dd74633b3e6d103d455efcbe7_Traceguids,
      a1,
      v15);
  }
  if ( v9 < 0 )
  {
    if ( v18 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        *((_QWORD *)v17 + 4),
        Xrb_Free,
        292LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    }
  }
  else
  {
    *a3 = (char *)v17 + 80;
  }
  return (unsigned int)v9;
}
