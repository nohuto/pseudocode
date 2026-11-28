/*
 * XREFs of _dynamic_initializer_for__c_rgPCSettingsQueryRequiredProperties__ @ 0x1800011F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__c_rgPCSettingsQueryRequiredProperties__()
{
  __int64 result; // rax

  *(struct _tagpropertykey *)byte_1806BACB8 = PKEY_AppUserModel_ActivationContext;
  dword_1806BACDC = 3;
  dword_1806BACF0 = 2;
  xmmword_1806BACCC = PKEY_Setting_SettingID;
  dword_1806BAD04 = 4;
  *(struct _tagpropertykey *)byte_1806BAD08 = PKEY_Setting_GroupID;
  xmmword_1806BACE0 = PKEY_Setting_HostID;
  dword_1806BAD2C = 6;
  result = PKEY_Tile_Background.pid;
  xmmword_1806BACF4 = PKEY_Setting_PageID;
  *(struct _tagpropertykey *)byte_1806BAE84 = PKEY_Tile_Background;
  xmmword_1806BAD1C = PKEY_Setting_Condition;
  return result;
}
