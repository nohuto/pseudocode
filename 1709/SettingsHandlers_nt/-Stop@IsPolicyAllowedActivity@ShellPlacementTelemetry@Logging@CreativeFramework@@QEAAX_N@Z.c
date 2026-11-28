/*
 * XREFs of ?Stop@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAX_N@Z @ 0x180239468
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x180238E48 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x180072B1C (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180072B48 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180072C18 (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800B4BC8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18014B2FC (-zInternalStop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTa.c)
 *     ?get@?$static_lazy@VShellPlacementLogging@Logging@CreativeFramework@@@details@wil@@QEAAPEAVShellPlacementLogging@Logging@CreativeFramework@@P6AXXZ@Z @ 0x1802399A4 (-get@-$static_lazy@VShellPlacementLogging@Logging@CreativeFramework@@@details@wil@@QEAAPEAVShell.c)
 */

void __fastcall CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::Stop(
        CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity *this,
        unsigned __int8 a2)
{
  int *v2; // rdi
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  const CHAR *v9; // rdx
  const CHAR *v10; // rdx
  const WCHAR *v11; // rdx
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  int v15; // ecx
  const CHAR *v16; // rdx
  TraceLoggingHProvider v17; // r10
  const struct _TlgProvider_t *v18; // rdi
  int v19; // ecx
  DWORD CurrentThreadId; // eax
  int v21; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v22; // [rsp+3Ch] [rbp-CCh] BYREF
  int v23; // [rsp+40h] [rbp-C8h] BYREF
  int v24; // [rsp+44h] [rbp-C4h] BYREF
  int v25; // [rsp+48h] [rbp-C0h] BYREF
  int v26; // [rsp+4Ch] [rbp-BCh] BYREF
  int v27; // [rsp+50h] [rbp-B8h] BYREF
  int v28; // [rsp+54h] [rbp-B4h] BYREF
  char v29[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v30; // [rsp+78h] [rbp-90h]
  __int64 v31; // [rsp+80h] [rbp-88h]
  DWORD *v32; // [rsp+88h] [rbp-80h]
  __int64 v33; // [rsp+90h] [rbp-78h]
  int *v34; // [rsp+98h] [rbp-70h]
  __int64 v35; // [rsp+A0h] [rbp-68h]
  char pData[32]; // [rsp+A8h] [rbp-60h] BYREF
  int *v37; // [rsp+C8h] [rbp-40h]
  __int64 v38; // [rsp+D0h] [rbp-38h]
  char v39[16]; // [rsp+D8h] [rbp-30h] BYREF
  int *v40; // [rsp+E8h] [rbp-20h]
  __int64 v41; // [rsp+F0h] [rbp-18h]
  char v42[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v43; // [rsp+108h] [rbp+0h]
  __int64 v44; // [rsp+110h] [rbp+8h]
  char v45[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v46; // [rsp+128h] [rbp+20h]
  __int64 v47; // [rsp+130h] [rbp+28h]
  char v48[16]; // [rsp+138h] [rbp+30h] BYREF
  int *v49; // [rsp+148h] [rbp+40h]
  __int64 v50; // [rsp+150h] [rbp+48h]
  char v51[16]; // [rsp+158h] [rbp+50h] BYREF
  char v52[16]; // [rsp+168h] [rbp+60h] BYREF
  int *v53; // [rsp+178h] [rbp+70h]
  __int64 v54; // [rsp+180h] [rbp+78h]
  char v55[16]; // [rsp+188h] [rbp+80h] BYREF
  char v56[16]; // [rsp+198h] [rbp+90h] BYREF
  int *v57; // [rsp+1A8h] [rbp+A0h]
  __int64 v58; // [rsp+1B0h] [rbp+A8h]
  DWORD *v59; // [rsp+1B8h] [rbp+B0h]
  __int64 v60; // [rsp+1C0h] [rbp+B8h]
  char v61[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  int *v62; // [rsp+1D8h] [rbp+D0h]
  __int64 v63; // [rsp+1E0h] [rbp+D8h]

  v2 = (int *)*((_QWORD *)this + 6);
  v5 = v2[19];
  if ( v5 < 0 && v5 == v2[21] )
    v6 = v2 + 20;
  else
    v6 = 0LL;
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v8 = wil::details::static_lazy<CreativeFramework::Logging::ShellPlacementLogging>::get(
         v7,
         lambda_1ed4f7076864bd0286432932670f3ec9_::_lambda_invoker_cdecl_);
  if ( v6 )
  {
    if ( **(_DWORD **)(v8 + 8) > 5u )
    {
      v9 = (const CHAR *)*((_QWORD *)v6 + 6);
      v24 = v6[1];
      v37 = &v24;
      v38 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v9);
      v10 = (const CHAR *)*((_QWORD *)v6 + 15);
      v40 = v6 + 14;
      v41 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v10);
      v11 = (const WCHAR *)*((_QWORD *)v6 + 2);
      v25 = *v6;
      v43 = &v25;
      v44 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, v11);
      v12 = (const CHAR *)*((_QWORD *)v6 + 8);
      v26 = v6[6];
      v46 = &v26;
      v47 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v12);
      v13 = (const CHAR *)*((_QWORD *)v6 + 10);
      v27 = v6[18];
      v49 = &v27;
      v50 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v13);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, *((LPCWSTR *)v6 + 11));
      v14 = (const CHAR *)*((_QWORD *)v6 + 13);
      v28 = v6[24];
      v53 = &v28;
      v54 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v14);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v6 + 14));
      v15 = v6[2];
      v16 = (const CHAR *)*((_QWORD *)v6 + 5);
      v57 = &v21;
      v22 = v6[15];
      v21 = v15;
      v59 = &v22;
      v58 = 4LL;
      v60 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v16);
      v62 = &v23;
      v23 = a2;
      v63 = 4LL;
      TlgWrite(v17, &unk_180301C5A, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v18 = *(const struct _TlgProvider_t **)(v8 + 8);
    if ( *(_DWORD *)v18 > 5u )
    {
      v19 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v30 = &v23;
      v23 = v19;
      v31 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v33 = 4LL;
      v22 = CurrentThreadId;
      v35 = 4LL;
      v32 = &v22;
      v21 = a2;
      v34 = &v21;
      TlgWrite(v18, &unk_180301D95, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v29);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity *)((char *)this + 8));
}
