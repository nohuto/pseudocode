/*
 * XREFs of ?StartActivity@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXI@Z @ 0x1802E13C4
 * Callers:
 *     ??$Start@I@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@SA?AV0123@$$QEAI@Z @ 0x1802E0630 (--$Start@I@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@SA-AV0123@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x18003F858 (-zInternalRelatedId@-$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800C4184 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Instance@ShellPlacementLogging@Logging@CreativeFramework@@KAPEAV123@XZ @ 0x1802E0D64 (-Instance@ShellPlacementLogging@Logging@CreativeFramework@@KAPEAV123@XZ.c)
 *     ?zInternalStart@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802E201C (-zInternalStart@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_Tl.c)
 */

void __fastcall CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity::StartActivity(
        CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity *this,
        int a2)
{
  const struct _TlgProvider_t *v3; // rdi
  const GUID *v4; // rax
  UINT32 cData; // edx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-38h]
  int v9; // [rsp+68h] [rbp-30h]
  int v10; // [rsp+6Ch] [rbp-2Ch]
  int *v11; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]
  int v14; // [rsp+A8h] [rbp+10h] BYREF

  v14 = a2;
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)CreativeFramework::Logging::ShellPlacementLogging::Instance() + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    v10 = 0;
    v13 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v11 = &v14;
    v9 = 4;
    v12 = 4;
    v4 = (const GUID *)wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v3, &unk_180385AA9, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v4, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((CreativeFramework::Logging::ShellPlacementTelemetry::IsPolicyAllowedActivity *)((char *)this + 8));
}
