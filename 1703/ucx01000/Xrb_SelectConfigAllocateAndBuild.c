/*
 * XREFs of Xrb_SelectConfigAllocateAndBuild @ 0x1C0017010
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001288 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001608 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002828 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002954 (WPP_RECORDER_SF_qq.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001B4C0 (memset.c)
 */

__int64 __fastcall Xrb_SelectConfigAllocateAndBuild(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *v4; // r10
  unsigned int v6; // r11d
  _QWORD *v7; // rsi
  bool v9; // zf
  unsigned __int16 v10; // r14
  unsigned int v12; // r9d
  unsigned int v13; // r8d
  int v14; // ecx
  unsigned int v15; // eax
  unsigned __int16 v16; // r9
  unsigned __int16 v17; // r9
  int v18; // ebx
  __int64 v20; // r9
  __int64 (__fastcall *v21)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, _QWORD, __int64 *, void **); // rax
  int v22; // eax
  _WORD *v23; // rax
  char *v24; // rdx
  __int64 v25; // rcx
  unsigned int v26; // r9d
  unsigned __int16 v27; // r8
  _DWORD *v28; // rax
  __int64 v29; // rcx
  _QWORD *v30; // r14
  KSPIN_LOCK *v31; // rsi
  KIRQL v32; // al
  _QWORD *v33; // rdx
  _QWORD *v34; // rcx
  __int64 v35; // rdi
  __int64 v36; // [rsp+30h] [rbp-50h]
  _QWORD v37[8]; // [rsp+40h] [rbp-40h] BYREF
  void *v38; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v39; // [rsp+D0h] [rbp+50h] BYREF

  v4 = a3;
  *a4 = 0LL;
  v6 = *(_DWORD *)(a1 + 4);
  v7 = a3;
  v38 = 0LL;
  v9 = *a3 == 0LL;
  v10 = 120;
  v39 = 0LL;
  v12 = 0;
  v13 = 0;
  while ( !v9 )
  {
    v14 = *(unsigned __int8 *)(*v4 + 4LL);
    v13 += v14;
    if ( v13 > 0x20 )
    {
      v17 = 13;
      goto LABEL_12;
    }
    if ( v6 >= 0x602 && v4[1] )
    {
      v16 = 14;
      goto LABEL_9;
    }
    v4 += 2;
    v15 = v12++;
    v10 += 24 * v14 + 24;
    if ( v15 > 0xFF )
    {
      v17 = 15;
      goto LABEL_12;
    }
    v9 = *v4 == 0LL;
  }
  if ( v6 >= 0x602 && v4[1] )
  {
    v16 = 16;
LABEL_9:
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      v16,
      (__int64)&WPP_b4a792d6576137c92bdcdd7c4a26f10e_Traceguids,
      v4,
      a1);
    goto LABEL_13;
  }
  memset(v37, 0, 0x38uLL);
  v20 = *(unsigned int *)(a1 + 16);
  v37[3] = 0x100000001LL;
  v37[4] = *(_QWORD *)(a1 + 40);
  v21 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, _QWORD, __int64 *, void **))(WdfFunctions_01015 + 1536);
  LODWORD(v37[0]) = 56;
  v22 = v21(WdfDriverGlobals, v37, (unsigned int)ExDefaultNonPagedPoolType, v20, v10, &v39, &v38);
  v18 = v22;
  if ( v22 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v39,
      Xrb_Free,
      504LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    memset(v38, 0, v10);
    *((_DWORD *)v38 + 19) = 776098392;
    *(_DWORD *)v38 = v10;
    *((_DWORD *)v38 + 1) = *(_DWORD *)(a1 + 4);
    *((_QWORD *)v38 + 3) = a1;
    *((_DWORD *)v38 + 3) = -1412628480;
    *((_DWORD *)v38 + 2) = -1430585343;
    *((_QWORD *)v38 + 4) = v39;
    v23 = v38;
    v24 = (char *)v38 + 120;
    if ( *v7 )
    {
      while ( 1 )
      {
        v25 = *v7;
        v24[2] = *(_BYTE *)(*v7 + 2LL);
        v24[3] = *(_BYTE *)(v25 + 3);
        v26 = *(unsigned __int8 *)(v25 + 4);
        v27 = 24 * (v26 + 1);
        if ( &v24[v27] > (char *)v38 + v10 )
          break;
        *((_DWORD *)v24 + 4) = v26;
        *(_WORD *)v24 = v27;
        if ( v26 )
        {
          v28 = v24 + 44;
          v29 = v26;
          do
          {
            *(v28 - 1) = -1;
            *v28 = 0;
            v28 += 6;
            --v29;
          }
          while ( v29 );
        }
        v7[1] = v24;
        v7 += 2;
        v24 += v27;
        if ( !*v7 )
        {
          v23 = v38;
          goto LABEL_29;
        }
      }
      v17 = 18;
LABEL_12:
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        9u,
        v17,
        (__int64)&WPP_b4a792d6576137c92bdcdd7c4a26f10e_Traceguids);
LABEL_13:
      v18 = -1073741811;
      goto LABEL_14;
    }
LABEL_29:
    v23[40] = v10 - 80;
    *((_WORD *)v38 + 41) = 0;
    *((_QWORD *)v38 + 13) = a2;
    v30 = v38;
    if ( *(_BYTE *)(a1 + 123) )
    {
      v31 = (KSPIN_LOCK *)(a1 + 96);
      v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
      v33 = *(_QWORD **)(a1 + 112);
      v34 = v30 + 6;
      v35 = a1 + 104;
      if ( *v33 != v35 )
        __fastfail(3u);
      v30[7] = v33;
      *v34 = v35;
      *v33 = v34;
      *(_QWORD *)(v35 + 8) = v34;
      KeReleaseSpinLock(v31, v32);
    }
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        9u,
        0x15u,
        (__int64)&WPP_b4a792d6576137c92bdcdd7c4a26f10e_Traceguids,
        v38);
  }
  else
  {
    LODWORD(v36) = v22;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0x11u,
      (__int64)&WPP_b4a792d6576137c92bdcdd7c4a26f10e_Traceguids,
      a1,
      v36);
  }
  if ( v18 >= 0 )
  {
    *a4 = (char *)v38 + 80;
    return (unsigned int)v18;
  }
LABEL_14:
  if ( v39 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v39,
      Xrb_Free,
      596LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
  }
  return (unsigned int)v18;
}
