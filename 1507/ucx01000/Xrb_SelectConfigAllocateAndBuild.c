/*
 * XREFs of Xrb_SelectConfigAllocateAndBuild @ 0x1C0016130
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001268 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000270C (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002830 (WPP_RECORDER_SF_qq.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A340 (memset.c)
 */

__int64 __fastcall Xrb_SelectConfigAllocateAndBuild(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *v4; // r10
  bool v6; // cf
  _QWORD *v7; // rsi
  bool v9; // zf
  unsigned __int16 v10; // r14
  unsigned int v12; // r8d
  unsigned int v13; // edx
  int v14; // ecx
  unsigned int v15; // eax
  unsigned __int16 v16; // r9
  unsigned __int16 v17; // r9
  int v18; // ebx
  __int64 v20; // r9
  int v21; // eax
  _WORD *v22; // rax
  char *v23; // rdx
  __int64 v24; // rcx
  unsigned int v25; // r9d
  unsigned __int16 v26; // r8
  _DWORD *v27; // rax
  __int64 v28; // rcx
  _QWORD *v29; // r14
  KSPIN_LOCK *v30; // rsi
  KIRQL v31; // al
  _QWORD *v32; // rdx
  char *v33; // rcx
  __int64 v34; // rdi
  __int64 v35; // [rsp+30h] [rbp-50h]
  _QWORD v36[8]; // [rsp+40h] [rbp-40h] BYREF
  void *v37; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v38; // [rsp+D0h] [rbp+50h] BYREF

  v4 = a3;
  *a4 = 0LL;
  v6 = *(_DWORD *)(a1 + 4) < 0x602u;
  v7 = a3;
  v37 = 0LL;
  v38 = 0LL;
  v9 = *a3 == 0LL;
  v10 = 120;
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
    if ( !v6 && v4[1] )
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
  if ( !v6 && v4[1] )
  {
    v16 = 16;
LABEL_9:
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      v16,
      (__int64)&WPP_63af34454023e834281e27b428ad8937_Traceguids,
      v4,
      a1);
    goto LABEL_13;
  }
  memset(v36, 0, 0x38uLL);
  v20 = *(unsigned int *)(a1 + 16);
  v36[3] = 0x100000001LL;
  v36[4] = *(_QWORD *)(a1 + 40);
  LODWORD(v36[0]) = 56;
  v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, _QWORD, __int64, _QWORD, __int64 *, void **))(WdfFunctions_01015 + 1536))(
          WdfDriverGlobals,
          v36,
          (unsigned int)ExDefaultNonPagedPoolType,
          v20,
          v10,
          &v38,
          &v37);
  v18 = v21;
  if ( v21 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v38,
      Xrb_Free,
      504LL,
      "drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    memset(v37, 0, v10);
    *((_DWORD *)v37 + 19) = 776098392;
    *(_DWORD *)v37 = v10;
    *((_DWORD *)v37 + 1) = *(_DWORD *)(a1 + 4);
    *((_QWORD *)v37 + 3) = a1;
    *((_DWORD *)v37 + 3) = -1412628480;
    *((_DWORD *)v37 + 2) = -1430585343;
    *((_QWORD *)v37 + 4) = v38;
    v22 = v37;
    v23 = (char *)v37 + 120;
    if ( *v7 )
    {
      while ( 1 )
      {
        v24 = *v7;
        v23[2] = *(_BYTE *)(*v7 + 2LL);
        v23[3] = *(_BYTE *)(v24 + 3);
        v25 = *(unsigned __int8 *)(v24 + 4);
        v26 = 24 * (v25 + 1);
        if ( &v23[v26] > (char *)v37 + v10 )
          break;
        *((_DWORD *)v23 + 4) = v25;
        *(_WORD *)v23 = v26;
        if ( v25 )
        {
          v27 = v23 + 44;
          v28 = v25;
          do
          {
            *(v27 - 1) = -1;
            *v27 = 0;
            v27 += 6;
            --v28;
          }
          while ( v28 );
        }
        v7[1] = v23;
        v7 += 2;
        v23 += v26;
        if ( !*v7 )
        {
          v22 = v37;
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
        (__int64)&WPP_63af34454023e834281e27b428ad8937_Traceguids);
LABEL_13:
      v18 = -1073741811;
      goto LABEL_14;
    }
LABEL_29:
    v22[40] = v10 - 80;
    *((_WORD *)v37 + 41) = 0;
    *((_QWORD *)v37 + 13) = a2;
    v29 = v37;
    if ( *(_BYTE *)(a1 + 123) )
    {
      v30 = (KSPIN_LOCK *)(a1 + 96);
      v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
      v32 = *(_QWORD **)(a1 + 112);
      v33 = (char *)(v29 + 6);
      v34 = a1 + 104;
      v29[7] = v32;
      v29[6] = v34;
      if ( *v32 != v34 )
        __fastfail(3u);
      *v32 = v33;
      *(_QWORD *)(v34 + 8) = v33;
      KeReleaseSpinLock(v30, v31);
    }
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        9u,
        0x15u,
        (__int64)&WPP_63af34454023e834281e27b428ad8937_Traceguids,
        v37);
  }
  else
  {
    LODWORD(v35) = v21;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0x11u,
      (__int64)&WPP_63af34454023e834281e27b428ad8937_Traceguids,
      a1,
      v35);
  }
  if ( v18 >= 0 )
  {
    *a4 = (char *)v37 + 80;
    return (unsigned int)v18;
  }
LABEL_14:
  if ( v38 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v38,
      Xrb_Free,
      596LL,
      "drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
  }
  return (unsigned int)v18;
}
