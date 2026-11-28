/*
 * XREFs of ?StartActivity@PrimaryLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800269A0
 * Callers:
 *     ??$Start@AEAU_LanguageSettingNotificationItem@@@PrimaryLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@SA?AV01@AEAU_LanguageSettingNotificationItem@@@Z @ 0x1800262C8 (--$Start@AEAU_LanguageSettingNotificationItem@@@PrimaryLanguageRequest@LanguagePackInstallSettin.c)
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

void __fastcall LanguagePackInstallSettingsTelemetryProvider::PrimaryLanguageRequest::StartActivity(
        LanguagePackInstallSettingsTelemetryProvider::PrimaryLanguageRequest *this,
        struct _LanguageSettingNotificationItem *a2)
{
  __int64 v4; // rcx
  const struct _TlgProvider_t *v5; // rax
  const struct _TlgProvider_t *v6; // rbx
  DWORD CurrentThreadId; // eax
  const WCHAR *v8; // rdx
  int v9; // ecx
  int v10; // r10d
  __int64 v11; // r8
  const GUID *v12; // rcx
  DWORD v13; // [rsp+30h] [rbp-39h] BYREF
  int v14; // [rsp+34h] [rbp-35h] BYREF
  int v15; // [rsp+38h] [rbp-31h] BYREF
  char pData[32]; // [rsp+40h] [rbp-29h] BYREF
  DWORD *v17; // [rsp+60h] [rbp-9h]
  int v18; // [rsp+68h] [rbp-1h]
  int v19; // [rsp+6Ch] [rbp+3h]
  char v20[16]; // [rsp+70h] [rbp+7h] BYREF
  int *v21; // [rsp+80h] [rbp+17h]
  int v22; // [rsp+88h] [rbp+1Fh]
  int v23; // [rsp+8Ch] [rbp+23h]
  int *v24; // [rsp+90h] [rbp+27h]
  int v25; // [rsp+98h] [rbp+2Fh]
  int v26; // [rsp+9Ch] [rbp+33h]

  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v5 = LanguagePackSettingsLogging::Provider(v4);
  v6 = v5;
  if ( *(_DWORD *)v5 > 5u && TlgKeywordOn(v5, 0x400000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v8 = (const WCHAR *)*((_QWORD *)a2 + 1);
    v19 = 0;
    v13 = CurrentThreadId;
    v17 = &v13;
    v18 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, v8);
    v23 = 0;
    v9 = *((_DWORD *)a2 + 18);
    v26 = 0;
    v21 = &v14;
    v15 = *(_DWORD *)a2;
    v24 = &v15;
    v14 = v9;
    v22 = v10;
    v25 = v10;
    v11 = *((_QWORD *)this + 6);
    if ( !*(_BYTE *)(v11 + 4) || _TlgGuidIsZero((const struct _GUID *)(v11 + 24)) )
      v12 = 0LL;
    TlgWrite(v6, &unk_1802F7689, (LPCGUID)(v11 + 8), v12, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}
