/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@$00$0A@$04@wil@@AEAAXJ@Z @ 0x1800AB488
 * Callers:
 *     ?Destroy@?$ActivityBase@$00$0A@$04@wil@@IEAAXXZ @ 0x1800AB5F8 (-Destroy@-$ActivityBase@$00$0A@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z @ 0x1800AB6AC (-Stop@-$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z.c)
 * Callees:
 *     ?StopActivity@ShellNotifyIcon@Shell32LoggingTelemetry@@MEAAXXZ @ 0x1800AB830 (-StopActivity@ShellNotifyIcon@Shell32LoggingTelemetry@@MEAAXXZ.c)
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     _TlgCreateSz @ 0x180123AB0 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180123CAC (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall wil::ActivityBase<1,0,5>::ReportStopActivity(
        Shell32LoggingTelemetry::ShellNotifyIcon *this,
        PVOID Args,
        __int64 a3)
{
  __int64 v3; // r9
  void (__fastcall *v5)(Shell32LoggingTelemetry::ShellNotifyIcon *__hidden); // rdi
  __int64 v6; // rax
  int v7; // ecx
  __int64 v8; // r10
  const struct _TlgProvider_t *v9; // rdi
  int v10; // r10d
  int v11; // esi
  DWORD CurrentThreadId; // eax
  __int64 v13; // rdx
  __int64 v14; // r10
  int v15; // eax
  const CHAR *v16; // rdx
  __int64 v17; // r10
  const CHAR *v18; // rdx
  int *v19; // r10
  int v20; // ecx
  const WCHAR *v21; // rdx
  __int64 v22; // r10
  int v23; // ecx
  const CHAR *v24; // rdx
  __int64 v25; // r10
  DWORD v26; // ecx
  const CHAR *v27; // rdx
  __int64 v28; // r10
  __int64 v29; // r10
  int v30; // ecx
  const CHAR *v31; // rdx
  __int64 v32; // r10
  TraceLoggingHProvider v33; // r11
  DWORD v34; // [rsp+38h] [rbp-D0h] BYREF
  int v35; // [rsp+3Ch] [rbp-CCh] BYREF
  int v36; // [rsp+40h] [rbp-C8h] BYREF
  int v37; // [rsp+44h] [rbp-C4h] BYREF
  int v38; // [rsp+48h] [rbp-C0h] BYREF
  char v39[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v40; // [rsp+78h] [rbp-90h]
  int v41; // [rsp+80h] [rbp-88h]
  int v42; // [rsp+84h] [rbp-84h]
  char v43[16]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v44; // [rsp+98h] [rbp-70h]
  int v45; // [rsp+A0h] [rbp-68h]
  int v46; // [rsp+A4h] [rbp-64h]
  char v47[16]; // [rsp+A8h] [rbp-60h] BYREF
  int *v48; // [rsp+B8h] [rbp-50h]
  int v49; // [rsp+C0h] [rbp-48h]
  int v50; // [rsp+C4h] [rbp-44h]
  char v51[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v52; // [rsp+D8h] [rbp-30h]
  int v53; // [rsp+E0h] [rbp-28h]
  int v54; // [rsp+E4h] [rbp-24h]
  char v55[16]; // [rsp+E8h] [rbp-20h] BYREF
  DWORD *v56; // [rsp+F8h] [rbp-10h]
  int v57; // [rsp+100h] [rbp-8h]
  int v58; // [rsp+104h] [rbp-4h]
  char v59[16]; // [rsp+108h] [rbp+0h] BYREF
  char v60[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v61; // [rsp+128h] [rbp+20h]
  int v62; // [rsp+130h] [rbp+28h]
  int v63; // [rsp+134h] [rbp+2Ch]
  char v64[16]; // [rsp+138h] [rbp+30h] BYREF
  char v65[16]; // [rsp+148h] [rbp+40h] BYREF
  char pData[32]; // [rsp+158h] [rbp+50h] BYREF
  int *v67; // [rsp+178h] [rbp+70h]
  int v68; // [rsp+180h] [rbp+78h]
  int v69; // [rsp+184h] [rbp+7Ch]
  DWORD *v70; // [rsp+188h] [rbp+80h]
  int v71; // [rsp+190h] [rbp+88h]
  int v72; // [rsp+194h] [rbp+8Ch]
  char v73[16]; // [rsp+198h] [rbp+90h] BYREF
  char v74[16]; // [rsp+1A8h] [rbp+A0h] BYREF

  v3 = (unsigned int)Args;
  if ( (int)Args < 0 )
  {
    v6 = *((_QWORD *)this + 6);
    v7 = *(_DWORD *)(v6 + 84);
    if ( v7 < 0 && v7 == *(_DWORD *)(v6 + 92) )
      v8 = v6 + 88;
    else
      v8 = 0LL;
    if ( v8 )
    {
      if ( **(_DWORD **)(v6 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v6 + 40), 0x200000000000uLL) )
      {
        v15 = *(_DWORD *)(v14 + 4);
        v16 = *(const CHAR **)(v14 + 48);
        v42 = 0;
        v36 = v15;
        v40 = &v36;
        v41 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v16);
        v18 = *(const CHAR **)(v17 + 120);
        v46 = 0;
        v44 = v17 + 56;
        v45 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v18);
        v20 = *v19;
        v21 = (const WCHAR *)*((_QWORD *)v19 + 2);
        v50 = 0;
        v38 = v20;
        v48 = &v38;
        v49 = 4;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, v21);
        v23 = *(_DWORD *)(v22 + 24);
        v24 = *(const CHAR **)(v22 + 64);
        v54 = 0;
        v37 = v23;
        v52 = &v37;
        v53 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v24);
        v26 = *(_DWORD *)(v25 + 72);
        v27 = *(const CHAR **)(v25 + 80);
        v58 = 0;
        v34 = v26;
        v56 = &v34;
        v57 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v27);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, *(LPCWSTR *)(v28 + 88));
        v30 = *(_DWORD *)(v29 + 96);
        v31 = *(const CHAR **)(v29 + 104);
        v63 = 0;
        v35 = v30;
        v61 = &v35;
        v62 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v64, v31);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v65, *(LPCWSTR *)(v32 + 112));
        TlgWrite(v33, &unk_1806458D2, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)v39);
      }
    }
    else
    {
      v9 = *(const struct _TlgProvider_t **)(v6 + 40);
      if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v6 + 40), 0x200000000000uLL) )
      {
        v69 &= v10;
        v11 = v10 + 4;
        v67 = &v35;
        v68 = v10 + 4;
        v35 = v3;
        CurrentThreadId = GetCurrentThreadId();
        v13 = *((_QWORD *)this + 6);
        v72 = 0;
        v34 = CurrentThreadId;
        v70 = &v34;
        v71 = v11;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v73, *(LPCSTR *)(v13 + 56));
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v74, *(LPCWSTR *)(*((_QWORD *)this + 6) + 64LL));
        TlgWrite(v9, &unk_180645867, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  v5 = *(void (__fastcall **)(Shell32LoggingTelemetry::ShellNotifyIcon *__hidden))(*(_QWORD *)this + 8LL);
  if ( v5 == Shell32LoggingTelemetry::ShellNotifyIcon::StopActivity )
    Shell32LoggingTelemetry::ShellNotifyIcon::StopActivity(this);
  else
    ((void (__fastcall *)(Shell32LoggingTelemetry::ShellNotifyIcon *, PVOID, __int64, __int64))v5)(this, Args, a3, v3);
}
