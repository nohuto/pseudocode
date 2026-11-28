/*
 * XREFs of ?SetAppId@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@QEAAXPEAUHSTRING__@@@Z @ 0x180243A00
 * Callers:
 *     ?GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@DataModel@3@@Z @ 0x18023E900 (-GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180085CBC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?InitializeDefaultCustomActionsIfEmpty@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEBG@Z @ 0x18024349C (-InitializeDefaultCustomActionsIfEmpty@CDevicesRadialControllerKeyboardShortCuts@RadialControlle.c)
 */

void __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::SetAppId(
        HSTRING *this,
        HSTRING a2)
{
  HSTRING *v2; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *v4; // rcx
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v2 = this + 31;
  Microsoft::WRL::Wrappers::HString::Set(this + 31, &v7);
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*v2, 0LL);
  v5 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::InitializeDefaultCustomActionsIfEmpty(
         v4,
         StringRawBuffer);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x145,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
}
