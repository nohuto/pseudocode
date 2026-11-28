/*
 * XREFs of ?InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x18021DDA4
 * Callers:
 *     ?GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18021DC10 (-GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAA.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18006E82C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1801EA658 (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1801EAC50 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801EAC84 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ?AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAH@Z @ 0x180216B60 (-AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180217D58 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ??$SettingsAddTool@PEBGAEAH@InputDialTelemetry@InputDial@@SAX$$QEAPEBGAEAH@Z @ 0x18021D908 (--$SettingsAddTool@PEBGAEAH@InputDialTelemetry@InputDial@@SAX$$QEAPEBGAEAH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::InitializeNewToolEntry(
        SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *this)
{
  void **StringRawBuffer; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v3; // rcx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int v5; // eax
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v6; // rcx
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *v10; // rdi
  void **v11; // rax
  __int64 v12; // rbx
  _QWORD *v13; // rax
  LPCWSTR v14[2]; // [rsp+20h] [rbp-D8h] BYREF
  void *v15[4]; // [rsp+30h] [rbp-C8h] BYREF
  void *v16[5]; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v17[13]; // [rsp+78h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v14[1] = (LPCWSTR)-2LL;
  try
  {
    StringRawBuffer = (void **)WindowsGetStringRawBuffer(*((HSTRING *)this + 30), 0LL);
    Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance(v3);
    v5 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddCustomToolToApp(
           Instance,
           StringRawBuffer,
           (unsigned int *)this + 78);
    v7 = v5;
    if ( v5 >= 0 )
    {
      v10 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance(v6);
      v11 = (void **)WindowsGetStringRawBuffer(*((HSTRING *)this + 30), 0LL);
      std::wstring::wstring(v15, v11);
      v12 = *((int *)this + 78);
      v13 = std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
              (__int64 *)v10 + 36,
              v15);
      Windows::Data::Input::RadialControllerTool::RadialControllerTool(
        (Windows::Data::Input::RadialControllerTool *)v16,
        (const struct Windows::Data::Input::RadialControllerTool *)(*v13 + 144 * v12));
      std::wstring::_Tidy(v15, 1, 0LL);
      if ( (_QWORD *)((char *)this + 248) != v17 )
        std::wstring::assign((_QWORD *)this + 31, v17, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v14[0] = WindowsGetStringRawBuffer(*((HSTRING *)this + 30), 0LL);
      InputDial::InputDialTelemetry::SettingsAddTool<unsigned short const *,int &>(v14, (__int64)this + 312);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *)((char *)this + 32),
        (const WCHAR *)&stru_180372CE8);
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v16);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x56,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollernewcustomapptoolentry.cpp",
        (const char *)(unsigned int)v5);
      result = v7;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x62,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroll"
                                    "ernewcustomapptoolentry.cpp",
                           v8);
  }
  return result;
}
