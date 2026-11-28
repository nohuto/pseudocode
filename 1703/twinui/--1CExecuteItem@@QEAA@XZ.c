/*
 * XREFs of ??1CExecuteItem@@QEAA@XZ @ 0x1804AD7DC
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x1801959E0 (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     _lambda_7f891267008f91857a71cd52d09bf81e_::operator() @ 0x180197940 (_lambda_7f891267008f91857a71cd52d09bf81e_--operator().c)
 *     ??1CExecuteItemFromImmersiveApp@@QEAA@XZ @ 0x1801C3EF0 (--1CExecuteItemFromImmersiveApp@@QEAA@XZ.c)
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1801D1F9C (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     _CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb_::_1_::dtor$3 @ 0x1801D2133 (_CBrokeredLauncher--CLaunchHelper--_LaunchShellItemWithOptionsAndVerb_--_1_--dtor$3.c)
 *     _CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb_::_1_::dtor$4 @ 0x1801D214B (_CBrokeredLauncher--CLaunchHelper--_LaunchShellItemWithOptionsAndVerb_--_1_--dtor$4.c)
 *     _lambda_209598155c50607f51ba742ec2ad40fc_::operator() @ 0x1801FBD00 (_lambda_209598155c50607f51ba742ec2ad40fc_--operator().c)
 *     __lambda_209598155c50607f51ba742ec2ad40fc_::operator()_::_1_::dtor$2 @ 0x1801FBF18 (__lambda_209598155c50607f51ba742ec2ad40fc_--operator()_--_1_--dtor$2.c)
 *     _lambda_505a8942f2d525dd488b6e92becd0c96_::operator() @ 0x1802397C8 (_lambda_505a8942f2d525dd488b6e92becd0c96_--operator().c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18028B124 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x1802908A8 (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1804F0F20 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804ABFBC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CExecuteItem::~CExecuteItem(CExecuteItem *this)
{
  CoTaskMemFree(this->_pszDir);
  CoTaskMemFree(this->_pszParam);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&this->_pItems);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&this->_punkSite);
  SafeRelease<IShellItemArray>(&this->_pqaOverride);
}
