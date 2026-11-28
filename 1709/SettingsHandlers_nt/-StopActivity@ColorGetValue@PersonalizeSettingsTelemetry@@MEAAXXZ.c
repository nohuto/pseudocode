/*
 * XREFs of ?StopActivity@ColorGetValue@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x180153720
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180026574 (-IgnoreCurrentThread@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@Syste.c)
 *     _TlgCreateSz @ 0x180072B1C (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180072B48 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180072BF4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180072C18 (_TlgWrite.c)
 *     ?GetFailureInfo@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAPEBUFailureInfo@2@XZ @ 0x1801424D0 (-GetFailureInfo@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     ?get@?$static_lazy@VPersonalizeSettingsLogging@@@details@wil@@QEAAPEAVPersonalizeSettingsLogging@@P6AXXZ@Z @ 0x18014AB64 (-get@-$static_lazy@VPersonalizeSettingsLogging@@@details@wil@@QEAAPEAVPersonalizeSettingsLogging.c)
 *     ?zInternalStop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18014B2FC (-zInternalStop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTa.c)
 */

void __fastcall PersonalizeSettingsTelemetry::ColorGetValue::StopActivity(
        PersonalizeSettingsTelemetry::ColorGetValue *this)
{
  __int64 FailureInfo; // rsi
  __int64 v3; // rcx
  LPVOID v4; // rax
  int v5; // eax
  const CHAR *v6; // rdx
  const CHAR *v7; // rdx
  int v8; // ecx
  const WCHAR *v9; // rdx
  int v10; // ecx
  const CHAR *v11; // rdx
  DWORD v12; // ecx
  const CHAR *v13; // rdx
  int v14; // ecx
  const CHAR *v15; // rdx
  TraceLoggingHProvider v16; // r10
  __int64 v17; // rcx
  LPVOID v18; // rax
  const struct _TlgProvider_t *v19; // rsi
  int v20; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v22; // [rsp+38h] [rbp-D0h] BYREF
  int v23; // [rsp+3Ch] [rbp-CCh] BYREF
  int v24; // [rsp+40h] [rbp-C8h] BYREF
  int v25; // [rsp+44h] [rbp-C4h] BYREF
  int v26; // [rsp+48h] [rbp-C0h] BYREF
  char v27[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v28; // [rsp+78h] [rbp-90h]
  int v29; // [rsp+80h] [rbp-88h]
  int v30; // [rsp+84h] [rbp-84h]
  DWORD *v31; // [rsp+88h] [rbp-80h]
  int v32; // [rsp+90h] [rbp-78h]
  int v33; // [rsp+94h] [rbp-74h]
  char pData[32]; // [rsp+98h] [rbp-70h] BYREF
  int *v35; // [rsp+B8h] [rbp-50h]
  int v36; // [rsp+C0h] [rbp-48h]
  int v37; // [rsp+C4h] [rbp-44h]
  char v38[16]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v39; // [rsp+D8h] [rbp-30h]
  int v40; // [rsp+E0h] [rbp-28h]
  int v41; // [rsp+E4h] [rbp-24h]
  char v42[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v43; // [rsp+F8h] [rbp-10h]
  int v44; // [rsp+100h] [rbp-8h]
  int v45; // [rsp+104h] [rbp-4h]
  char v46[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v47; // [rsp+118h] [rbp+10h]
  int v48; // [rsp+120h] [rbp+18h]
  int v49; // [rsp+124h] [rbp+1Ch]
  char v50[16]; // [rsp+128h] [rbp+20h] BYREF
  DWORD *v51; // [rsp+138h] [rbp+30h]
  int v52; // [rsp+140h] [rbp+38h]
  int v53; // [rsp+144h] [rbp+3Ch]
  char v54[16]; // [rsp+148h] [rbp+40h] BYREF
  char v55[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v56; // [rsp+168h] [rbp+60h]
  int v57; // [rsp+170h] [rbp+68h]
  int v58; // [rsp+174h] [rbp+6Ch]
  char v59[16]; // [rsp+178h] [rbp+70h] BYREF
  char v60[16]; // [rsp+188h] [rbp+80h] BYREF

  FailureInfo = wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::GetFailureInfo((__int64)this);
  if ( FailureInfo )
  {
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v4 = wil::details::static_lazy<PersonalizeSettingsLogging>::get(
           v3,
           (void (__cdecl *)())lambda_1bba30bfe9a362decf44f1c8a8169596_::_lambda_invoker_cdecl_);
    if ( **((_DWORD **)v4 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v4 + 1), 0x200000000000uLL) )
    {
      v5 = *(_DWORD *)(FailureInfo + 4);
      v6 = *(const CHAR **)(FailureInfo + 48);
      v37 = 0;
      v24 = v5;
      v35 = &v24;
      v36 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v6);
      v7 = *(const CHAR **)(FailureInfo + 120);
      v41 = 0;
      v39 = FailureInfo + 56;
      v40 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v7);
      v8 = *(_DWORD *)FailureInfo;
      v9 = *(const WCHAR **)(FailureInfo + 16);
      v45 = 0;
      v25 = v8;
      v43 = &v25;
      v44 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, v9);
      v10 = *(_DWORD *)(FailureInfo + 24);
      v11 = *(const CHAR **)(FailureInfo + 64);
      v49 = 0;
      v26 = v10;
      v47 = &v26;
      v48 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v11);
      v12 = *(_DWORD *)(FailureInfo + 72);
      v13 = *(const CHAR **)(FailureInfo + 80);
      v53 = 0;
      v22 = v12;
      v51 = &v22;
      v52 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v13);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *(LPCWSTR *)(FailureInfo + 88));
      v14 = *(_DWORD *)(FailureInfo + 96);
      v15 = *(const CHAR **)(FailureInfo + 104);
      v58 = 0;
      v23 = v14;
      v56 = &v23;
      v57 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, *(LPCWSTR *)(FailureInfo + 112));
      TlgWrite(v16, &unk_1802FA807, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v18 = wil::details::static_lazy<PersonalizeSettingsLogging>::get(
            v17,
            (void (__cdecl *)())lambda_1bba30bfe9a362decf44f1c8a8169596_::_lambda_invoker_cdecl_);
    v19 = (const struct _TlgProvider_t *)*((_QWORD *)v18 + 1);
    if ( *(_DWORD *)v19 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v18 + 1), 0x200000000000uLL) )
    {
      v20 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v30 = 0;
      v28 = &v23;
      v23 = v20;
      v29 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v33 = 0;
      v22 = CurrentThreadId;
      v32 = 4;
      v31 = &v22;
      TlgWrite(v19, &unk_1802FA90C, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v27);
    }
  }
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
