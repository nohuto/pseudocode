/*
 * XREFs of Xrb_SelectInterfaceAllocateAndBuild @ 0x1C0016550
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000268C (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00027B0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_dqq @ 0x1C00159A8 (WPP_RECORDER_SF_dqq.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A9C0 (memset.c)
 */

__int64 __fastcall Xrb_SelectInterfaceAllocateAndBuild(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v5; // rax
  unsigned __int16 v9; // r9
  int v10; // ebx
  __int64 v11; // rdi
  unsigned __int16 v13; // r15
  __int64 v14; // r9
  __int64 (__fastcall *v15)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, _QWORD, __int64 *, void **); // rax
  int v16; // eax
  __int64 v17; // rcx
  char *v18; // rdx
  _DWORD *v19; // rax
  __int64 v20; // rcx
  _WORD *v21; // rax
  _QWORD *v22; // r14
  KSPIN_LOCK *v23; // rdi
  KIRQL v24; // al
  _QWORD *v25; // rdx
  char *v26; // rcx
  __int64 v27; // rsi
  int v28; // [rsp+20h] [rbp-60h]
  __int64 v29; // [rsp+30h] [rbp-50h]
  _QWORD v30[8]; // [rsp+40h] [rbp-40h] BYREF
  void *v31; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v32; // [rsp+D0h] [rbp+50h] BYREF

  *a4 = 0LL;
  v5 = *a3;
  v31 = 0LL;
  v32 = 0LL;
  if ( !v5 )
  {
    v9 = 22;
LABEL_3:
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      v9,
      (__int64)&WPP_63af34454023e834281e27b428ad8937_Traceguids,
      a3,
      a1);
    v10 = -1073741811;
    goto LABEL_8;
  }
  if ( a3[1] )
  {
    v9 = 23;
    goto LABEL_3;
  }
  v11 = *(unsigned __int8 *)(v5 + 4);
  if ( (unsigned int)v11 <= 0x20 )
  {
    v13 = 24 * (v11 - 1) + 160;
    memset(v30, 0, 0x38uLL);
    v14 = *(unsigned int *)(a1 + 16);
    v30[3] = 0x100000001LL;
    v30[4] = *(_QWORD *)(a1 + 40);
    v15 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, _QWORD, __int64 *, void **))(WdfFunctions_01015 + 1536);
    LODWORD(v30[0]) = 56;
    v16 = v15(WdfDriverGlobals, v30, (unsigned int)ExDefaultNonPagedPoolType, v14, v13, &v32, &v31);
    v10 = v16;
    if ( v16 >= 0 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        v32,
        Xrb_Free,
        721LL,
        "drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
      memset(v31, 0, v13);
      *((_DWORD *)v31 + 19) = 776098392;
      *(_DWORD *)v31 = v13;
      *((_DWORD *)v31 + 1) = *(_DWORD *)(a1 + 4);
      *((_QWORD *)v31 + 3) = a1;
      *((_DWORD *)v31 + 3) = -1412628480;
      *((_DWORD *)v31 + 2) = -1430585342;
      *((_QWORD *)v31 + 4) = v32;
      v17 = *a3;
      v18 = (char *)v31 + 112;
      *((_BYTE *)v31 + 114) = *(_BYTE *)(*a3 + 2LL);
      v18[3] = *(_BYTE *)(v17 + 3);
      *((_DWORD *)v18 + 4) = v11;
      if ( (_DWORD)v11 )
      {
        v19 = v18 + 44;
        v20 = v11;
        do
        {
          *(v19 - 1) = -1;
          *v19 = 0;
          v19 += 6;
          --v20;
        }
        while ( v20 );
      }
      *(_WORD *)v18 = 24 * (v11 + 1);
      v21 = v31;
      a3[1] = v18;
      v21[40] = 24 * (v11 - 1) + 80;
      *((_WORD *)v31 + 41) = 1;
      *((_QWORD *)v31 + 13) = a2;
      v22 = v31;
      if ( *(_BYTE *)(a1 + 123) )
      {
        v23 = (KSPIN_LOCK *)(a1 + 96);
        v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
        v25 = *(_QWORD **)(a1 + 112);
        v26 = (char *)(v22 + 6);
        v27 = a1 + 104;
        v22[7] = v25;
        v22[6] = v27;
        if ( *v25 != v27 )
          __fastfail(3u);
        *v25 = v26;
        *(_QWORD *)(v27 + 8) = v26;
        KeReleaseSpinLock(v23, v24);
      }
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          9u,
          0x1Cu,
          (__int64)&WPP_63af34454023e834281e27b428ad8937_Traceguids,
          v31);
    }
    else
    {
      LODWORD(v29) = v16;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        9u,
        0x19u,
        (__int64)&WPP_63af34454023e834281e27b428ad8937_Traceguids,
        a1,
        v29);
    }
    if ( v10 >= 0 )
    {
      *a4 = (char *)v31 + 80;
      return (unsigned int)v10;
    }
  }
  else
  {
    WPP_RECORDER_SF_dqq((__int64)WPP_GLOBAL_Control->DeviceExtension, a2, (__int64)a3, (__int64)a4, v28);
    v10 = -1073741811;
  }
LABEL_8:
  if ( v32 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v32,
      Xrb_Free,
      777LL,
      "drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
  }
  return (unsigned int)v10;
}
