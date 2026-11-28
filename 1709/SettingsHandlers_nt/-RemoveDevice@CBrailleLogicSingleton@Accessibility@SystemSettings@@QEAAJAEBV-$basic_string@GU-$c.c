/*
 * XREFs of ?RemoveDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180063998
 * Callers:
 *     ?Invoke@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800620A0 (-Invoke@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x18004FD20 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004FD20.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x18004FE3C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004FE3C.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem_&___ptr64_::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___ @ 0x180052F14 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--Accessibility--BrailleSettingNotific.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800540A0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800645B4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180066954 (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006816C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?erase@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@@2@@Z @ 0x180068D64 (-erase@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDeviceInfo.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::RemoveDevice(__int64 a1, __int64 a2)
{
  const char *v3; // r9
  __int64 result; // rax
  _QWORD *v5; // rax
  const WCHAR *v6; // rdx
  unsigned __int32 v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rcx
  int updated; // eax
  _QWORD v13[2]; // [rsp+20h] [rbp-A8h] BYREF
  LPCWSTR pszSubKey[4]; // [rsp+30h] [rbp-98h] BYREF
  int v15; // [rsp+50h] [rbp-78h] BYREF
  void *v16[4]; // [rsp+58h] [rbp-70h] BYREF
  void *v17[4]; // [rsp+78h] [rbp-50h] BYREF
  void *v18[4]; // [rsp+98h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v13[1] = -2LL;
  try
  {
    if ( *(_QWORD *)(a2 + 16) )
    {
      v5 = std::operator+<unsigned short>(v18, (__int64)&pwzPath, (char *)L"\\");
      std::operator+<unsigned short>(pszSubKey, (__int64)v5, a2);
      std::wstring::_Tidy(v18, 1, 0LL);
      v6 = (const WCHAR *)pszSubKey;
      if ( pszSubKey[3] >= (LPCWSTR)8 )
        v6 = pszSubKey[0];
      v7 = SHDeleteKeyW(HKEY_CURRENT_USER, v6);
      if ( v7 )
      {
        v8 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x3A9,
               (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
               (const char *)v7,
               v13[0]);
        std::wstring::_Tidy((void **)pszSubKey, 1, 0LL);
        result = v8;
      }
      else
      {
        v9 = *((_QWORD *)&xmmword_1803B6B10 + 1);
        v10 = xmmword_1803B6B10;
        if ( (_QWORD)xmmword_1803B6B10 == *((_QWORD *)&xmmword_1803B6B10 + 1) )
          goto LABEL_12;
        do
        {
          if ( !(unsigned int)std::wstring::compare(v10, a2) )
            break;
          v10 += 128LL;
        }
        while ( v10 != v9 );
        if ( v10 == *((_QWORD *)&xmmword_1803B6B10 + 1) )
        {
LABEL_12:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3AF,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)0x80004005LL);
          std::wstring::_Tidy((void **)pszSubKey, 1, 0LL);
          result = 2147500037LL;
        }
        else
        {
          std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::erase(&xmmword_1803B6B10, v13, v10);
          if ( !(unsigned int)std::wstring::compare(&word_1803B6AF0, a2) )
          {
            std::wstring::wstring(v17, (void **)&PreviousValue);
            updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v11, v17);
            if ( updated < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                949LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)(unsigned int)updated);
            std::wstring::_Tidy(v17, 1, 0LL);
          }
          v15 = 8;
          std::wstring::wstring(v16);
          v13[0] = &v15;
          SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem_____ptr64_::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___(
            (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
            v13);
          std::wstring::_Tidy(v16, 1, 0LL);
          std::wstring::_Tidy((void **)pszSubKey, 1, 0LL);
          result = 0LL;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x80004005LL);
      result = 2147500037LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3BC,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v3);
  }
  return result;
}
