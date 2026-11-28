/*
 * XREFs of ?ConfigurePushNotificationsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18007E234
 * Callers:
 *     std::_Func_impl__lambda_fc481c51c2211580804b1bdabf5172a8__std::allocator_int__void_::_Do_call @ 0x18000AB70 (std--_Func_impl__lambda_fc481c51c2211580804b1bdabf5172a8__std--allocator_int__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?ConfigurePushNotifications@SettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18007DBDC (-ConfigurePushNotifications@SettingsManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::ConfigurePushNotificationsWorkCallback(
        Microsoft::Diagnostics::SettingsManager *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  char v4; // bl
  const struct _TlgProvider_t *v6; // rcx
  int v7; // eax
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = a2;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
    TlgWrite(v6, &unk_1801E099B, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  LOBYTE(a2) = v4;
  v7 = Microsoft::Diagnostics::SettingsManager::ConfigurePushNotifications(this, a2, a3, a4);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3165LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      (const char *)(unsigned int)v7);
}
