/*
 * XREFs of ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180066594
 * Callers:
 *     ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180062A00 (-ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180066954 (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x180006234 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x18004FD20 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004FD20.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x18004FE3C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004FE3C.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800555B4 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x180058D1C (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     _anonymous_namespace_::SetStringKey @ 0x180065540 (_anonymous_namespace_--SetStringKey.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x180068194 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18011B1F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1801DA924 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URad.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateConfigurationInRegistry(
        __int64 a1,
        __int64 a2)
{
  int DeviceInfoForId; // eax
  unsigned int v3; // ebx
  const char *v4; // r9
  __int64 result; // rax
  __int64 v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rax
  _QWORD *v10; // rax
  void **v11; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rax
  int v15; // eax
  unsigned int v16; // ebx
  _QWORD v17[2]; // [rsp+20h] [rbp-148h] BYREF
  void *v18[4]; // [rsp+30h] [rbp-138h] BYREF
  void *v19[4]; // [rsp+50h] [rbp-118h] BYREF
  _WORD v20[8]; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v21; // [rsp+80h] [rbp-E8h]
  __int64 v22; // [rsp+88h] [rbp-E0h]
  _WORD v23[8]; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v24; // [rsp+A0h] [rbp-C8h]
  __int64 v25; // [rsp+A8h] [rbp-C0h]
  _WORD v26[8]; // [rsp+B0h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+C0h] [rbp-A8h]
  __int64 v28; // [rsp+C8h] [rbp-A0h]
  void *v29[4]; // [rsp+D0h] [rbp-98h] BYREF
  void *v30[4]; // [rsp+F0h] [rbp-78h] BYREF
  void *v31[4]; // [rsp+110h] [rbp-58h] BYREF
  void *v32[4]; // [rsp+130h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v17[1] = -2LL;
  try
  {
    v18[3] = (void *)7;
    v18[2] = 0LL;
    LOWORD(v18[0]) = 0;
    if ( *(_QWORD *)(a2 + 16) )
    {
      v19[3] = (void *)7;
      v19[2] = 0LL;
      LOWORD(v19[0]) = 0;
      v22 = 7LL;
      v21 = 0LL;
      v20[0] = 0;
      v25 = 7LL;
      v24 = 0LL;
      v23[0] = 0;
      v28 = 7LL;
      v27 = 0LL;
      v26[0] = 0;
      DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(a1, a2, (__int64)v19);
      v3 = DeviceInfoForId;
      if ( DeviceInfoForId < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x3D3,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)DeviceInfoForId);
        SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v19);
        std::wstring::_Tidy(v18, 1, 0LL);
        return v3;
      }
      std::_Tree<std::_Tmap_traits<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>,0>>::find(
        &qword_1803B6B28,
        v17,
        v20);
      if ( v17[0] == qword_1803B6B28 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3D6,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)0x8000FFFFLL);
        SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v19);
        std::wstring::_Tidy(v18, 1, 0LL);
        return 2147549183LL;
      }
      v6 = v17[0] + 64LL;
      if ( (unsigned int)std::wstring::compare(v23, L"Serial") )
      {
        v12 = std::operator+<unsigned short>(v29, v6, (char *)L" ");
        v13 = std::operator+<unsigned short>(v30, (__int64)v12, (__int64)v23);
        v14 = std::operator+<unsigned short>((__int64)v31, (__int64)v13, L":");
        std::wstring::assign(v18, v14);
        std::wstring::_Tidy(v31, 1, 0LL);
        std::wstring::_Tidy(v30, 1, 0LL);
        v11 = v29;
      }
      else
      {
        v7 = std::operator+<unsigned short>(v31, v6, (char *)L" ");
        v8 = std::operator+<unsigned short>(v30, (__int64)v7, (__int64)v23);
        v9 = std::operator+<unsigned short>((__int64)v29, (__int64)v8, L":");
        v10 = std::operator+<unsigned short>(v32, v9, (__int64)v26);
        std::wstring::assign(v18, v10);
        std::wstring::_Tidy(v32, 1, 0LL);
        std::wstring::_Tidy(v29, 1, 0LL);
        std::wstring::_Tidy(v30, 1, 0LL);
        v11 = v31;
      }
      std::wstring::_Tidy(v11, 1, 0LL);
      SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo(v19);
    }
    v15 = anonymous_namespace_::SetStringKey(L"Software\\Microsoft\\Narrator\\NoRoam", L"BrailleDeviceConfig", v18);
    v16 = v15;
    if ( v15 >= 0 )
    {
      std::wstring::_Tidy(v18, 1, 0LL);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x3E2,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v15);
      std::wstring::_Tidy(v18, 1, 0LL);
      result = v16;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3E5,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v4);
  }
  return result;
}
