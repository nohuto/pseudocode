/*
 * XREFs of ?StartActivity@DataModelLoad@BannerTelemetry@@QEAAXXZ @ 0x18057E1B4
 * Callers:
 *     ??$Start@$$V@DataModelLoad@BannerTelemetry@@SA?AV01@XZ @ 0x18057A7C8 (--$Start@$$V@DataModelLoad@BannerTelemetry@@SA-AV01@XZ.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18007B454 (-zInternalStart@-$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800F9F30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x18026A9F4 (-_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     ?Provider@BannerLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x180579A0C (-Provider@BannerLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 */

void __fastcall BannerTelemetry::DataModelLoad::StartActivity(BannerTelemetry::DataModelLoad *this)
{
  const struct _TlgProvider_t *v2; // rax
  const struct _TlgProvider_t *v3; // rdi
  __int64 v4; // r8
  const GUID *v5; // rcx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  wil::ActivityBase<BannerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v2 = BannerLogging::Provider();
  v3 = v2;
  if ( *(_DWORD *)v2 > 5u && TlgKeywordOn(v2, 0x200000000000uLL) )
  {
    v10 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v9 = 4;
    v4 = *((_QWORD *)this + 6);
    if ( !*(_BYTE *)(v4 + 4) || _TlgGuidIsZero((const struct _GUID *)(v4 + 24)) )
      v5 = 0LL;
    TlgWrite(v3, &unk_180638649, (LPCGUID)(v4 + 8), v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((BannerTelemetry::DataModelLoad *)((char *)this + 8));
}
