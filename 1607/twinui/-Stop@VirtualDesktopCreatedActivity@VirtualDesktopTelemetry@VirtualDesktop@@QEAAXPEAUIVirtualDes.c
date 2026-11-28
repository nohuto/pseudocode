/*
 * XREFs of ?Stop@VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@PEAUIVirtualDesktopCollection@@@Z @ 0x18054EB58
 * Callers:
 *     ?CreateDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x18054D870 (-CreateDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180018F6C (-zInternalStop@-$ActivityBase@VWindowManagementLogging@@$00$0IAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A98 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgCreateSz @ 0x18010EE20 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity::Stop(
        VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity *this,
        struct IVirtualDesktop *a2,
        struct IVirtualDesktopCollection *a3)
{
  int *v5; // rdi
  int v6; // eax
  int *v7; // rdi
  struct WindowManagementLogging *v8; // rax
  const struct _TlgProvider_t *v9; // r14
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  const WCHAR *v12; // rdx
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  __int64 v16; // rax
  int v17; // eax
  const struct _TlgProvider_t *v18; // rdi
  int v19; // ecx
  DWORD CurrentThreadId; // eax
  __int64 v21; // rax
  int v22; // eax
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v24; // [rsp+34h] [rbp-CCh] BYREF
  int v25; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+3Ch] [rbp-C4h] BYREF
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE v29[24]; // [rsp+48h] [rbp-B8h] BYREF
  char v30[32]; // [rsp+60h] [rbp-A0h] BYREF
  int *v31; // [rsp+80h] [rbp-80h]
  __int64 v32; // [rsp+88h] [rbp-78h]
  DWORD *v33; // [rsp+90h] [rbp-70h]
  __int64 v34; // [rsp+98h] [rbp-68h]
  _BYTE *v35; // [rsp+A0h] [rbp-60h]
  __int64 v36; // [rsp+A8h] [rbp-58h]
  int *v37; // [rsp+B0h] [rbp-50h]
  __int64 v38; // [rsp+B8h] [rbp-48h]
  char pData[32]; // [rsp+C0h] [rbp-40h] BYREF
  int *v40; // [rsp+E0h] [rbp-20h]
  __int64 v41; // [rsp+E8h] [rbp-18h]
  char v42[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v43; // [rsp+100h] [rbp+0h]
  __int64 v44; // [rsp+108h] [rbp+8h]
  char v45[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v46; // [rsp+120h] [rbp+20h]
  __int64 v47; // [rsp+128h] [rbp+28h]
  char v48[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v49; // [rsp+140h] [rbp+40h]
  __int64 v50; // [rsp+148h] [rbp+48h]
  char v51[16]; // [rsp+150h] [rbp+50h] BYREF
  int *v52; // [rsp+160h] [rbp+60h]
  __int64 v53; // [rsp+168h] [rbp+68h]
  char v54[16]; // [rsp+170h] [rbp+70h] BYREF
  char v55[16]; // [rsp+180h] [rbp+80h] BYREF
  DWORD *v56; // [rsp+190h] [rbp+90h]
  __int64 v57; // [rsp+198h] [rbp+98h]
  char v58[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v59[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE *v60; // [rsp+1C0h] [rbp+C0h]
  __int64 v61; // [rsp+1C8h] [rbp+C8h]
  int *v62; // [rsp+1D0h] [rbp+D0h]
  __int64 v63; // [rsp+1D8h] [rbp+D8h]

  (*(void (__fastcall **)(struct IVirtualDesktop *, _BYTE *))(*(_QWORD *)a2 + 32LL))(a2, v29);
  v5 = (int *)*((_QWORD *)this + 6);
  v6 = v5[19];
  if ( v6 < 0 && v6 == v5[21] )
    v7 = v5 + 20;
  else
    v7 = 0LL;
  wil::ActivityBase<WindowManagementLogging,1,140737488355328,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v8 = WindowManagementLogging::Instance();
  if ( v7 )
  {
    v9 = (const struct _TlgProvider_t *)*((_QWORD *)v8 + 1);
    if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x800000000000uLL) )
    {
      v10 = (const CHAR *)*((_QWORD *)v7 + 6);
      v26 = v7[1];
      v40 = &v26;
      v41 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v10);
      v11 = (const CHAR *)*((_QWORD *)v7 + 15);
      v43 = v7 + 14;
      v44 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v11);
      v12 = (const WCHAR *)*((_QWORD *)v7 + 2);
      v27 = *v7;
      v46 = &v27;
      v47 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v12);
      v13 = (const CHAR *)*((_QWORD *)v7 + 8);
      v28 = v7[6];
      v49 = &v28;
      v50 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v13);
      v14 = (const CHAR *)*((_QWORD *)v7 + 10);
      v23 = v7[18];
      v52 = &v23;
      v53 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v14);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *((LPCWSTR *)v7 + 11));
      v15 = (const CHAR *)*((_QWORD *)v7 + 13);
      v24 = v7[24];
      v56 = &v24;
      v57 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v58, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, *((LPCWSTR *)v7 + 14));
      v16 = *(_QWORD *)a3;
      v60 = v29;
      v61 = 16LL;
      v17 = (*(__int64 (__fastcall **)(struct IVirtualDesktopCollection *))(v16 + 24))(a3);
      v63 = 4LL;
      v25 = v17;
      v62 = &v25;
      TlgWrite(v9, &unk_1806A0E9C, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v18 = (const struct _TlgProvider_t *)*((_QWORD *)v8 + 1);
    if ( *(_DWORD *)v18 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x800000000000uLL) )
    {
      v19 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v31 = &v25;
      v25 = v19;
      v32 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v34 = 4LL;
      v24 = CurrentThreadId;
      v33 = &v24;
      v35 = v29;
      v21 = *(_QWORD *)a3;
      v36 = 16LL;
      v22 = (*(__int64 (__fastcall **)(struct IVirtualDesktopCollection *))(v21 + 24))(a3);
      v38 = 4LL;
      v23 = v22;
      v37 = &v23;
      TlgWrite(v18, &unk_1806A0E37, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v30);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity *)((char *)this + 8));
}
