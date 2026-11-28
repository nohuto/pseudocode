/*
 * XREFs of ?StartActivity@LanguagePackInstallationRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXPEBG@Z @ 0x18002897C
 * Callers:
 *     ??$Start@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@LanguagePackInstallationRequest@LanguagePackInstallSettingsTelemetryProvider@@SA?AV01@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180028914 (--$Start@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@LanguageP.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?Provider@LanguagePackSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x180026984 (-Provider@LanguagePackSettingsLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ?zInternalStart@?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800272B0 (-zInternalStart@-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflector.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800315E4 (-EnsureWatchingCurrentThread@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemet.c)
 *     _TlgCreateWsz @ 0x180072B48 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180072BF4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180072C18 (_TlgWrite.c)
 *     ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x1800B5160 (-_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 */

void __fastcall LanguagePackInstallSettingsTelemetryProvider::LanguagePackInstallationRequest::StartActivity(
        LanguagePackInstallSettingsTelemetryProvider::LanguagePackInstallationRequest *this,
        const WCHAR *a2,
        __int64 a3)
{
  __int64 v5; // rcx
  const struct _TlgProvider_t *v6; // rax
  const struct _TlgProvider_t *v7; // rdi
  UINT32 cData; // r10d
  __int64 v9; // r8
  const GUID *v10; // rcx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-38h]
  int v14; // [rsp+68h] [rbp-30h]
  int v15; // [rsp+6Ch] [rbp-2Ch]
  _BYTE v16[16]; // [rsp+70h] [rbp-28h] BYREF

  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
    (__int64)this,
    (__int64)a2,
    a3);
  v6 = LanguagePackSettingsLogging::Provider(v5);
  v7 = v6;
  if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(v6, 0x400000000000uLL) )
  {
    v15 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v14 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, a2);
    v9 = *((_QWORD *)this + 6);
    if ( !*(_BYTE *)(v9 + 4) || _TlgGuidIsZero((const struct _GUID *)(v9 + 24)) )
      v10 = 0LL;
    TlgWrite(v7, &unk_1802F7DEF, (LPCGUID)(v9 + 8), v10, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}
