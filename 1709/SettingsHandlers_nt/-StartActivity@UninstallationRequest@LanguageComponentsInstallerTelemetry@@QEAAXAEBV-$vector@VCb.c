/*
 * XREFs of ?StartActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x18020309C
 * Callers:
 *     ?RequestFeaturesUninstallation@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x180202CFC (-RequestFeaturesUninstallation@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFe.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800293EC (-zInternalRelatedId@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     _TlgCreateWsz @ 0x180072B48 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180072C18 (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800B47F4 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?GetSerializedFeatureList@LanguageComponentsInstallerTelemetry@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@3@@Z @ 0x1802027B4 (-GetSerializedFeatureList@LanguageComponentsInstallerTelemetry@@CA-AV-$basic_string@GU-$char_tra.c)
 *     ?get@?$static_lazy@VLanguageComponentsInstallerTelemetryProvider@@@details@wil@@QEAAPEAVLanguageComponentsInstallerTelemetryProvider@@P6AXXZ@Z @ 0x180203E40 (-get@-$static_lazy@VLanguageComponentsInstallerTelemetryProvider@@@details@wil@@QEAAPEAVLanguage.c)
 *     ?zInternalStart@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180203F20 (-zInternalStart@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgRe.c)
 */

__int64 __fastcall LanguageComponentsInstallerTelemetry::UninstallationRequest::StartActivity(__int64 a1, __int64 *a2)
{
  __int64 v3; // rcx
  const struct _TlgProvider_t *v4; // rdi
  DWORD CurrentThreadId; // eax
  const WCHAR *v6; // rdx
  const GUID *v7; // rax
  UINT32 cData; // r10d
  DWORD v10; // [rsp+30h] [rbp-29h] BYREF
  LPCWSTR pwsz[5]; // [rsp+38h] [rbp-21h] BYREF
  char pData[32]; // [rsp+60h] [rbp+7h] BYREF
  DWORD *v13; // [rsp+80h] [rbp+27h]
  int v14; // [rsp+88h] [rbp+2Fh]
  int v15; // [rsp+8Ch] [rbp+33h]
  char v16[16]; // [rsp+90h] [rbp+37h] BYREF

  LanguageComponentsInstallerTelemetry::GetSerializedFeatureList(pwsz, a2);
  wil::ActivityBase<LanguageComponentsInstallerTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(a1);
  v4 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<LanguageComponentsInstallerTelemetryProvider>::get(
                                           v3,
                                           lambda_3ffd2dbb9d2c673f3031976d196516f5_::_lambda_invoker_cdecl_)
                                       + 8);
  if ( *(_DWORD *)v4 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v15 = 0;
    v6 = (const WCHAR *)pwsz;
    v10 = CurrentThreadId;
    if ( pwsz[3] >= (LPCWSTR)8 )
      v6 = pwsz[0];
    v13 = &v10;
    v14 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v6);
    v7 = (const GUID *)wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
    TlgWrite(v4, &unk_180301552, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), v7, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
  return std::wstring::_Tidy((void **)pwsz, 1, 0LL);
}
