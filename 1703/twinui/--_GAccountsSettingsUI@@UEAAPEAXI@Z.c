/*
 * XREFs of ??_GAccountsSettingsUI@@UEAAPEAXI@Z @ 0x1803E3730
 * Callers:
 *     <none>
 * Callees:
 *     ??1AccountsSettingsUI@@UEAA@XZ @ 0x1803E36AC (--1AccountsSettingsUI@@UEAA@XZ.c)
 */

AccountsSettingsUI *__fastcall AccountsSettingsUI::`scalar deleting destructor'(AccountsSettingsUI *this, char a2)
{
  AccountsSettingsUI::~AccountsSettingsUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
