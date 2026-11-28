/*
 * XREFs of ?SetRotateRight_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180244060
 * Callers:
 *     ?SetProperty@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180243CD0 (-SetProperty@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCustomActionItem_FromBaseKeyList@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAA?AUCustomAction_BaseKeyType@23@PEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180241D0C (-GetCustomActionItem_FromBaseKeyList@CDevicesRadialControllerKeyboardShortCuts@Radi_ea_180241D0C.c)
 *     ?GetCustomActionItem_FromModifierKeyList@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAA?AUCustomAction_ModifierKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180241DFC (-GetCustomActionItem_FromModifierKeyList@CDevicesRadialControllerKeyboardShortCuts@RadialControl.c)
 *     ?SetCustomActionVector@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJUCustomAction_BaseKeyType@23@UCustomAction_ModifierKeyType@23@AEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x180243C28 (-SetCustomActionVector@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@System.c)
 *     ?GetConfigById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x18026BA68 (-GetConfigById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAPE.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x18026BEDC (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x18026E4C4 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::SetRotateRight_BaseValue(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  HSTRING v2; // rcx
  const unsigned __int16 *StringRawBuffer; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int ConfigById; // eax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rdx
  struct Windows::Data::Input::RadialControllerActions *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v14; // rax
  __int128 v15; // [rsp+20h] [rbp-60h] BYREF
  __int128 v16; // [rsp+30h] [rbp-50h] BYREF
  __int128 v17; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+50h] [rbp-30h]
  __int128 v19; // [rsp+60h] [rbp-20h] BYREF
  __int64 v20; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  struct Windows::Data::Input::RadialControllerActions *v22; // [rsp+90h] [rbp+10h] BYREF

  v2 = (HSTRING)*((_QWORD *)this + 31);
  v22 = 0LL;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v2, 0LL);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  ConfigById = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetConfigById(
                 Instance,
                 StringRawBuffer,
                 &v22);
  v8 = ConfigById;
  if ( ConfigById < 0 )
  {
    v9 = 529LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)ConfigById);
    return v8;
  }
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetCustomActionItem_FromBaseKeyList(
    v7,
    &v15,
    (__int64)a2);
  v11 = v22;
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetCustomActionItem_FromModifierKeyList(
    v12,
    (__int64)&v17,
    (_QWORD *)v22 + 7);
  v19 = v17;
  v16 = v15;
  v20 = v18;
  ConfigById = SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::SetCustomActionVector(
                 v13,
                 (__int64)&v16,
                 (__int64)&v19,
                 (__int64)v11 + 56);
  v8 = ConfigById;
  if ( ConfigById < 0 )
  {
    v9 = 534LL;
    goto LABEL_3;
  }
  v14 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(v14);
  return 0LL;
}
