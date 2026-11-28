/*
 * XREFs of ?OobeCompletedCallback@CSettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F0150
 * Callers:
 *     ?StaticOobeCompletedCallback@CSettingsManager@Diagnostics@Microsoft@@CAXPEAX@Z @ 0x1800F1A90 (-StaticOobeCompletedCallback@CSettingsManager@Diagnostics@Microsoft@@CAXPEAX@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?TriggerSettingsDownload@CSettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002CAF8 (-TriggerSettingsDownload@CSettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003141C (-RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CSettingsManager::OobeCompletedCallback(
        Microsoft::Diagnostics::CSettingsManager *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  Microsoft::Diagnostics::CSettingsManager *v5; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    TlgWrite(v2, &unk_1801CACB7, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  Microsoft::Diagnostics::CSettingsManager::RefreshFromDisk(this);
  *((_BYTE *)this + 944) = 1;
  Microsoft::Diagnostics::CSettingsManager::TriggerSettingsDownload(v5);
}
