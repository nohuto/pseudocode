/*
 * XREFs of ?Stop@VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@0@Z @ 0x180039470
 * Callers:
 *     ?SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180038F50 (-SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?IgnoreCurrentThread@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18002F6FC (-IgnoreCurrentThread@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ?zInternalStop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800BE384 (-zInternalStop@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Pa.c)
 *     _TlgCreateSz @ 0x18010EE20 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     ?GetID@CVirtualDesktop@@UEAAJPEAU_GUID@@@Z @ 0x180147740 (-GetID@CVirtualDesktop@@UEAAJPEAU_GUID@@@Z.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity::Stop(
        VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity *this,
        struct IVirtualDesktop *a2,
        struct IVirtualDesktop *a3)
{
  __int64 (__fastcall *v5)(CVirtualDesktop *__hidden, struct _GUID *); // rax
  __int64 (__fastcall *v6)(CVirtualDesktop *__hidden, struct _GUID *); // rax
  int *v7; // rdi
  int v8; // eax
  int *v9; // rdi
  struct WindowManagementLogging *v10; // rax
  const struct _TlgProvider_t *v11; // rdi
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  const WCHAR *v14; // rdx
  const CHAR *v15; // rdx
  const CHAR *v16; // rdx
  const CHAR *v17; // rdx
  TraceLoggingHProvider v18; // r10
  int v19; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v21; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+34h] [rbp-CCh] BYREF
  int v23; // [rsp+38h] [rbp-C8h] BYREF
  int v24; // [rsp+3Ch] [rbp-C4h] BYREF
  int v25; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v26; // [rsp+48h] [rbp-B8h] BYREF
  struct _GUID v27; // [rsp+58h] [rbp-A8h] BYREF
  char v28[32]; // [rsp+70h] [rbp-90h] BYREF
  int *v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+98h] [rbp-68h]
  DWORD *v31; // [rsp+A0h] [rbp-60h]
  __int64 v32; // [rsp+A8h] [rbp-58h]
  struct _GUID *v33; // [rsp+B0h] [rbp-50h]
  __int64 v34; // [rsp+B8h] [rbp-48h]
  struct _GUID *v35; // [rsp+C0h] [rbp-40h]
  __int64 v36; // [rsp+C8h] [rbp-38h]
  char pData[32]; // [rsp+D0h] [rbp-30h] BYREF
  int *v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]
  char v40[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v41; // [rsp+110h] [rbp+10h]
  __int64 v42; // [rsp+118h] [rbp+18h]
  char v43[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v44; // [rsp+130h] [rbp+30h]
  __int64 v45; // [rsp+138h] [rbp+38h]
  char v46[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v47; // [rsp+150h] [rbp+50h]
  __int64 v48; // [rsp+158h] [rbp+58h]
  char v49[16]; // [rsp+160h] [rbp+60h] BYREF
  DWORD *v50; // [rsp+170h] [rbp+70h]
  __int64 v51; // [rsp+178h] [rbp+78h]
  char v52[16]; // [rsp+180h] [rbp+80h] BYREF
  char v53[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v54; // [rsp+1A0h] [rbp+A0h]
  __int64 v55; // [rsp+1A8h] [rbp+A8h]
  char v56[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v57[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  struct _GUID *v58; // [rsp+1D0h] [rbp+D0h]
  __int64 v59; // [rsp+1D8h] [rbp+D8h]
  struct _GUID *v60; // [rsp+1E0h] [rbp+E0h]
  __int64 v61; // [rsp+1E8h] [rbp+E8h]

  v5 = *(__int64 (__fastcall **)(CVirtualDesktop *__hidden, struct _GUID *))(*(_QWORD *)a2 + 32LL);
  if ( v5 == CVirtualDesktop::GetID )
    CVirtualDesktop::GetID(a2, &v26);
  else
    v5(a2, &v26);
  v6 = *(__int64 (__fastcall **)(CVirtualDesktop *__hidden, struct _GUID *))(*(_QWORD *)a3 + 32LL);
  if ( v6 == CVirtualDesktop::GetID )
    CVirtualDesktop::GetID(a3, &v27);
  else
    v6(a3, &v27);
  v7 = (int *)*((_QWORD *)this + 6);
  v8 = v7[19];
  if ( v8 < 0 && v8 == v7[21] )
    v9 = v7 + 20;
  else
    v9 = 0LL;
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
  v10 = WindowManagementLogging::Instance();
  if ( v9 )
  {
    if ( **((_DWORD **)v10 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v10 + 1), 0x400000000000uLL) )
    {
      v12 = (const CHAR *)*((_QWORD *)v9 + 6);
      v23 = v9[1];
      v38 = &v23;
      v39 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v40, v12);
      v13 = (const CHAR *)*((_QWORD *)v9 + 15);
      v41 = v9 + 14;
      v42 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v13);
      v14 = (const WCHAR *)*((_QWORD *)v9 + 2);
      v24 = *v9;
      v44 = &v24;
      v45 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, v14);
      v15 = (const CHAR *)*((_QWORD *)v9 + 8);
      v25 = v9[6];
      v47 = &v25;
      v48 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v15);
      v16 = (const CHAR *)*((_QWORD *)v9 + 10);
      v21 = v9[18];
      v50 = &v21;
      v51 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, *((LPCWSTR *)v9 + 11));
      v17 = (const CHAR *)*((_QWORD *)v9 + 13);
      v22 = v9[24];
      v54 = &v22;
      v55 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, *((LPCWSTR *)v9 + 14));
      v59 = 16LL;
      v58 = &v26;
      v60 = &v27;
      v61 = 16LL;
      TlgWrite(v18, &unk_1806A1196, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v11 = (const struct _TlgProvider_t *)*((_QWORD *)v10 + 1);
    if ( *(_DWORD *)v11 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v10 + 1), 0x400000000000uLL) )
    {
      v19 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v29 = &v22;
      v22 = v19;
      v30 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v32 = 4LL;
      v21 = CurrentThreadId;
      v35 = &v27;
      v31 = &v21;
      v34 = 16LL;
      v33 = &v26;
      v36 = 16LL;
      TlgWrite(v11, &unk_1806A112B, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v28);
    }
  }
  wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
