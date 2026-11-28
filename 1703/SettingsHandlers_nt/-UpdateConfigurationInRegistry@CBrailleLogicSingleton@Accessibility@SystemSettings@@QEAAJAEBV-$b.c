/*
 * XREFs of ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006CD64
 * Callers:
 *     ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x1800697B0 (-ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006D188 (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180010268 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180057890 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180057890.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x18005797C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18005797C.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18005C574 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18005CB70 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x18005FA18 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     ?SetStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBG0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C324 (-SetStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBG0AEBV-$basic_string@.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x18006E9E8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18006F710 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URad.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateConfigurationInRegistry(
        __int64 a1,
        __int64 a2)
{
  int DeviceInfoForId; // eax
  unsigned int v3; // ebx
  const char *v4; // r9
  __int64 result; // rax
  __int64 v6; // rax
  __int64 v7; // rbx
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rax
  void **v11; // rax
  void **v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  void **v15; // rax
  LSTATUS v16; // eax
  unsigned __int32 v17; // ebx
  int v18[2]; // [rsp+20h] [rbp-148h] BYREF
  __int64 v19; // [rsp+28h] [rbp-140h]
  void *v20[4]; // [rsp+30h] [rbp-138h] BYREF
  void *v21[4]; // [rsp+50h] [rbp-118h] BYREF
  _WORD v22[8]; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v23; // [rsp+80h] [rbp-E8h]
  __int64 v24; // [rsp+88h] [rbp-E0h]
  _WORD v25[8]; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v26; // [rsp+A0h] [rbp-C8h]
  __int64 v27; // [rsp+A8h] [rbp-C0h]
  _WORD v28[8]; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+C0h] [rbp-A8h]
  __int64 v30; // [rsp+C8h] [rbp-A0h]
  void *v31[4]; // [rsp+D0h] [rbp-98h] BYREF
  void *v32[4]; // [rsp+F0h] [rbp-78h] BYREF
  void *v33[4]; // [rsp+110h] [rbp-58h] BYREF
  void *v34[4]; // [rsp+130h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v19 = -2LL;
  try
  {
    v20[3] = (void *)7;
    v20[2] = 0LL;
    LOWORD(v20[0]) = 0;
    if ( *(_QWORD *)(a2 + 16) )
    {
      v21[3] = (void *)7;
      v21[2] = 0LL;
      LOWORD(v21[0]) = 0;
      v24 = 7LL;
      v23 = 0LL;
      v22[0] = 0;
      v27 = 7LL;
      v26 = 0LL;
      v25[0] = 0;
      v30 = 7LL;
      v29 = 0LL;
      v28[0] = 0;
      DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(a1, a2, (__int64)v21);
      v3 = DeviceInfoForId;
      if ( DeviceInfoForId < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x38D,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)DeviceInfoForId);
        SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v21);
        std::wstring::_Tidy(v20, 1, 0LL);
        return v3;
      }
      std::_Tree<std::_Tmap_traits<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>,0>>::find(
        &qword_1804036C8,
        v18,
        v22);
      v6 = *(_QWORD *)v18;
      if ( *(_QWORD *)v18 == qword_1804036C8 )
      {
        v18[0] = 1;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x390,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)0x8000FFFFLL);
        SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v21);
        std::wstring::_Tidy(v20, 1, 0LL);
        return 2147549183LL;
      }
      v18[0] = 0;
      v7 = v6 + 64;
      if ( (unsigned int)std::wstring::compare(v25, L"Serial") )
      {
        v13 = std::operator+<unsigned short>(v31, v7, (char *)L" ");
        v14 = std::operator+<unsigned short>(v32, (__int64)v13, (__int64)v25);
        v15 = (void **)std::operator+<unsigned short>((__int64)v33, (__int64)v14, L":");
        std::wstring::assign(v20, v15);
        std::wstring::_Tidy(v33, 1, 0LL);
        std::wstring::_Tidy(v32, 1, 0LL);
        v12 = v31;
      }
      else
      {
        v8 = std::operator+<unsigned short>(v33, v7, (char *)L" ");
        v9 = std::operator+<unsigned short>(v32, (__int64)v8, (__int64)v25);
        v10 = std::operator+<unsigned short>((__int64)v31, (__int64)v9, L":");
        v11 = (void **)std::operator+<unsigned short>(v34, v10, (__int64)v28);
        std::wstring::assign(v20, v11);
        std::wstring::_Tidy(v34, 1, 0LL);
        std::wstring::_Tidy(v31, 1, 0LL);
        std::wstring::_Tidy(v32, 1, 0LL);
        v12 = v33;
      }
      std::wstring::_Tidy(v12, 1, 0LL);
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v21);
    }
    v16 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetStringKey(
            a1,
            L"Software\\Microsoft\\Narrator\\NoRoam",
            (const WCHAR *)L"BrailleDeviceConfig",
            v20);
    v17 = v16;
    if ( v16 >= 0 )
    {
      std::wstring::_Tidy(v20, 1, 0LL);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x39C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v16);
      std::wstring::_Tidy(v20, 1, 0LL);
      result = v17;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x39F,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v4);
  }
  return result;
}
