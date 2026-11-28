/*
 * XREFs of LUAIsAdminAndIsOSSilentElevationOn @ 0x18007A7FC
 * Callers:
 *     ?get_IsEnabled@CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007A5C0 (-get_IsEnabled@CPCSystemAssociateMSAId@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetActionDescription@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180173D00 (-GetActionDescription@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?_GetUacInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801F36F0 (-_GetUacInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     LUAGetUACPromptPolicy @ 0x1802E253C (LUAGetUACPromptPolicy.c)
 */

__int64 LUAIsAdminAndIsOSSilentElevationOn()
{
  int v0; // eax
  unsigned int v1; // ecx
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v0 = LUAGetUACPromptPolicy(&v3, &v4);
  v1 = 0;
  if ( v0 >= 0 && v3 )
    return v4 <= 2;
  return v1;
}
