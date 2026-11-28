/*
 * XREFs of ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180062A00
 * Callers:
 *     ?Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180061F80 (-Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x18004FD20 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004FD20.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x18004FE3C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004FE3C.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem_&___ptr64_::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___ @ 0x180052F14 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--Accessibility--BrailleSettingNotific.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800540A0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     _anonymous_namespace_::SetStringKey @ 0x180065540 (_anonymous_namespace_--SetStringKey.c)
 *     ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180066594 (-UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$b.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180067FB0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006816C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::ModifyDevice(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        const struct SystemSettings::Accessibility::BrailleDeviceInfo *a2,
        __int64 a3,
        const char *a4)
{
  __int64 result; // rax
  __int64 i; // rbx
  __int64 v7; // rsi
  _QWORD *v8; // rax
  const WCHAR *v9; // rcx
  int v10; // eax
  unsigned int v11; // r14d
  __int64 v12; // rcx
  _QWORD v13[2]; // [rsp+20h] [rbp-88h] BYREF
  LPCWSTR pwzSubKey[4]; // [rsp+30h] [rbp-78h] BYREF
  int v15; // [rsp+50h] [rbp-58h] BYREF
  void *v16[4]; // [rsp+58h] [rbp-50h] BYREF
  void *v17[4]; // [rsp+78h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v13[1] = -2LL;
  try
  {
    if ( *((_QWORD *)a2 + 2) )
    {
      v7 = *((_QWORD *)&xmmword_1803B6B10 + 1);
      for ( i = xmmword_1803B6B10; ; i += 128LL )
      {
        if ( i == v7 )
          return 2147549183LL;
        if ( !(unsigned int)std::wstring::compare(a2, i) )
          break;
      }
      v8 = std::operator+<unsigned short>(v17, (__int64)&pwzPath, (char *)L"\\");
      std::operator+<unsigned short>(pwzSubKey, (__int64)v8, (__int64)a2);
      std::wstring::_Tidy(v17, 1, 0LL);
      v9 = (const WCHAR *)pwzSubKey;
      if ( pwzSubKey[3] >= (LPCWSTR)8 )
        v9 = pwzSubKey[0];
      v10 = anonymous_namespace_::SetStringKey(v9, L"SerialPort");
      v11 = v10;
      if ( v10 >= 0 )
      {
        if ( (const struct SystemSettings::Accessibility::BrailleDeviceInfo *)(i + 96) != (const struct SystemSettings::Accessibility::BrailleDeviceInfo *)((char *)a2 + 96) )
          std::wstring::assign((void *)(i + 96));
        if ( !(unsigned int)std::wstring::compare(a2, &word_1803B6AF0) )
          SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateConfigurationInRegistry(v12, a2);
        v15 = 7;
        std::wstring::wstring(v16);
        v13[0] = &v15;
        SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem_____ptr64_::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___(
          (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
          v13);
        std::wstring::_Tidy(v16, 1, 0LL);
        std::wstring::_Tidy((void **)pwzSubKey, 1, 0LL);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x391,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v10);
        std::wstring::_Tidy((void **)pwzSubKey, 1, 0LL);
        result = v11;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x38A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL);
      result = 2147549183LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3A2,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           a4);
  }
  return result;
}
