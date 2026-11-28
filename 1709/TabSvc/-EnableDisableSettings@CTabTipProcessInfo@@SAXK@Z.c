/*
 * XREFs of ?EnableDisableSettings@CTabTipProcessInfo@@SAXK@Z @ 0x180004960
 * Callers:
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x180008B8C (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTabTipProcessInfo::EnableDisableSettings(int a1)
{
  if ( a1 )
    CTabTipProcessInfo::_AddRemoveUserAgentStringKey(1);
  else
    CTabTipProcessInfo::_AddRemoveUserAgentStringKey(0);
}
