/*
 * XREFs of ?ExperienceManager_OnViewPropertiesChanging_IsQuickConnectViewServiceReady@ExperienceManager_OnViewPropertiesChanging@QuickConnectTelemetry@@QEAAXXZ @ 0x18036A3D8
 * Callers:
 *     ?OnViewPropertiesChanging@CQuickConnectExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18036B600 (-OnViewPropertiesChanging@CQuickConnectExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Instance@QuickConnectLoggingProvider@@KAPEAV1@XZ @ 0x18036AB80 (-Instance@QuickConnectLoggingProvider@@KAPEAV1@XZ.c)
 */

void __fastcall QuickConnectTelemetry::ExperienceManager_OnViewPropertiesChanging::ExperienceManager_OnViewPropertiesChanging_IsQuickConnectViewServiceReady(
        QuickConnectTelemetry::ExperienceManager_OnViewPropertiesChanging *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const struct _TlgProvider_t *v3; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (const struct _TlgProvider_t *)*((_QWORD *)QuickConnectLoggingProvider::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u )
  {
    if ( TlgKeywordOn(v2, 0x200000000000uLL) )
      TlgWrite(v3, &unk_180688ADA, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
