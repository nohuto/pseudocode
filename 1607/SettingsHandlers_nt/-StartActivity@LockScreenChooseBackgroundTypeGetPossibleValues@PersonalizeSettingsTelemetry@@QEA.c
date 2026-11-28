/*
 * XREFs of ?StartActivity@LockScreenChooseBackgroundTypeGetPossibleValues@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x1801912C4
 * Callers:
 *     ??$Start@$$V@LockScreenChooseBackgroundTypeGetPossibleValues@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x18018FCC8 (--$Start@$$V@LockScreenChooseBackgroundTypeGetPossibleValues@PersonalizeSettingsTelemetry@@SA-AV.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x18003F858 (-zInternalRelatedId@-$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@PersonalizeSettingsLogging@@KAPEAV1@XZ @ 0x1801792A4 (-Instance@PersonalizeSettingsLogging@@KAPEAV1@XZ.c)
 *     ?zInternalStart@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180181D9C (-zInternalStart@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020531C (-EnsureWatchingCurrentThread@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_.c)
 */

void __fastcall PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetPossibleValues::StartActivity(
        PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetPossibleValues *this)
{
  struct PersonalizeSettingsLogging *v2; // rax
  const struct _TlgProvider_t *v3; // rdi
  const GUID *v4; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v2 = PersonalizeSettingsLogging::Instance();
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)v2 + 1);
  if ( *(_DWORD *)v3 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v2 + 1), 0x200000000000uLL) )
  {
    v9 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v8 = 4;
    v4 = (const GUID *)wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v3, &unk_180379E28, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}
