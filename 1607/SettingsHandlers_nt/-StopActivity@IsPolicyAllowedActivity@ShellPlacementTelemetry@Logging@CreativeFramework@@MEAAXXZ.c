/*
 * XREFs of ?StopActivity@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@MEAAXXZ @ 0x1802E1AF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x18005D6D8 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18005D70C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?zInternalStop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18021DEC8 (-zInternalStop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTa.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802DC398 (-IgnoreCurrentThread@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     ?Instance@ShellPlacementLogging@Logging@CreativeFramework@@KAPEAV123@XZ @ 0x1802E0D64 (-Instance@ShellPlacementLogging@Logging@CreativeFramework@@KAPEAV123@XZ.c)
 */

void __fastcall CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::StopActivity(
        CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  struct CreativeFramework::Logging::ShellPlacementLogging *v5; // rax
  int v6; // eax
  const CHAR *v7; // rdx
  const CHAR *v8; // rdx
  int v9; // ecx
  const WCHAR *v10; // rdx
  int v11; // ecx
  const CHAR *v12; // rdx
  int v13; // ecx
  const CHAR *v14; // rdx
  int v15; // ecx
  const CHAR *v16; // rdx
  DWORD v17; // ecx
  const CHAR *v18; // rdx
  TraceLoggingHProvider v19; // r10
  const struct _TlgProvider_t *v20; // rdi
  int v21; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v23; // [rsp+38h] [rbp-D0h] BYREF
  int v24; // [rsp+3Ch] [rbp-CCh] BYREF
  int v25; // [rsp+40h] [rbp-C8h] BYREF
  int v26; // [rsp+44h] [rbp-C4h] BYREF
  int v27; // [rsp+48h] [rbp-C0h] BYREF
  int v28; // [rsp+4Ch] [rbp-BCh] BYREF
  int v29; // [rsp+50h] [rbp-B8h] BYREF
  char pData[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v31; // [rsp+78h] [rbp-90h]
  int v32; // [rsp+80h] [rbp-88h]
  int v33; // [rsp+84h] [rbp-84h]
  char v34[16]; // [rsp+88h] [rbp-80h] BYREF
  int *v35; // [rsp+98h] [rbp-70h]
  int v36; // [rsp+A0h] [rbp-68h]
  int v37; // [rsp+A4h] [rbp-64h]
  char v38[16]; // [rsp+A8h] [rbp-60h] BYREF
  int *v39; // [rsp+B8h] [rbp-50h]
  int v40; // [rsp+C0h] [rbp-48h]
  int v41; // [rsp+C4h] [rbp-44h]
  char v42[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v43; // [rsp+D8h] [rbp-30h]
  int v44; // [rsp+E0h] [rbp-28h]
  int v45; // [rsp+E4h] [rbp-24h]
  char v46[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v47; // [rsp+F8h] [rbp-10h]
  int v48; // [rsp+100h] [rbp-8h]
  int v49; // [rsp+104h] [rbp-4h]
  char v50[16]; // [rsp+108h] [rbp+0h] BYREF
  char v51[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v52; // [rsp+128h] [rbp+20h]
  int v53; // [rsp+130h] [rbp+28h]
  int v54; // [rsp+134h] [rbp+2Ch]
  char v55[16]; // [rsp+138h] [rbp+30h] BYREF
  char v56[16]; // [rsp+148h] [rbp+40h] BYREF
  DWORD *v57; // [rsp+158h] [rbp+50h]
  int v58; // [rsp+160h] [rbp+58h]
  int v59; // [rsp+164h] [rbp+5Ch]
  int *v60; // [rsp+168h] [rbp+60h]
  int v61; // [rsp+170h] [rbp+68h]
  int v62; // [rsp+174h] [rbp+6Ch]
  char v63[16]; // [rsp+178h] [rbp+70h] BYREF
  char v64[32]; // [rsp+188h] [rbp+80h] BYREF
  int *v65; // [rsp+1A8h] [rbp+A0h]
  int v66; // [rsp+1B0h] [rbp+A8h]
  int v67; // [rsp+1B4h] [rbp+ACh]
  DWORD *v68; // [rsp+1B8h] [rbp+B0h]
  int v69; // [rsp+1C0h] [rbp+B8h]
  int v70; // [rsp+1C4h] [rbp+BCh]

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v5 = CreativeFramework::Logging::ShellPlacementLogging::Instance();
  if ( v4 )
  {
    if ( **((_DWORD **)v5 + 1) > 5u )
    {
      v6 = v4[1];
      v7 = (const CHAR *)*((_QWORD *)v4 + 6);
      v33 = 0;
      v25 = v6;
      v31 = &v25;
      v32 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v34, v7);
      v8 = (const CHAR *)*((_QWORD *)v4 + 15);
      v37 = 0;
      v35 = v4 + 14;
      v36 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v8);
      v9 = *v4;
      v10 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v41 = 0;
      v26 = v9;
      v39 = &v26;
      v40 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v42, v10);
      v11 = v4[6];
      v12 = (const CHAR *)*((_QWORD *)v4 + 8);
      v45 = 0;
      v27 = v11;
      v43 = &v27;
      v44 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v12);
      v13 = v4[18];
      v14 = (const CHAR *)*((_QWORD *)v4 + 10);
      v49 = 0;
      v28 = v13;
      v47 = &v28;
      v48 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v14);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *((LPCWSTR *)v4 + 11));
      v15 = v4[24];
      v16 = (const CHAR *)*((_QWORD *)v4 + 13);
      v54 = 0;
      v29 = v15;
      v52 = &v29;
      v53 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v4 + 14));
      v17 = v4[2];
      v59 = 0;
      v62 = 0;
      v18 = (const CHAR *)*((_QWORD *)v4 + 5);
      v57 = &v23;
      v24 = v4[15];
      v23 = v17;
      v60 = &v24;
      v58 = 4;
      v61 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v63, v18);
      TlgWrite(v19, &unk_180385B38, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v20 = (const struct _TlgProvider_t *)*((_QWORD *)v5 + 1);
    if ( *(_DWORD *)v20 > 5u )
    {
      v21 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v67 = 0;
      v65 = &v24;
      v24 = v21;
      v66 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v70 = 0;
      v23 = CurrentThreadId;
      v69 = 4;
      v68 = &v23;
      TlgWrite(v20, &unk_180385AF0, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v64);
    }
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
