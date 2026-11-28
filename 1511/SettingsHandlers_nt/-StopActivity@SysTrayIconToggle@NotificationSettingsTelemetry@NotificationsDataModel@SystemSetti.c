/*
 * XREFs of ?StopActivity@SysTrayIconToggle@NotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@MEAAXXZ @ 0x1800E6690
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x180063B44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180063B78 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x180093F7C (-IgnoreCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?zInternalStop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800CD05C (-zInternalStop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::SysTrayIconToggle::StopActivity(
        SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::SysTrayIconToggle *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  __int64 v5; // rax
  int v6; // eax
  const CHAR *v7; // rdx
  const CHAR *v8; // rdx
  int v9; // ecx
  const WCHAR *v10; // rdx
  int v11; // ecx
  const CHAR *v12; // rdx
  DWORD v13; // ecx
  const CHAR *v14; // rdx
  int v15; // ecx
  const CHAR *v16; // rdx
  TraceLoggingHProvider v17; // r10
  __int64 v18; // r9
  const struct _TlgProvider_t *v19; // rdi
  __int64 v20; // r9
  int v21; // eax
  DWORD CurrentThreadId; // eax
  DWORD v23; // [rsp+38h] [rbp-D0h] BYREF
  int v24; // [rsp+3Ch] [rbp-CCh] BYREF
  int v25; // [rsp+40h] [rbp-C8h] BYREF
  int v26; // [rsp+44h] [rbp-C4h] BYREF
  int v27; // [rsp+48h] [rbp-C0h] BYREF
  char v28[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v29; // [rsp+78h] [rbp-90h]
  int v30; // [rsp+80h] [rbp-88h]
  int v31; // [rsp+84h] [rbp-84h]
  DWORD *v32; // [rsp+88h] [rbp-80h]
  int v33; // [rsp+90h] [rbp-78h]
  int v34; // [rsp+94h] [rbp-74h]
  char pData[32]; // [rsp+98h] [rbp-70h] BYREF
  int *v36; // [rsp+B8h] [rbp-50h]
  int v37; // [rsp+C0h] [rbp-48h]
  int v38; // [rsp+C4h] [rbp-44h]
  char v39[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v40; // [rsp+D8h] [rbp-30h]
  int v41; // [rsp+E0h] [rbp-28h]
  int v42; // [rsp+E4h] [rbp-24h]
  char v43[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v44; // [rsp+F8h] [rbp-10h]
  int v45; // [rsp+100h] [rbp-8h]
  int v46; // [rsp+104h] [rbp-4h]
  char v47[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v48; // [rsp+118h] [rbp+10h]
  int v49; // [rsp+120h] [rbp+18h]
  int v50; // [rsp+124h] [rbp+1Ch]
  char v51[16]; // [rsp+128h] [rbp+20h] BYREF
  DWORD *v52; // [rsp+138h] [rbp+30h]
  int v53; // [rsp+140h] [rbp+38h]
  int v54; // [rsp+144h] [rbp+3Ch]
  char v55[16]; // [rsp+148h] [rbp+40h] BYREF
  char v56[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v57; // [rsp+168h] [rbp+60h]
  int v58; // [rsp+170h] [rbp+68h]
  int v59; // [rsp+174h] [rbp+6Ch]
  char v60[16]; // [rsp+178h] [rbp+70h] BYREF
  char v61[16]; // [rsp+188h] [rbp+80h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[21];
  if ( v3 < 0 && v3 == v1[23] )
    v4 = v1 + 22;
  else
    v4 = 0LL;
  wil::ActivityBase<1,35184372088832,5>::zInternalStop((__int64)this);
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 6);
    if ( **(_DWORD **)(v5 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v5 + 40), 0x400000000000uLL) )
    {
      v6 = v4[1];
      v7 = (const CHAR *)*((_QWORD *)v4 + 6);
      v38 = 0;
      v25 = v6;
      v36 = &v25;
      v37 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v7);
      v8 = (const CHAR *)*((_QWORD *)v4 + 15);
      v42 = 0;
      v40 = v4 + 14;
      v41 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v8);
      v9 = *v4;
      v10 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v46 = 0;
      v27 = v9;
      v44 = &v27;
      v45 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v47, v10);
      v11 = v4[6];
      v12 = (const CHAR *)*((_QWORD *)v4 + 8);
      v50 = 0;
      v26 = v11;
      v48 = &v26;
      v49 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v12);
      v13 = v4[18];
      v14 = (const CHAR *)*((_QWORD *)v4 + 10);
      v54 = 0;
      v23 = v13;
      v52 = &v23;
      v53 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v14);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v4 + 11));
      v15 = v4[24];
      v16 = (const CHAR *)*((_QWORD *)v4 + 13);
      v59 = 0;
      v24 = v15;
      v57 = &v24;
      v58 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, *((LPCWSTR *)v4 + 14));
      TlgWrite(v17, &unk_1802B97AA, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v18 = *((_QWORD *)this + 6);
    v19 = *(const struct _TlgProvider_t **)(v18 + 40);
    if ( *(_DWORD *)v19 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v18 + 40), 0x400000000000uLL) )
    {
      v21 = *(_DWORD *)(v20 + 84);
      v31 = 0;
      v24 = v21;
      v29 = &v24;
      v30 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v34 = 0;
      v23 = CurrentThreadId;
      v33 = 4;
      v32 = &v23;
      TlgWrite(v19, &unk_1802B98B3, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v28);
    }
  }
  wil::ActivityBase<1,35184372088832,5>::IgnoreCurrentThread((__int64)this);
}
