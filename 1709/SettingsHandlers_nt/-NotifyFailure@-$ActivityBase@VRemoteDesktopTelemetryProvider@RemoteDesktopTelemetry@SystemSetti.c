/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180033040
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?LockExclusive@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18002658C (-LockExclusive@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSetti.c)
 *     ?Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_TlgProvider_t@@XZ @ 0x1800332C0 (-Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_TlgProvid.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x18004E108 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055484 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     _TlgCreateSz @ 0x180072B1C (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180072B48 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180072C18 (_TlgWrite.c)
 */

char __fastcall wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        __int64 a1,
        int *a2)
{
  __int64 v4; // r8
  int v5; // edx
  const CHAR *v6; // rdx
  const CHAR *v7; // rdx
  int v8; // r11d
  int v9; // ecx
  const WCHAR *v10; // rdx
  int v11; // r11d
  int v12; // ecx
  const CHAR *v13; // rdx
  int v14; // r11d
  int v15; // ecx
  const CHAR *v16; // rdx
  int v17; // r11d
  int v18; // ecx
  const CHAR *v19; // rdx
  int v20; // r11d
  int v21; // ecx
  const CHAR *v22; // rdx
  int v23; // r11d
  TraceLoggingHProvider v24; // r10
  _DWORD *v25; // rcx
  int v26; // eax
  int v28; // [rsp+30h] [rbp-D0h] BYREF
  int v29; // [rsp+34h] [rbp-CCh] BYREF
  int v30; // [rsp+38h] [rbp-C8h] BYREF
  int v31; // [rsp+3Ch] [rbp-C4h] BYREF
  int v32; // [rsp+40h] [rbp-C0h] BYREF
  int v33; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v34; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v36; // [rsp+70h] [rbp-90h]
  int v37; // [rsp+78h] [rbp-88h]
  int v38; // [rsp+7Ch] [rbp-84h]
  _BYTE v39[16]; // [rsp+80h] [rbp-80h] BYREF
  int *v40; // [rsp+90h] [rbp-70h]
  int v41; // [rsp+98h] [rbp-68h]
  int v42; // [rsp+9Ch] [rbp-64h]
  _BYTE v43[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v44; // [rsp+B0h] [rbp-50h]
  int v45; // [rsp+B8h] [rbp-48h]
  int v46; // [rsp+BCh] [rbp-44h]
  _BYTE v47[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v48; // [rsp+D0h] [rbp-30h]
  int v49; // [rsp+D8h] [rbp-28h]
  int v50; // [rsp+DCh] [rbp-24h]
  _BYTE v51[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v52; // [rsp+F0h] [rbp-10h]
  int v53; // [rsp+F8h] [rbp-8h]
  int v54; // [rsp+FCh] [rbp-4h]
  _BYTE v55[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v56[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v57; // [rsp+120h] [rbp+20h]
  int v58; // [rsp+128h] [rbp+28h]
  int v59; // [rsp+12Ch] [rbp+2Ch]
  _BYTE v60[16]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v61[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v62; // [rsp+150h] [rbp+50h]
  int v63; // [rsp+158h] [rbp+58h]
  int v64; // [rsp+15Ch] [rbp+5Ch]
  __int64 *v65; // [rsp+160h] [rbp+60h]
  int v66; // [rsp+168h] [rbp+68h]
  int v67; // [rsp+16Ch] [rbp+6Ch]
  _BYTE v68[16]; // [rsp+170h] [rbp+70h] BYREF

  if ( *(_DWORD *)SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::Provider() > 5u )
  {
    v5 = a2[1];
    v38 = 0;
    v28 = v5;
    v6 = (const CHAR *)*((_QWORD *)a2 + 6);
    v36 = &v28;
    v37 = 4;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v6);
    v7 = (const CHAR *)*((_QWORD *)a2 + 15);
    v42 = 0;
    v40 = a2 + 14;
    v41 = v8;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v7);
    v9 = *a2;
    v10 = (const WCHAR *)*((_QWORD *)a2 + 2);
    v46 = 0;
    v29 = v9;
    v44 = &v29;
    v45 = v11;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v10);
    v12 = a2[6];
    v13 = (const CHAR *)*((_QWORD *)a2 + 8);
    v50 = 0;
    v30 = v12;
    v48 = &v30;
    v49 = v14;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v13);
    v15 = a2[18];
    v16 = (const CHAR *)*((_QWORD *)a2 + 10);
    v54 = 0;
    v31 = v15;
    v52 = &v31;
    v53 = v17;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v16);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)a2 + 11));
    v18 = a2[24];
    v19 = (const CHAR *)*((_QWORD *)a2 + 13);
    v59 = 0;
    v32 = v18;
    v57 = &v32;
    v58 = v20;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v19);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, *((LPCWSTR *)a2 + 14));
    v21 = a2[2];
    v64 = 0;
    v67 = 0;
    v22 = (const CHAR *)*((_QWORD *)a2 + 5);
    v62 = &v33;
    LODWORD(v34) = a2[15];
    v33 = v21;
    v65 = &v34;
    v63 = v23;
    v66 = v23;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v68, v22);
    TlgWrite(v24, &unk_1802FF4A6, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &v34,
    v4);
  v25 = *(_DWORD **)(a1 + 48);
  v26 = a2[1];
  if ( v26 != v25[21] && (v26 != v25[19] || (int)v25[19] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v25 + 20), (const struct wil::FailureInfo *)a2);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v34);
  return 1;
}
