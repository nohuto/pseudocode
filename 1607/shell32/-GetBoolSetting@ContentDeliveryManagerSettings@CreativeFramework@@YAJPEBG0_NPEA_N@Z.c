/*
 * XREFs of ?GetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_NPEA_N@Z @ 0x1800283C0
 * Callers:
 *     ?PublishAppLifecycleWnfStateIfNecessary@TileDataLayerListener@@AEAAXPEAUIApplicationLifecycleEvent@@AEBU_WNF_STATE_NAME@@@Z @ 0x180027B28 (-PublishAppLifecycleWnfStateIfNecessary@TileDataLayerListener@@AEAAXPEAUIApplicationLifecycleEve.c)
 * Callees:
 *     ??$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY__@@PEBG1_NPEAKK@Z @ 0x180012334 (--$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEAUHKEY_.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18054A208 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall CreativeFramework::ContentDeliveryManagerSettings::GetBoolSetting(
        CreativeFramework::ContentDeliveryManagerSettings *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool *a4)
{
  int Setting; // edi
  __int64 result; // rax
  int v8; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v10; // [rsp+70h] [rbp+18h] BYREF

  LOBYTE(v10) = (_BYTE)a3;
  *a4 = 0;
  Setting = CreativeFramework::ContentDeliveryManagerSettings::Details::GetSettingValue<unsigned long,16>(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager\\SuggestedApps",
              a2,
              (__int64)a4,
              &v10,
              v8);
  if ( Setting < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x111,
      (unsigned int)"internal\\shell\\inc\\contentdeliverymanagersettings.h",
      (const char *)(unsigned int)Setting,
      (int)"RegKey: %ws %ws",
      (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager\\SuggestedApps",
      a2);
    return (unsigned int)Setting;
  }
  else
  {
    result = 0LL;
    *a4 = v10 != 0;
  }
  return result;
}
