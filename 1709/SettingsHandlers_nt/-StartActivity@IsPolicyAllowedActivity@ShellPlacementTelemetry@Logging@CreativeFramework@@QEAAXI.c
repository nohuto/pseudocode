/*
 * XREFs of ?StartActivity@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXI@Z @ 0x180239390
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x180238E48 (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800293EC (-zInternalRelatedId@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     _TlgWrite @ 0x180072C18 (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800B47F4 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VShellPlacementLogging@Logging@CreativeFramework@@@details@wil@@QEAAPEAVShellPlacementLogging@Logging@CreativeFramework@@P6AXXZ@Z @ 0x1802399A4 (-get@-$static_lazy@VShellPlacementLogging@Logging@CreativeFramework@@@details@wil@@QEAAPEAVShell.c)
 *     ?zInternalStart@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180239A84 (-zInternalStart@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_Tl.c)
 */

void __fastcall CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::StartActivity(
        CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity *this,
        int a2)
{
  __int64 v3; // rcx
  const struct _TlgProvider_t *v4; // rdi
  const GUID *v5; // rax
  UINT32 cData; // edx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-38h]
  int v10; // [rsp+68h] [rbp-30h]
  int v11; // [rsp+6Ch] [rbp-2Ch]
  int *v12; // [rsp+70h] [rbp-28h]
  int v13; // [rsp+78h] [rbp-20h]
  int v14; // [rsp+7Ch] [rbp-1Ch]
  int v15; // [rsp+A8h] [rbp+10h] BYREF

  v15 = a2;
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v4 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<CreativeFramework::Logging::ShellPlacementLogging>::get(
                                           v3,
                                           lambda_1ed4f7076864bd0286432932670f3ec9_::_lambda_invoker_cdecl_)
                                       + 8);
  if ( *(_DWORD *)v4 > 5u )
  {
    v11 = 0;
    v14 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v12 = &v15;
    v10 = 4;
    v13 = 4;
    v5 = (const GUID *)wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v4, &unk_180301F60, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v5, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity *)((char *)this + 8));
}
