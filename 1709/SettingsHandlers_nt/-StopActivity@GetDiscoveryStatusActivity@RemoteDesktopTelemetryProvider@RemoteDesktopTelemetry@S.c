/*
 * XREFs of ?StopActivity@GetDiscoveryStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@MEAAXXZ @ 0x180033F30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180026574 (-IgnoreCurrentThread@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@Syste.c)
 *     ?zInternalStop@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180027314 (-zInternalStop@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSetti.c)
 *     ?Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_TlgProvider_t@@XZ @ 0x1800332C0 (-Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_TlgProvid.c)
 *     _TlgCreateSz @ 0x180072B1C (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180072B48 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180072C18 (_TlgWrite.c)
 */

void __fastcall SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetDiscoveryStatusActivity::StopActivity(
        SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetDiscoveryStatusActivity *this,
        __int64 a2,
        __int64 a3)
{
  int *v3; // rdi
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // rcx
  const struct _TlgProvider_t *v8; // rax
  int v9; // ecx
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  int v12; // ecx
  const WCHAR *v13; // rdx
  int v14; // ecx
  const CHAR *v15; // rdx
  int v16; // ecx
  const CHAR *v17; // rdx
  int v18; // ecx
  const CHAR *v19; // rdx
  DWORD v20; // ecx
  const CHAR *v21; // rdx
  TraceLoggingHProvider v22; // r10
  const struct _TlgProvider_t *v23; // rdi
  int v24; // edx
  DWORD CurrentThreadId; // eax
  DWORD v26; // [rsp+38h] [rbp-D0h] BYREF
  int v27; // [rsp+3Ch] [rbp-CCh] BYREF
  int v28; // [rsp+40h] [rbp-C8h] BYREF
  int v29; // [rsp+44h] [rbp-C4h] BYREF
  int v30; // [rsp+48h] [rbp-C0h] BYREF
  int v31; // [rsp+4Ch] [rbp-BCh] BYREF
  int v32; // [rsp+50h] [rbp-B8h] BYREF
  char pData[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v34; // [rsp+78h] [rbp-90h]
  int v35; // [rsp+80h] [rbp-88h]
  int v36; // [rsp+84h] [rbp-84h]
  char v37[16]; // [rsp+88h] [rbp-80h] BYREF
  int *v38; // [rsp+98h] [rbp-70h]
  int v39; // [rsp+A0h] [rbp-68h]
  int v40; // [rsp+A4h] [rbp-64h]
  char v41[16]; // [rsp+A8h] [rbp-60h] BYREF
  int *v42; // [rsp+B8h] [rbp-50h]
  int v43; // [rsp+C0h] [rbp-48h]
  int v44; // [rsp+C4h] [rbp-44h]
  char v45[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v46; // [rsp+D8h] [rbp-30h]
  int v47; // [rsp+E0h] [rbp-28h]
  int v48; // [rsp+E4h] [rbp-24h]
  char v49[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v50; // [rsp+F8h] [rbp-10h]
  int v51; // [rsp+100h] [rbp-8h]
  int v52; // [rsp+104h] [rbp-4h]
  char v53[16]; // [rsp+108h] [rbp+0h] BYREF
  char v54[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v55; // [rsp+128h] [rbp+20h]
  int v56; // [rsp+130h] [rbp+28h]
  int v57; // [rsp+134h] [rbp+2Ch]
  char v58[16]; // [rsp+138h] [rbp+30h] BYREF
  char v59[16]; // [rsp+148h] [rbp+40h] BYREF
  DWORD *v60; // [rsp+158h] [rbp+50h]
  int v61; // [rsp+160h] [rbp+58h]
  int v62; // [rsp+164h] [rbp+5Ch]
  int *v63; // [rsp+168h] [rbp+60h]
  int v64; // [rsp+170h] [rbp+68h]
  int v65; // [rsp+174h] [rbp+6Ch]
  char v66[16]; // [rsp+178h] [rbp+70h] BYREF
  char v67[32]; // [rsp+188h] [rbp+80h] BYREF
  int *v68; // [rsp+1A8h] [rbp+A0h]
  int v69; // [rsp+1B0h] [rbp+A8h]
  int v70; // [rsp+1B4h] [rbp+ACh]
  DWORD *v71; // [rsp+1B8h] [rbp+B0h]
  int v72; // [rsp+1C0h] [rbp+B8h]
  int v73; // [rsp+1C4h] [rbp+BCh]

  v3 = (int *)*((_QWORD *)this + 6);
  v5 = v3[19];
  if ( v5 < 0 && v5 == v3[21] )
    v6 = v3 + 20;
  else
    v6 = 0LL;
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
    (__int64)this,
    a2,
    a3);
  v8 = SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::Provider(v7);
  if ( v6 )
  {
    if ( *(_DWORD *)v8 > 5u )
    {
      v9 = v6[1];
      v10 = (const CHAR *)*((_QWORD *)v6 + 6);
      v36 = 0;
      v28 = v9;
      v34 = &v28;
      v35 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v37, v10);
      v11 = (const CHAR *)*((_QWORD *)v6 + 15);
      v40 = 0;
      v38 = v6 + 14;
      v39 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, v11);
      v12 = *v6;
      v13 = (const WCHAR *)*((_QWORD *)v6 + 2);
      v44 = 0;
      v29 = v12;
      v42 = &v29;
      v43 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, v13);
      v14 = v6[6];
      v15 = (const CHAR *)*((_QWORD *)v6 + 8);
      v48 = 0;
      v30 = v14;
      v46 = &v30;
      v47 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v15);
      v16 = v6[18];
      v17 = (const CHAR *)*((_QWORD *)v6 + 10);
      v52 = 0;
      v31 = v16;
      v50 = &v31;
      v51 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, *((LPCWSTR *)v6 + 11));
      v18 = v6[24];
      v19 = (const CHAR *)*((_QWORD *)v6 + 13);
      v57 = 0;
      v32 = v18;
      v55 = &v32;
      v56 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v58, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, *((LPCWSTR *)v6 + 14));
      v20 = v6[2];
      v62 = 0;
      v65 = 0;
      v21 = (const CHAR *)*((_QWORD *)v6 + 5);
      v60 = &v26;
      v27 = v6[15];
      v26 = v20;
      v63 = &v27;
      v61 = 4;
      v64 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, v21);
      TlgWrite(v22, &unk_180300C61, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v23 = v8;
    if ( *(_DWORD *)v8 > 5u )
    {
      v24 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v70 = 0;
      v27 = v24;
      v68 = &v27;
      v69 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v73 = 0;
      v26 = CurrentThreadId;
      v72 = 4;
      v71 = &v26;
      TlgWrite(v23, &unk_180300C16, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v67);
    }
  }
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
