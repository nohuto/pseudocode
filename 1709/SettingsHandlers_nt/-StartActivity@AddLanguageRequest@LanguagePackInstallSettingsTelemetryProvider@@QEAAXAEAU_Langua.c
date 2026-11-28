/*
 * XREFs of ?StartActivity@AddLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@QEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x1800285B0
 * Callers:
 *     ??$Start@AEAU_LanguageSettingNotificationItem@@@AddLanguageRequest@LanguagePackInstallSettingsTelemetryProvider@@SA?AV01@AEAU_LanguageSettingNotificationItem@@@Z @ 0x180028548 (--$Start@AEAU_LanguageSettingNotificationItem@@@AddLanguageRequest@LanguagePackInstallSettingsTe.c)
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

void __fastcall LanguagePackInstallSettingsTelemetryProvider::AddLanguageRequest::StartActivity(
        LanguagePackInstallSettingsTelemetryProvider::AddLanguageRequest *this,
        struct _LanguageSettingNotificationItem *a2,
        __int64 a3)
{
  __int64 v5; // rcx
  const struct _TlgProvider_t *v6; // rax
  const struct _TlgProvider_t *v7; // rbx
  DWORD CurrentThreadId; // eax
  const WCHAR *v9; // rdx
  int v10; // ecx
  int v11; // r10d
  __int64 v12; // r8
  const GUID *v13; // rcx
  DWORD v14; // [rsp+30h] [rbp-39h] BYREF
  int v15; // [rsp+34h] [rbp-35h] BYREF
  int v16; // [rsp+38h] [rbp-31h] BYREF
  char pData[32]; // [rsp+40h] [rbp-29h] BYREF
  DWORD *v18; // [rsp+60h] [rbp-9h]
  int v19; // [rsp+68h] [rbp-1h]
  int v20; // [rsp+6Ch] [rbp+3h]
  char v21[16]; // [rsp+70h] [rbp+7h] BYREF
  int *v22; // [rsp+80h] [rbp+17h]
  int v23; // [rsp+88h] [rbp+1Fh]
  int v24; // [rsp+8Ch] [rbp+23h]
  int *v25; // [rsp+90h] [rbp+27h]
  int v26; // [rsp+98h] [rbp+2Fh]
  int v27; // [rsp+9Ch] [rbp+33h]

  wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
    (__int64)this,
    (__int64)a2,
    a3);
  v6 = LanguagePackSettingsLogging::Provider(v5);
  v7 = v6;
  if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(v6, 0x400000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v9 = (const WCHAR *)*((_QWORD *)a2 + 1);
    v20 = 0;
    v14 = CurrentThreadId;
    v18 = &v14;
    v19 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, v9);
    v24 = 0;
    v10 = *((_DWORD *)a2 + 18);
    v27 = 0;
    v22 = &v15;
    v16 = *(_DWORD *)a2;
    v25 = &v16;
    v15 = v10;
    v23 = v11;
    v26 = v11;
    v12 = *((_QWORD *)this + 6);
    if ( !*(_BYTE *)(v12 + 4) || _TlgGuidIsZero((const struct _GUID *)(v12 + 24)) )
      v13 = 0LL;
    TlgWrite(v7, &unk_1802F7880, (LPCGUID)(v12 + 8), v13, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}
