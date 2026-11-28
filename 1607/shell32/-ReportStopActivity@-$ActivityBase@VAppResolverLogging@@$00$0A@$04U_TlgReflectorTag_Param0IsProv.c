/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800C479C
 * Callers:
 *     ?OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z @ 0x180027D8C (-OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z.c)
 *     ?Stop@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C497C (-Stop@-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil.c)
 *     ?Destroy@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800C4A6C (-Destroy@-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 * Callees:
 *     ?StopActivity@TAR_OnUnknownUninstallFinished@AppResolverTelemetry@@MEAAXXZ @ 0x180027820 (-StopActivity@TAR_OnUnknownUninstallFinished@AppResolverTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@TDLListener_OnAppLifecycleEvent@AppResolverTelemetry@@MEAAXXZ @ 0x1800285D0 (-StopActivity@TDLListener_OnAppLifecycleEvent@AppResolverTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@TAR_OnInstallFinished@AppResolverTelemetry@@MEAAXXZ @ 0x180028E40 (-StopActivity@TAR_OnInstallFinished@AppResolverTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@TAR_JumplistChangedForItem@AppResolverTelemetry@@MEAAXXZ @ 0x180036270 (-StopActivity@TAR_JumplistChangedForItem@AppResolverTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@TAR_RankChangedForItem@AppResolverTelemetry@@MEAAXXZ @ 0x180088EC0 (-StopActivity@TAR_RankChangedForItem@AppResolverTelemetry@@MEAAXXZ.c)
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x1800F7248 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        AppResolverTelemetry::TAR_RankChangedForItem *this,
        int a2)
{
  void (__fastcall *v4)(AppResolverTelemetry::TAR_OnUnknownUninstallFinished *); // rax
  int *v5; // rdi
  int v6; // eax
  int *v7; // rdi
  struct AppResolverLogging *v8; // rax
  int v9; // eax
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  int v12; // ecx
  const WCHAR *v13; // rdx
  int v14; // ecx
  const CHAR *v15; // rdx
  DWORD v16; // ecx
  const CHAR *v17; // rdx
  int v18; // ecx
  const CHAR *v19; // rdx
  TraceLoggingHProvider v20; // r10
  const struct _TlgProvider_t *v21; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v23; // rdx
  DWORD v24; // [rsp+38h] [rbp-D0h] BYREF
  int v25; // [rsp+3Ch] [rbp-CCh] BYREF
  int v26; // [rsp+40h] [rbp-C8h] BYREF
  int v27; // [rsp+44h] [rbp-C4h] BYREF
  int v28; // [rsp+48h] [rbp-C0h] BYREF
  char pData[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v30; // [rsp+78h] [rbp-90h]
  int v31; // [rsp+80h] [rbp-88h]
  int v32; // [rsp+84h] [rbp-84h]
  char v33[16]; // [rsp+88h] [rbp-80h] BYREF
  int *v34; // [rsp+98h] [rbp-70h]
  int v35; // [rsp+A0h] [rbp-68h]
  int v36; // [rsp+A4h] [rbp-64h]
  char v37[16]; // [rsp+A8h] [rbp-60h] BYREF
  int *v38; // [rsp+B8h] [rbp-50h]
  int v39; // [rsp+C0h] [rbp-48h]
  int v40; // [rsp+C4h] [rbp-44h]
  char v41[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v42; // [rsp+D8h] [rbp-30h]
  int v43; // [rsp+E0h] [rbp-28h]
  int v44; // [rsp+E4h] [rbp-24h]
  char v45[16]; // [rsp+E8h] [rbp-20h] BYREF
  DWORD *v46; // [rsp+F8h] [rbp-10h]
  int v47; // [rsp+100h] [rbp-8h]
  int v48; // [rsp+104h] [rbp-4h]
  char v49[16]; // [rsp+108h] [rbp+0h] BYREF
  char v50[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v51; // [rsp+128h] [rbp+20h]
  int v52; // [rsp+130h] [rbp+28h]
  int v53; // [rsp+134h] [rbp+2Ch]
  char v54[16]; // [rsp+138h] [rbp+30h] BYREF
  char v55[16]; // [rsp+148h] [rbp+40h] BYREF
  char v56[32]; // [rsp+158h] [rbp+50h] BYREF
  int *v57; // [rsp+178h] [rbp+70h]
  int v58; // [rsp+180h] [rbp+78h]
  int v59; // [rsp+184h] [rbp+7Ch]
  DWORD *v60; // [rsp+188h] [rbp+80h]
  int v61; // [rsp+190h] [rbp+88h]
  int v62; // [rsp+194h] [rbp+8Ch]
  char v63[16]; // [rsp+198h] [rbp+90h] BYREF
  char v64[16]; // [rsp+1A8h] [rbp+A0h] BYREF

  if ( a2 < 0 )
  {
    v5 = (int *)*((_QWORD *)this + 6);
    v6 = v5[19];
    if ( v6 < 0 && v6 == v5[21] )
      v7 = v5 + 20;
    else
      v7 = 0LL;
    v8 = AppResolverLogging::Instance();
    if ( v7 )
    {
      if ( **((_DWORD **)v8 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x200000000000uLL) )
      {
        v9 = v7[1];
        v10 = (const CHAR *)*((_QWORD *)v7 + 6);
        v32 = 0;
        v26 = v9;
        v30 = &v26;
        v31 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v33, v10);
        v11 = (const CHAR *)*((_QWORD *)v7 + 15);
        v36 = 0;
        v34 = v7 + 14;
        v35 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v37, v11);
        v12 = *v7;
        v13 = (const WCHAR *)*((_QWORD *)v7 + 2);
        v40 = 0;
        v27 = v12;
        v38 = &v27;
        v39 = 4;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, v13);
        v14 = v7[6];
        v15 = (const CHAR *)*((_QWORD *)v7 + 8);
        v44 = 0;
        v28 = v14;
        v42 = &v28;
        v43 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v15);
        v16 = v7[18];
        v17 = (const CHAR *)*((_QWORD *)v7 + 10);
        v48 = 0;
        v24 = v16;
        v46 = &v24;
        v47 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v17);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, *((LPCWSTR *)v7 + 11));
        v18 = v7[24];
        v19 = (const CHAR *)*((_QWORD *)v7 + 13);
        v53 = 0;
        v25 = v18;
        v51 = &v25;
        v52 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v19);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *((LPCWSTR *)v7 + 14));
        TlgWrite(
          v20,
          &unk_18063037B,
          (LPCGUID)(*((_QWORD *)this + 6) + 8LL),
          0LL,
          0x10u,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else
    {
      v21 = (const struct _TlgProvider_t *)*((_QWORD *)v8 + 1);
      if ( *(_DWORD *)v21 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x200000000000uLL) )
      {
        v59 = 0;
        v25 = a2;
        v58 = 4;
        v57 = &v25;
        CurrentThreadId = GetCurrentThreadId();
        v23 = *((_QWORD *)this + 6);
        v62 = 0;
        v24 = CurrentThreadId;
        v60 = &v24;
        v61 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v63, *(LPCSTR *)(v23 + 48));
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v64, *(LPCWSTR *)(*((_QWORD *)this + 6) + 56LL));
        TlgWrite(v21, &unk_180633DCD, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v56);
      }
    }
  }
  v4 = *(void (__fastcall **)(AppResolverTelemetry::TAR_OnUnknownUninstallFinished *))(*(_QWORD *)this + 8LL);
  if ( v4 == AppResolverTelemetry::TDLListener_OnAppLifecycleEvent::StopActivity )
  {
    AppResolverTelemetry::TDLListener_OnAppLifecycleEvent::StopActivity(this);
  }
  else if ( v4 == AppResolverTelemetry::TAR_JumplistChangedForItem::StopActivity )
  {
    AppResolverTelemetry::TAR_JumplistChangedForItem::StopActivity(this);
  }
  else if ( v4 == AppResolverTelemetry::TAR_OnInstallFinished::StopActivity )
  {
    AppResolverTelemetry::TAR_OnInstallFinished::StopActivity(this);
  }
  else if ( v4 == AppResolverTelemetry::TAR_OnUnknownUninstallFinished::StopActivity )
  {
    AppResolverTelemetry::TAR_OnUnknownUninstallFinished::StopActivity(this);
  }
  else if ( v4 == AppResolverTelemetry::TAR_RankChangedForItem::StopActivity )
  {
    AppResolverTelemetry::TAR_RankChangedForItem::StopActivity(this);
  }
  else
  {
    v4(this);
  }
}
