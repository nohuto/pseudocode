/*
 * XREFs of _dynamic_initializer_for__c_rgPCSettingsQueryRequiredProperties__ @ 0x180001200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__c_rgPCSettingsQueryRequiredProperties__()
{
  __int64 result; // rax

  *(struct _tagpropertykey *)byte_1805EC2A8 = PKEY_AppUserModel_ActivationContext;
  dword_1805EC2CC = 3;
  dword_1805EC2E0 = 2;
  xmmword_1805EC2BC = PKEY_Setting_SettingID;
  dword_1805EC2F4 = 4;
  *(struct _tagpropertykey *)byte_1805EC2F8 = PKEY_Setting_GroupID;
  xmmword_1805EC2D0 = PKEY_Setting_HostID;
  dword_1805EC31C = 6;
  result = PKEY_Tile_Background.pid;
  xmmword_1805EC2E4 = PKEY_Setting_PageID;
  *(struct _tagpropertykey *)byte_1805EC474 = PKEY_Tile_Background;
  xmmword_1805EC30C = PKEY_Setting_Condition;
  return result;
}
