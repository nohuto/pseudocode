/*
 * XREFs of Xrb_SelectInterfaceAllocateAndBuild @ 0x1C00165A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000269C (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00027C0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_dqq @ 0x1C00159F8 (WPP_RECORDER_SF_dqq.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A440 (memset.c)
 */

__int64 __fastcall Xrb_SelectInterfaceAllocateAndBuild(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v5; // rax
  unsigned __int16 v8; // r9
  int v9; // ebx
  __int64 v10; // r14
  __int16 v12; // r15
  __int64 v13; // r9
  __int64 (__fastcall *v14)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, _QWORD, __int64 *, void **); // rax
  int v15; // eax
  __int64 v16; // rcx
  char *v17; // rdx
  _DWORD *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  _WORD *v21; // rax
  _QWORD *v22; // r14
  KSPIN_LOCK *v23; // rsi
  KIRQL v24; // al
  _QWORD *v25; // rdx
  _QWORD *v26; // rcx
  __int64 v27; // rdi
  int v28; // [rsp+20h] [rbp-60h]
  __int64 v29; // [rsp+30h] [rbp-50h]
  _QWORD v30[8]; // [rsp+40h] [rbp-40h] BYREF
  void *v31; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v32; // [rsp+C8h] [rbp+48h]
  __int64 v33; // [rsp+D0h] [rbp+50h] BYREF

  v32 = a2;
  *a4 = 0LL;
  v5 = *a3;
  v31 = 0LL;
  v33 = 0LL;
  if ( !v5 )
  {
    v8 = 22;
LABEL_3:
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      v8,
      (__int64)&WPP_9ceace3dd74633b3e6d103d455efcbe7_Traceguids,
      a3,
      a1);
    v9 = -1073741811;
    goto LABEL_8;
  }
  if ( a3[1] )
  {
    v8 = 23;
    goto LABEL_3;
  }
  v10 = *(unsigned __int8 *)(v5 + 4);
  if ( (unsigned int)v10 <= 0x20 )
  {
    v12 = 24 * v10;
    memset(v30, 0, 0x38uLL);
    v13 = *(unsigned int *)(a1 + 16);
    v30[3] = 0x100000001LL;
    v30[4] = *(_QWORD *)(a1 + 40);
    v14 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, _QWORD, __int64 *, void **))(WdfFunctions_01015 + 1536);
    LODWORD(v30[0]) = 56;
    v15 = v14(
            WdfDriverGlobals,
            v30,
            (unsigned int)ExDefaultNonPagedPoolType,
            v13,
            (unsigned __int16)(24 * v10 + 136),
            &v33,
            &v31);
    v9 = v15;
    if ( v15 >= 0 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
        WdfDriverGlobals,
        v33,
        Xrb_Free,
        721LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
      memset(v31, 0, (unsigned __int16)(v12 + 136));
      *((_DWORD *)v31 + 19) = 776098392;
      *(_DWORD *)v31 = (unsigned __int16)(24 * v10 + 136);
      *((_DWORD *)v31 + 1) = *(_DWORD *)(a1 + 4);
      *((_QWORD *)v31 + 3) = a1;
      *((_DWORD *)v31 + 3) = -1412628480;
      *((_DWORD *)v31 + 2) = -1430585342;
      *((_QWORD *)v31 + 4) = v33;
      v16 = *a3;
      v17 = (char *)v31 + 112;
      *((_BYTE *)v31 + 114) = *(_BYTE *)(*a3 + 2LL);
      v17[3] = *(_BYTE *)(v16 + 3);
      *((_DWORD *)v17 + 4) = v10;
      if ( (_DWORD)v10 )
      {
        v18 = v17 + 44;
        v19 = v10;
        do
        {
          *(v18 - 1) = -1;
          *v18 = 0;
          v18 += 6;
          --v19;
        }
        while ( v19 );
      }
      v20 = v32;
      *(_WORD *)v17 = v12 + 24;
      v21 = v31;
      a3[1] = v17;
      v21[40] = 24 * v10 + 56;
      *((_WORD *)v31 + 41) = 1;
      *((_QWORD *)v31 + 13) = v20;
      v22 = v31;
      if ( *(_BYTE *)(a1 + 123) )
      {
        v23 = (KSPIN_LOCK *)(a1 + 96);
        v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
        v25 = *(_QWORD **)(a1 + 112);
        v26 = v22 + 6;
        v27 = a1 + 104;
        if ( *v25 != v27 )
          __fastfail(3u);
        v22[7] = v25;
        *v26 = v27;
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
          (__int64)&WPP_9ceace3dd74633b3e6d103d455efcbe7_Traceguids,
          v31);
    }
    else
    {
      LODWORD(v29) = v15;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        9u,
        0x19u,
        (__int64)&WPP_9ceace3dd74633b3e6d103d455efcbe7_Traceguids,
        a1,
        v29);
    }
    if ( v9 >= 0 )
    {
      *a4 = (char *)v31 + 80;
      return (unsigned int)v9;
    }
  }
  else
  {
    WPP_RECORDER_SF_dqq((__int64)WPP_GLOBAL_Control->DeviceExtension, a2, (__int64)a3, (__int64)a4, v28);
    v9 = -1073741811;
  }
LABEL_8:
  if ( v33 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v33,
      Xrb_Free,
      777LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
  }
  return (unsigned int)v9;
}
