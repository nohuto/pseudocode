/*
 * XREFs of ?StartActivity@DataModelLoad@BannerTelemetry@@QEAAXXZ @ 0x1800BA124
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x1800BA250 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 * Callees:
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1AD8 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     ?zInternalStart@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800B9D9C (-zInternalStart@-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?get@?$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@P6AXXZ@Z @ 0x1800B9F4C (-get@-$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@P6AXXZ@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x18010356C (-zInternalRelatedId@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall BannerTelemetry::DataModelLoad::StartActivity(BannerTelemetry::DataModelLoad *this)
{
  __int64 v2; // rcx
  LPVOID v3; // rax
  const struct _TlgProvider_t *v4; // rdi
  const GUID *v5; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  wil::ActivityBase<BannerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v3 = wil::details::static_lazy<BannerLogging>::get(
         v2,
         (void (__cdecl *)())lambda_a16fd3360bf87acf34001323bee499c2_::_lambda_invoker_cdecl_);
  v4 = (const struct _TlgProvider_t *)*((_QWORD *)v3 + 1);
  if ( *(_DWORD *)v4 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v3 + 1), 0x200000000000uLL) )
  {
    v10 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v9 = 4;
    v5 = (const GUID *)wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    TlgWrite(v4, &unk_18056A77D, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((BannerTelemetry::DataModelLoad *)((char *)this + 8));
}
