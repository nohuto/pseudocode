/*
 * XREFs of ?StartActivity@BannerEvent@BannerTelemetry@@QEAAXPEBGKI@Z @ 0x1804D24D8
 * Callers:
 *     ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x18001BDFC (-UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x1804D6260 (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004A644 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1AD8 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     TraceLoggingProviderEnabled @ 0x1800ADB88 (TraceLoggingProviderEnabled.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     ?get@?$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@P6AXXZ@Z @ 0x1800B9F4C (-get@-$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@P6AXXZ@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x18010356C (-zInternalRelatedId@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?LockExclusive@?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18045972C (-LockExclusive@-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall BannerTelemetry::BannerEvent::StartActivity(
        BannerTelemetry::BannerEvent *this,
        const unsigned __int16 *a2,
        int a3,
        int a4)
{
  __int64 v7; // rdi
  __int64 v8; // rcx
  TraceLoggingHProvider *v9; // rax
  RTL_SRWLOCK *v10; // rcx
  LPVOID v11; // rax
  const struct _TlgProvider_t *v12; // rdi
  DWORD CurrentThreadId; // eax
  int v14; // r10d
  const GUID *v15; // rax
  DWORD v16; // [rsp+30h] [rbp-49h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-41h] BYREF
  char pData[32]; // [rsp+40h] [rbp-39h] BYREF
  DWORD *v19; // [rsp+60h] [rbp-19h]
  int v20; // [rsp+68h] [rbp-11h]
  int v21; // [rsp+6Ch] [rbp-Dh]
  char v22[16]; // [rsp+70h] [rbp-9h] BYREF
  PSRWLOCK *p_SRWLock; // [rsp+80h] [rbp+7h]
  int v24; // [rsp+88h] [rbp+Fh]
  int v25; // [rsp+8Ch] [rbp+13h]
  int *v26; // [rsp+90h] [rbp+17h]
  int v27; // [rsp+98h] [rbp+1Fh]
  int v28; // [rsp+9Ch] [rbp+23h]
  int v29; // [rsp+F8h] [rbp+7Fh] BYREF

  v29 = a4;
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v7 = *((_QWORD *)this + 6);
  v9 = (TraceLoggingHProvider *)wil::details::static_lazy<BannerLogging>::get(
                                  v8,
                                  (void (__cdecl *)())lambda_a16fd3360bf87acf34001323bee499c2_::_lambda_invoker_cdecl_);
  if ( TraceLoggingProviderEnabled(v9[1], 5u, 0x400000000000uLL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v7 + 8));
  else
    *(_QWORD *)(v7 + 8) = 0LL;
  v10 = SRWLock;
  *(_DWORD *)v7 = 1;
  if ( v10 )
    ReleaseSRWLockExclusive(v10);
  v11 = wil::details::static_lazy<BannerLogging>::get(
          (__int64)v10,
          (void (__cdecl *)())lambda_a16fd3360bf87acf34001323bee499c2_::_lambda_invoker_cdecl_);
  v12 = (const struct _TlgProvider_t *)*((_QWORD *)v11 + 1);
  if ( *(_DWORD *)v12 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v11 + 1), 0x400000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v21 = 0;
    v16 = CurrentThreadId;
    v20 = 4;
    v19 = &v16;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, a2);
    v25 = 0;
    v28 = 0;
    p_SRWLock = &SRWLock;
    v26 = &v29;
    LODWORD(SRWLock) = a3;
    v24 = v14;
    v27 = v14;
    v15 = (const GUID *)wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v12, &unk_18056A474, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v15, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((BannerTelemetry::BannerEvent *)((char *)this + 8));
}
