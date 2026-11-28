/*
 * XREFs of ?GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C4780
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18006D518 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801BEA2C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801D5894 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x1801D5910 (-GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPE.c)
 *     ?GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1801DC9CC (-GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@S.c)
 *     ?GetRotateBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1801DCF9C (-GetRotateBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@.c)
 *     ?GetRotateBaseKey_Value@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAPEAUIInspectable@@@Z @ 0x1801DD044 (-GetRotateBaseKey_Value@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEBV-$.c)
 *     ?GetRotateModifierKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1801DD09C (-GetRotateModifierKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettin.c)
 *     ?GetRotateModifierKey_Value@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAPEAUIInspectable@@@Z @ 0x1801DD1AC (-GetRotateModifierKey_Value@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAE.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::GetProperty(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  struct IInspectable **v6; // r8
  int ResourceStringValue; // ebx
  __int64 v8; // rdx
  struct IInspectable **v10; // r8
  const unsigned __int16 *v11; // r8
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rdi
  void **StringRawBuffer; // rax
  __int64 v14; // rbx
  __int64 v15; // rbx
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  struct IInspectable **v18; // r8
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v21; // rax
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v24; // rax
  struct IInspectable **v25; // r8
  const unsigned __int16 *v26; // r8
  const unsigned __int16 *v27; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v28; // rax
  const unsigned __int16 *v29; // r8
  const unsigned __int16 *v30; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v31; // rax
  struct IInspectable **v32; // r8
  const unsigned __int16 *v33; // r8
  const unsigned __int16 *v34; // r8
  const unsigned __int16 *v35; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v36; // rax
  const unsigned __int16 *v37; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v38; // rax
  struct Windows::Data::Input::RadialControllerActionTriggers *v39[2]; // [rsp+20h] [rbp-40h] BYREF
  void *v40[4]; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v39[1] = (struct Windows::Data::Input::RadialControllerActionTriggers *)-2LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180332EA8, (const unsigned __int16 *)a3) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_CustomAction",
                            a3,
                            v6);
    if ( ResourceStringValue < 0 )
    {
      v8 = 211LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)ResourceStringValue);
      return (unsigned int)ResourceStringValue;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180332E68, (const unsigned __int16 *)v6) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_CustomAction_Description",
                            a3,
                            v10);
    if ( ResourceStringValue < 0 )
    {
      v8 = 216LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180332F90, (const unsigned __int16 *)v10) )
  {
    Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    StringRawBuffer = (void **)WindowsGetStringRawBuffer(*((HSTRING *)this + 34), 0LL);
    std::wstring::wstring(v40, StringRawBuffer);
    v14 = *((int *)this + 70);
    v15 = 144 * v14
        + 40
        + *(_QWORD *)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                       (__int64 *)Instance + 36,
                       v40);
    if ( *(_QWORD *)(v15 + 24) >= 8uLL )
      v15 = *(_QWORD *)v15;
    std::wstring::_Tidy(v40, 1, 0LL);
    ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v15, a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 222LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180332F50, v11) )
  {
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_PossibleValues(a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 227LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180332F18, v16) )
  {
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_PossibleValues(a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 231LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180332EE8, v17) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_TriggerOnRotateRight_Description",
                            a3,
                            v18);
    if ( ResourceStringValue < 0 )
    {
      v8 = 236LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180332BD0, (const unsigned __int16 *)v18) )
  {
    v39[0] = 0LL;
    v20 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 34), 0LL);
    v21 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                            v21,
                            v20,
                            *((_DWORD *)this + 70),
                            v39);
    if ( ResourceStringValue < 0 )
    {
      v8 = 241LL;
      goto LABEL_4;
    }
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_Value(
                            (char *)v39[0] + 24,
                            a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 242LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180332BA0, v19) )
  {
    v39[0] = 0LL;
    v23 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 34), 0LL);
    v24 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                            v24,
                            v23,
                            *((_DWORD *)this + 70),
                            v39);
    if ( ResourceStringValue < 0 )
    {
      v8 = 247LL;
      goto LABEL_4;
    }
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_Value(
                            (char *)v39[0] + 24,
                            a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 248LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180332B70, v22) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_TriggerOnRotateLeft_Description",
                            a3,
                            v25);
    if ( ResourceStringValue < 0 )
    {
      v8 = 253LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180332D10, (const unsigned __int16 *)v25) )
  {
    v39[0] = 0LL;
    v27 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 34), 0LL);
    v28 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                            v28,
                            v27,
                            *((_DWORD *)this + 70),
                            v39);
    if ( ResourceStringValue < 0 )
    {
      v8 = 258LL;
      goto LABEL_4;
    }
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_Value(
                            v39[0],
                            a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 259LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180332CE0, v26) )
  {
    v39[0] = 0LL;
    v30 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 34), 0LL);
    v31 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                            v31,
                            v30,
                            *((_DWORD *)this + 70),
                            v39);
    if ( ResourceStringValue < 0 )
    {
      v8 = 264LL;
      goto LABEL_4;
    }
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_Value(
                            v39[0],
                            a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 265LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180332CA8, v29) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_TriggerOnClick_Description",
                            a3,
                            v32);
    if ( ResourceStringValue < 0 )
    {
      v8 = 270LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180333190, (const unsigned __int16 *)v32) )
  {
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetClickBaseKey_PossibleValues(a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 274LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180333168, v33) )
  {
    v39[0] = 0LL;
    v35 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 34), 0LL);
    v36 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                            v36,
                            v35,
                            *((_DWORD *)this + 70),
                            v39);
    if ( ResourceStringValue < 0 )
    {
      v8 = 279LL;
      goto LABEL_4;
    }
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_Value(
                            (char *)v39[0] + 48,
                            a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 280LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180333148, v34) )
  {
    v39[0] = 0LL;
    v37 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 34), 0LL);
    v38 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                            v38,
                            v37,
                            *((_DWORD *)this + 70),
                            v39);
    if ( ResourceStringValue < 0 )
    {
      v8 = 285LL;
      goto LABEL_4;
    }
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_Value(
                            (char *)v39[0] + 48,
                            a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 286LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
