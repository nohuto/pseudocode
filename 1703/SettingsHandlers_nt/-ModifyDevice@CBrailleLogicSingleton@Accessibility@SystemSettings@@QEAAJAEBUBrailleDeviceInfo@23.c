/*
 * XREFs of ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x1800697B0
 * Callers:
 *     ?Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180068BA0 (-Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180057890 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180057890.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x18005797C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18005797C.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18005B438 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?SetStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBG0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C324 (-SetStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBG0AEBV-$basic_string@.c)
 *     ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006CD64 (-UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$b.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18006E82C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006E9C0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___ @ 0x18020ED9C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSetting_ea_18020ED9C.c)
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
  __int64 v7; // rdi
  _QWORD *v8; // rax
  __int64 v9; // rcx
  void **v10; // rdx
  int v11; // eax
  unsigned int v12; // r14d
  __int64 v13; // rcx
  _QWORD v14[3]; // [rsp+20h] [rbp-98h] BYREF
  void *v15[4]; // [rsp+38h] [rbp-80h] BYREF
  int v16; // [rsp+58h] [rbp-60h] BYREF
  void *v17[4]; // [rsp+60h] [rbp-58h] BYREF
  void *v18[4]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v14[2] = -2LL;
  try
  {
    if ( *((_QWORD *)a2 + 2) )
    {
      v7 = *((_QWORD *)&xmmword_1804036B0 + 1);
      for ( i = *(_QWORD *)&xmmword_1804036B0; ; i += 128LL )
      {
        v14[1] = i;
        if ( i == v7 )
          return 2147549183LL;
        if ( !(unsigned int)std::wstring::compare(a2, i) )
          break;
      }
      v8 = std::operator+<unsigned short>(v18, (__int64)&pwzPath, (char *)L"\\");
      std::operator+<unsigned short>(v15, (__int64)v8, (__int64)a2);
      std::wstring::_Tidy(v18, 1, 0LL);
      v10 = v15;
      if ( v15[3] >= (void *)8 )
        v10 = (void **)v15[0];
      v11 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetStringKey(v9, v10, L"SerialPort", (char *)a2 + 96);
      v12 = v11;
      if ( v11 >= 0 )
      {
        if ( (const struct SystemSettings::Accessibility::BrailleDeviceInfo *)(i + 96) != (const struct SystemSettings::Accessibility::BrailleDeviceInfo *)((char *)a2 + 96) )
          std::wstring::assign((void *)(i + 96));
        if ( !(unsigned int)std::wstring::compare(a2, &word_180403690) )
          SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateConfigurationInRegistry(v13, a2);
        v16 = 7;
        std::wstring::wstring(v17);
        v14[0] = &v16;
        SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___(
          &SystemSettings::Accessibility::g_brailleLogicSingleton,
          v14);
        std::wstring::_Tidy(v17, 1, 0LL);
        std::wstring::_Tidy(v15, 1, 0LL);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x34B,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v11);
        std::wstring::_Tidy(v15, 1, 0LL);
        result = v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x344,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL);
      result = 2147549183LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x35C,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           a4);
  }
  return result;
}
