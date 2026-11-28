/*
 * XREFs of ?GetProperty@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180242110
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800586AC (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetClickBaseKey_PossibleValues@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180241B38 (-GetClickBaseKey_PossibleValues@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettin.c)
 *     ?GetRotateBaseKey_PossibleValues@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180242780 (-GetRotateBaseKey_PossibleValues@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSetti.c)
 *     ?GetRotateBaseKey_Value@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAPEAUIInspectable@@@Z @ 0x180242840 (-GetRotateBaseKey_Value@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@Syste.c)
 *     ?GetRotateModifierKey_PossibleValues@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180242894 (-GetRotateModifierKey_PossibleValues@CDevicesRadialControllerKeyboardShortCuts@RadialControllerS.c)
 *     ?GetRotateModifierKey_Value@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAPEAUIInspectable@@@Z @ 0x1802429DC (-GetRotateModifierKey_Value@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@S.c)
 *     ?GetConfigById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x18026BA68 (-GetConfigById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAPE.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x18026BEDC (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetProperty(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  struct IInspectable **v6; // r8
  int ResourceStringValue; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  struct IInspectable **v11; // r8
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *v12; // rcx
  const unsigned __int16 *v13; // r8
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *v14; // rcx
  const unsigned __int16 *v15; // r8
  struct IInspectable **v16; // r8
  const unsigned __int16 *v17; // r8
  HSTRING v18; // rcx
  const unsigned __int16 *StringRawBuffer; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  __int64 v21; // rcx
  const unsigned __int16 *v22; // r8
  HSTRING v23; // rcx
  const unsigned __int16 *v24; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v25; // rax
  __int64 v26; // rcx
  struct IInspectable **v27; // r8
  const unsigned __int16 *v28; // r8
  HSTRING v29; // rcx
  const unsigned __int16 *v30; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v31; // rax
  __int64 v32; // rcx
  const unsigned __int16 *v33; // r8
  HSTRING v34; // rcx
  const unsigned __int16 *v35; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v36; // rax
  __int64 v37; // rcx
  struct IInspectable **v38; // r8
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *v39; // rcx
  const unsigned __int16 *v40; // r8
  const unsigned __int16 *v41; // r8
  HSTRING v42; // rcx
  const unsigned __int16 *v43; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v44; // rax
  __int64 v45; // rcx
  HSTRING v46; // rcx
  const unsigned __int16 *v47; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v48; // rax
  __int64 v49; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  struct Windows::Data::Input::RadialControllerActions *v51; // [rsp+48h] [rbp+28h] BYREF

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C1A28, (const unsigned __int16 *)a3) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (const WCHAR *)L"SystemSettings_Devices_RadialController_CustomAction",
                            a3,
                            v6);
    v8 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      v9 = 570LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)ResourceStringValue);
      return v8;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C19F0, (const unsigned __int16 *)v6) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (const WCHAR *)L"SystemSettings_Devices_RadialController_CustomAction_Description",
                            a3,
                            v11);
    v8 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      v9 = 575LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C1A50, (const unsigned __int16 *)v11) )
  {
    ResourceStringValue = SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetRotateModifierKey_PossibleValues(
                            v12,
                            a3);
    v8 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      v9 = 579LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C1B48, v13) )
  {
    ResourceStringValue = SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetRotateBaseKey_PossibleValues(
                            v14,
                            a3);
    v8 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      v9 = 583LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C1B18, v15) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (const WCHAR *)L"SystemSettings_Devices_RadialController_TriggerOnRotateRight_Description",
                            a3,
                            v16);
    v8 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      v9 = 588LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C1B80, (const unsigned __int16 *)v16) )
  {
    v18 = (HSTRING)*((_QWORD *)this + 31);
    v51 = 0LL;
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v18, 0LL);
    Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetConfigById(
                            Instance,
                            StringRawBuffer,
                            &v51);
    v8 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      v9 = 593LL;
      goto LABEL_4;
    }
    ResourceStringValue = SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetRotateModifierKey_Value(
                            v21,
                            (char *)v51 + 56,
                            a3);
    v8 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      v9 = 594LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C1E28, v17) )
  {
    v23 = (HSTRING)*((_QWORD *)this + 31);
    v51 = 0LL;
    v24 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v23, 0LL);
    v25 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetConfigById(
                            v25,
                            v24,
                            &v51);
    v8 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      v9 = 599LL;
      goto LABEL_4;
    }
    ResourceStringValue = SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetRotateBaseKey_Value(
                            v26,
                            (char *)v51 + 56,
                            a3);
    v8 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      v9 = 600LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C1DF8, v22) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (const WCHAR *)L"SystemSettings_Devices_RadialController_TriggerOnRotateLeft_Description",
                            a3,
                            v27);
    v8 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      v9 = 605LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C1E58, (const unsigned __int16 *)v27) )
  {
    v29 = (HSTRING)*((_QWORD *)this + 31);
    v51 = 0LL;
    v30 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v29, 0LL);
    v31 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetConfigById(
                            v31,
                            v30,
                            &v51);
    v8 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      v9 = 610LL;
      goto LABEL_4;
    }
    ResourceStringValue = SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetRotateModifierKey_Value(
                            v32,
                            (char *)v51 + 32,
                            a3);
    v8 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      v9 = 611LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C1F58, v28) )
  {
    v34 = (HSTRING)*((_QWORD *)this + 31);
    v51 = 0LL;
    v35 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v34, 0LL);
    v36 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetConfigById(
                            v36,
                            v35,
                            &v51);
    v8 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      v9 = 616LL;
      goto LABEL_4;
    }
    ResourceStringValue = SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetRotateBaseKey_Value(
                            v37,
                            (char *)v51 + 32,
                            a3);
    v8 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      v9 = 617LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C1F20, v33) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (const WCHAR *)L"SystemSettings_Devices_RadialController_TriggerOnClick_Description",
                            a3,
                            v38);
    v8 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      v9 = 622LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C1F88, (const unsigned __int16 *)v38) )
  {
    ResourceStringValue = SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetClickBaseKey_PossibleValues(
                            v39,
                            a3);
    v8 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      v9 = 626LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C1CB8, v40) )
  {
    v42 = (HSTRING)*((_QWORD *)this + 31);
    v51 = 0LL;
    v43 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v42, 0LL);
    v44 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetConfigById(
                            v44,
                            v43,
                            &v51);
    v8 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      v9 = 631LL;
      goto LABEL_4;
    }
    ResourceStringValue = SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetRotateModifierKey_Value(
                            v45,
                            (char *)v51 + 80,
                            a3);
    v8 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      v9 = 632LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C1C98, v41) )
  {
    v46 = (HSTRING)*((_QWORD *)this + 31);
    v51 = 0LL;
    v47 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v46, 0LL);
    v48 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetConfigById(
                            v48,
                            v47,
                            &v51);
    v8 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      v9 = 637LL;
      goto LABEL_4;
    }
    ResourceStringValue = SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::GetRotateBaseKey_Value(
                            v49,
                            (char *)v51 + 80,
                            a3);
    v8 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      v9 = 638LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
