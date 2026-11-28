/*
 * XREFs of ?GetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_NPEA_N@Z @ 0x1800030C4
 * Callers:
 *     ?PublishAppLifecycleWnfStateIfNecessary@TileDataLayerListener@@AEAAXPEAUIApplicationLifecycleEvent@@AEBU_WNF_STATE_NAME@@@Z @ 0x180002798 (-PublishAppLifecycleWnfStateIfNecessary@TileDataLayerListener@@AEAAXPEAUIApplicationLifecycleEve.c)
 * Callees:
 *     ?GetSettingValue@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAK@Z @ 0x18000FCD4 (-GetSettingValue@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAK@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18056F680 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall CreativeFramework::ContentDeliveryManagerSettings::GetBoolSetting(
        CreativeFramework::ContentDeliveryManagerSettings *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  int SettingValue; // edi
  __int64 result; // rax
  unsigned int *v8; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v10; // [rsp+70h] [rbp+18h] BYREF

  LOBYTE(v10) = (_BYTE)a3;
  *(_BYTE *)a4 = 0;
  SettingValue = CreativeFramework::ContentDeliveryManagerSettings::GetSettingValue(
                   (CreativeFramework::ContentDeliveryManagerSettings *)0xFFFFFFFF80000001LL,
                   (HKEY)L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager\\SuggestedApps",
                   a2,
                   a4,
                   (bool)&v10,
                   v8);
  if ( SettingValue < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xB7,
      (unsigned int)"internal\\shell\\inc\\contentdeliverymanagersettings.h",
      (const char *)(unsigned int)SettingValue,
      (int)"RegKey: %ws %ws",
      (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager\\SuggestedApps",
      a2);
    return (unsigned int)SettingValue;
  }
  else
  {
    result = 0LL;
    *(_BYTE *)a4 = v10 == 1;
  }
  return result;
}
