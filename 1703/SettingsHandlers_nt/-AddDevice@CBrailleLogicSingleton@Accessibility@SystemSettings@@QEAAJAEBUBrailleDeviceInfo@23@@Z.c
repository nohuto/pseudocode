/*
 * XREFs of ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x18005DD44
 * Callers:
 *     ?Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180068990 (-Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180057890 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180057890.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x18005797C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18005797C.c)
 *     wil::ScopeExit__lambda_452eb34ca6226ffe8f6eb263f05ba07f___ @ 0x18005AB6C (wil--ScopeExit__lambda_452eb34ca6226ffe8f6eb263f05ba07f___.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18005B438 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006B218 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006D188 (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 *     ?WriteStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJAEBQEAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006D5E0 (-WriteStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJAEBQEAXPEBGAEBV-$basic.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006E9C0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?push_back@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAXAEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@Z @ 0x1800700C4 (-push_back@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDevice.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___ @ 0x18020ED9C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSetting_ea_18020ED9C.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::AddDevice(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        const struct SystemSettings::Accessibility::BrailleDeviceInfo *a2)
{
  const char *v3; // r9
  __int64 result; // rax
  char *i; // rbx
  char *v6; // rdi
  __int64 v7; // rcx
  int updated; // eax
  unsigned int v9; // ebx
  _QWORD *v10; // rax
  const WCHAR *v11; // rcx
  unsigned __int32 USKeyW; // eax
  unsigned int v13; // ebx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  unsigned int v17; // ebx
  const WCHAR *v18; // rdx
  int v19; // eax
  __int64 v20; // rcx
  unsigned int v21; // ebx
  const WCHAR *v22; // rdx
  int v23; // eax
  unsigned int v24; // ebx
  const WCHAR *v25; // rdx
  __int64 v26; // rcx
  int v27; // eax
  unsigned int v28; // ebx
  DWORD dwFlags; // [rsp+20h] [rbp-C8h]
  HUSKEY hUSKey[2]; // [rsp+30h] [rbp-B8h] BYREF
  LPCWSTR *v31; // [rsp+40h] [rbp-A8h] BYREF
  HUSKEY v32; // [rsp+48h] [rbp-A0h] BYREF
  HUSKEY v33; // [rsp+50h] [rbp-98h] BYREF
  HUSKEY v34; // [rsp+58h] [rbp-90h] BYREF
  _QWORD v35[2]; // [rsp+60h] [rbp-88h] BYREF
  const WCHAR *v36; // [rsp+70h] [rbp-78h] BYREF
  char v37; // [rsp+78h] [rbp-70h]
  LPCWSTR pwzPath[4]; // [rsp+90h] [rbp-58h] BYREF
  int v39; // [rsp+B0h] [rbp-38h] BYREF
  void *v40[4]; // [rsp+B8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v35[1] = -2LL;
  try
  {
    hUSKey[0] = 0LL;
    if ( *((_QWORD *)a2 + 2) )
    {
      v6 = (char *)*((_QWORD *)&xmmword_1804036B0 + 1);
      for ( i = *(char **)&xmmword_1804036B0; ; i += 128 )
      {
        hUSKey[1] = i;
        if ( i == v6 )
          break;
        if ( !(unsigned int)std::wstring::compare(i + 64, (char *)a2 + 64)
          && !(unsigned int)std::wstring::compare(i + 32, (char *)a2 + 32)
          && !(unsigned int)std::wstring::compare(i + 96, (char *)a2 + 96) )
        {
          updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v7, i);
          v9 = updated;
          if ( updated >= 0 )
            return 0LL;
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x31B,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)(unsigned int)updated);
          return v9;
        }
      }
      v10 = std::operator+<unsigned short>(&v36, (__int64)&::pwzPath, (char *)L"\\");
      std::operator+<unsigned short>(pwzPath, (__int64)v10, (__int64)a2);
      std::wstring::_Tidy((void **)&v36, 1, 0LL);
      hUSKey[0] = 0LL;
      v11 = (const WCHAR *)pwzPath;
      if ( pwzPath[3] >= (LPCWSTR)8 )
        v11 = pwzPath[0];
      USKeyW = SHRegCreateUSKeyW(v11, 2u, 0LL, hUSKey, 2u);
      if ( USKeyW )
      {
        v13 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x326,
                (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)USKeyW,
                dwFlags);
        std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
        if ( hUSKey[0] )
          SHRegCloseUSKey(hUSKey[0]);
        result = v13;
      }
      else
      {
        v31 = pwzPath;
        wil::ScopeExit__lambda_452eb34ca6226ffe8f6eb263f05ba07f___((__int64)&v36, &v31);
        v32 = hUSKey[0];
        v15 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
                v14,
                &v32,
                L"Manufacturer",
                (char *)a2 + 32);
        v17 = v15;
        if ( v15 >= 0 )
        {
          v33 = hUSKey[0];
          v19 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
                  v16,
                  &v33,
                  L"ConnectionType",
                  (char *)a2 + 64);
          v21 = v19;
          if ( v19 >= 0 )
          {
            v34 = hUSKey[0];
            v23 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
                    v20,
                    &v34,
                    L"SerialPort",
                    (char *)a2 + 96);
            v24 = v23;
            if ( v23 >= 0 )
            {
              v37 = 0;
              std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::push_back(&xmmword_1804036B0, a2);
              v39 = 5;
              std::wstring::wstring(v40);
              v35[0] = &v39;
              SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___(
                &SystemSettings::Accessibility::g_brailleLogicSingleton,
                v35);
              v27 = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v26, a2);
              v28 = v27;
              if ( v27 >= 0 )
              {
                std::wstring::_Tidy(v40, 1, 0LL);
                std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
                if ( hUSKey[0] )
                  SHRegCloseUSKey(hUSKey[0]);
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x339,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                  (const char *)(unsigned int)v27);
                std::wstring::_Tidy(v40, 1, 0LL);
                std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
                if ( hUSKey[0] )
                  SHRegCloseUSKey(hUSKey[0]);
                result = v28;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x330,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)(unsigned int)v23);
              if ( v37 )
              {
                v37 = 0;
                v25 = v36;
                if ( *((_QWORD *)v36 + 3) >= 8uLL )
                  v25 = *(const WCHAR **)v36;
                SHDeleteKeyW(HKEY_CURRENT_USER, v25);
              }
              std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
              if ( hUSKey[0] )
                SHRegCloseUSKey(hUSKey[0]);
              result = v24;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x32F,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
              (const char *)(unsigned int)v19);
            if ( v37 )
            {
              v37 = 0;
              v22 = v36;
              if ( *((_QWORD *)v36 + 3) >= 8uLL )
                v22 = *(const WCHAR **)v36;
              SHDeleteKeyW(HKEY_CURRENT_USER, v22);
            }
            std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
            if ( hUSKey[0] )
              SHRegCloseUSKey(hUSKey[0]);
            result = v21;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x32E,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)(unsigned int)v15);
          if ( v37 )
          {
            v37 = 0;
            v18 = v36;
            if ( *((_QWORD *)v36 + 3) >= 8uLL )
              v18 = *(const WCHAR **)v36;
            SHDeleteKeyW(HKEY_CURRENT_USER, v18);
          }
          std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
          if ( hUSKey[0] )
            SHRegCloseUSKey(hUSKey[0]);
          result = v17;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x312,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL);
      result = 2147549183LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x33D,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v3);
  }
  return result;
}
