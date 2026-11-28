/*
 * XREFs of ?SetProperty@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180243CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetClick_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180243A5C (-SetClick_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSet.c)
 *     ?SetClick_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180243B44 (-SetClick_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@Syste.c)
 *     ?SetRotateLeft_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180243E94 (-SetRotateLeft_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@Syst.c)
 *     ?SetRotateLeft_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180243F7C (-SetRotateLeft_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@.c)
 *     ?SetRotateRight_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180244060 (-SetRotateRight_BaseValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@Sys.c)
 *     ?SetRotateRight_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180244148 (-SetRotateRight_ModifierValue@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::SetProperty(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int v6; // eax
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // rdx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct Windows::Foundation::IPropertyValue *v17; // [rsp+50h] [rbp+18h] BYREF

  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  v6 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, struct Windows::Foundation::IPropertyValue **))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v17);
  v8 = v6;
  if ( v6 >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C1E28, v7) )
    {
      v6 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::SetRotateRight_BaseValue(
             this,
             v17);
      v8 = v6;
      if ( v6 < 0 )
      {
        v9 = 652LL;
        goto LABEL_21;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C1B80, v10) )
    {
      v6 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::SetRotateRight_ModifierValue(
             this,
             v17);
      v8 = v6;
      if ( v6 < 0 )
      {
        v9 = 656LL;
        goto LABEL_21;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C1F58, v11) )
    {
      v6 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::SetRotateLeft_BaseValue(
             this,
             v17);
      v8 = v6;
      if ( v6 < 0 )
      {
        v9 = 660LL;
        goto LABEL_21;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C1E58, v12) )
    {
      v6 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::SetRotateLeft_ModifierValue(
             this,
             v17);
      v8 = v6;
      if ( v6 < 0 )
      {
        v9 = 664LL;
        goto LABEL_21;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C1C98, v13) )
    {
      v6 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::SetClick_BaseValue(
             this,
             v17);
      v8 = v6;
      if ( v6 < 0 )
      {
        v9 = 668LL;
        goto LABEL_21;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C1CB8, v14) )
    {
      v6 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::SetClick_ModifierValue(
             this,
             v17);
      v8 = v6;
      if ( v6 < 0 )
      {
        v9 = 672LL;
        goto LABEL_21;
      }
    }
    v8 = 0;
    goto LABEL_23;
  }
  v9 = 648LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    (const char *)(unsigned int)v6);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return v8;
}
