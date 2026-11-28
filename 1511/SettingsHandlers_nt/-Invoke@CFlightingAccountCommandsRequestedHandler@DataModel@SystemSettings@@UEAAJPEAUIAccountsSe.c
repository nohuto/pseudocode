/*
 * XREFs of ?Invoke@CFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@UEAAJPEAUIAccountsSettingsPane@ApplicationSettings@UI@Windows@@PEAUIAccountsSettingsPaneCommandsRequestedEventArgs@567@@Z @ 0x1801BCE30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddProviderCommand@CFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@AEAAJPEAUIAccountsSettingsPaneCommandsRequestedEventArgs@ApplicationSettings@UI@Windows@@@Z @ 0x1801BC874 (-AddProviderCommand@CFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@AEAAJPEA.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightingAccountCommandsRequestedHandler::Invoke(
        SystemSettings::DataModel::CFlightingAccountCommandsRequestedHandler *this,
        struct Windows::UI::ApplicationSettings::IAccountsSettingsPane *a2,
        struct Windows::UI::ApplicationSettings::IAccountsSettingsPaneCommandsRequestedEventArgs *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = SystemSettings::DataModel::CFlightingAccountCommandsRequestedHandler::AddProviderCommand(this, a3);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      230LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\accountscontrolhandlers.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
