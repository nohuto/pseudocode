/*
 * XREFs of ?StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKI@Z @ 0x180579B38
 * Callers:
 *     ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x180121B40 (-UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x18057D4B0 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 * Callees:
 *     ?get@?$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@XZ @ 0x18007B64C (-get@-$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@XZ.c)
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x1800AA7C8 (TraceLoggingProviderEnabled.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800F9F30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801A2DF4 (-zInternalRelatedId@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     ?LockExclusive@?$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180479384 (-LockExclusive@-$ActivityBase@VBannerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall BannerTelemetry::BannerEvent::StartActivity(
        BannerTelemetry::BannerEvent *this,
        const unsigned __int16 *a2,
        int a3,
        int a4)
{
  __int64 v7; // rdi
  TraceLoggingHProvider *v8; // rax
  RTL_SRWLOCK *v9; // rcx
  LPVOID v10; // rax
  const struct _TlgProvider_t *v11; // rdi
  DWORD CurrentThreadId; // eax
  int v13; // r10d
  const GUID *v14; // rax
  DWORD v15; // [rsp+30h] [rbp-49h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-41h] BYREF
  char pData[32]; // [rsp+40h] [rbp-39h] BYREF
  DWORD *v18; // [rsp+60h] [rbp-19h]
  int v19; // [rsp+68h] [rbp-11h]
  int v20; // [rsp+6Ch] [rbp-Dh]
  char v21[16]; // [rsp+70h] [rbp-9h] BYREF
  PSRWLOCK *p_SRWLock; // [rsp+80h] [rbp+7h]
  int v23; // [rsp+88h] [rbp+Fh]
  int v24; // [rsp+8Ch] [rbp+13h]
  int *v25; // [rsp+90h] [rbp+17h]
  int v26; // [rsp+98h] [rbp+1Fh]
  int v27; // [rsp+9Ch] [rbp+23h]
  int v28; // [rsp+F8h] [rbp+7Fh] BYREF

  v28 = a4;
  wil::ActivityBase<BannerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v7 = *((_QWORD *)this + 6);
  if ( (`BannerLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `BannerLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`BannerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v8 = (TraceLoggingHProvider *)wil::details::static_lazy<BannerLogging>::get();
  if ( TraceLoggingProviderEnabled(v8[1], 5u, 0x400000000000uLL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v7 + 8));
  else
    *(_QWORD *)(v7 + 8) = 0LL;
  v9 = SRWLock;
  *(_DWORD *)v7 = 1;
  if ( v9 )
    ReleaseSRWLockExclusive(v9);
  if ( (`BannerLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `BannerLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`BannerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v10 = wil::details::static_lazy<BannerLogging>::get();
  v11 = (const struct _TlgProvider_t *)*((_QWORD *)v10 + 1);
  if ( *(_DWORD *)v11 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v10 + 1), 0x400000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v20 = 0;
    v15 = CurrentThreadId;
    v19 = 4;
    v18 = &v15;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, a2);
    v24 = 0;
    v27 = 0;
    p_SRWLock = &SRWLock;
    v25 = &v28;
    LODWORD(SRWLock) = a3;
    v23 = v13;
    v26 = v13;
    v14 = (const GUID *)wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v11, &unk_1806382DE, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v14, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((BannerTelemetry::BannerEvent *)((char *)this + 8));
}
