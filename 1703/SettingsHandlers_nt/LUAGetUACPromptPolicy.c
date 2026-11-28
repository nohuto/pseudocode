/*
 * XREFs of LUAGetUACPromptPolicy @ 0x180292770
 * Callers:
 *     LUAIsAdminAndIsOSSilentElevationOn @ 0x18008D1AC (LUAIsAdminAndIsOSSilentElevationOn.c)
 *     ?GetActionDescription@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180168300 (-GetActionDescription@CRestorePCSettings@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A8830 (-GetProperty@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@.c)
 *     ?GetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A8EF0 (-GetProperty@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 * Callees:
 *     ?LUApGetPromptSettingDWORD@@YAJPEBG0KPEAW4SETTINGFLAG@@PEAK2@Z @ 0x180292624 (-LUApGetPromptSettingDWORD@@YAJPEBG0KPEAW4SETTINGFLAG@@PEAK2@Z.c)
 *     LUAIsUserUACAdmin @ 0x1802928F0 (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall LUAGetUACPromptPolicy(unsigned __int16 *a1, _DWORD *a2)
{
  int PromptSettingDWORD; // eax
  unsigned int v5; // esi
  const unsigned __int16 *v6; // rcx
  unsigned int v7; // ebp
  unsigned int v8; // ebx
  const wchar_t *v9; // rdx
  signed int v10; // eax
  unsigned int *v12; // [rsp+20h] [rbp-38h]
  unsigned int *v13; // [rsp+20h] [rbp-38h]
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+68h] [rbp+10h] BYREF

  *(_DWORD *)a1 = 0;
  *a2 = 3;
  PromptSettingDWORD = LUApGetPromptSettingDWORD(
                         a1,
                         (const WCHAR *)L"EnableLUA",
                         1u,
                         (enum SETTINGFLAG *)&v15,
                         v12,
                         &v14);
  v5 = v14;
  if ( PromptSettingDWORD < 0 )
    v5 = 1;
  v7 = LUAIsUserUACAdmin(&v14);
  if ( (v7 & 0x80000000) == 0 )
  {
    v8 = v14;
    *(_DWORD *)a1 = v14;
    if ( !v5 )
    {
      *a2 = 0;
      return v7;
    }
    v9 = L"ConsentPromptBehaviorAdmin";
    if ( !v8 )
      v9 = L"ConsentPromptBehaviorUser";
    if ( (int)LUApGetPromptSettingDWORD(v6, (const WCHAR *)v9, 5u, (enum SETTINGFLAG *)&v14, v13, &v15) < 0 || v14 )
    {
      if ( v8 )
      {
LABEL_17:
        *a2 = 3 - (v8 != 0);
        return v7;
      }
      v10 = 3;
    }
    else
    {
      v10 = v15;
    }
    if ( !v10 )
    {
      *a2 = 1;
      return v7;
    }
    if ( v10 > 0 )
    {
      if ( v10 <= 4 )
      {
        *a2 = 3;
        return v7;
      }
      if ( v10 == 5 )
        goto LABEL_17;
    }
  }
  return v7;
}
