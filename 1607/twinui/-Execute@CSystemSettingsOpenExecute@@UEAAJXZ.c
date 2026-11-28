/*
 * XREFs of ?Execute@CSystemSettingsOpenExecute@@UEAAJXZ @ 0x18003B590
 * Callers:
 *     <none>
 * Callees:
 *     ?s_LaunchImmersiveApp@CImmersiveOpenBase@@KAJPEBG000PEAUIUnknown@@UtagPOINT@@W4ACTIVATEOPTIONSINTERNAL@@@Z @ 0x180163C90 (-s_LaunchImmersiveApp@CImmersiveOpenBase@@KAJPEBG000PEAUIUnknown@@UtagPOINT@@W4ACTIVATEOPTIONSIN.c)
 */

__int64 __fastcall CSystemSettingsOpenExecute::Execute(CSystemSettingsOpenExecute *this)
{
  return CImmersiveOpenBase::s_LaunchImmersiveApp(
           L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
           *((_QWORD *)this + 8),
           L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel");
}
