/*
 * XREFs of ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180056DE8
 * Callers:
 *     ?Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180061D70 (-Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x18004FD20 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004FD20.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x18004FE3C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004FE3C.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem_&___ptr64_::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___ @ 0x180052F14 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--Accessibility--BrailleSettingNotific.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800540A0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800645B4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180066954 (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 *     ?WriteStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJAEBQEAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180066C54 (-WriteStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJAEBQEAXPEBGAEBV-$basic.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006816C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?push_back@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAXAEBUBrailleDeviceInfo@Accessibility@SystemSettings@@@Z @ 0x180069BE4 (-push_back@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDevice.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::AddDevice(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        const struct SystemSettings::Accessibility::BrailleDeviceInfo *a2)
{
  const char *v3; // r9
  __int64 result; // rax
  __int64 i; // rbx
  __int64 v6; // rsi
  __int64 v7; // rcx
  int updated; // eax
  unsigned int v9; // ebx
  _QWORD *v10; // rax
  const WCHAR *v11; // rcx
  unsigned __int32 v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // ebx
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
  DWORD dwFlags; // [rsp+20h] [rbp-A8h]
  HUSKEY hUSKey; // [rsp+30h] [rbp-98h] BYREF
  _QWORD v31[2]; // [rsp+38h] [rbp-90h] BYREF
  LPCWSTR pwzPath[3]; // [rsp+48h] [rbp-80h] BYREF
  unsigned __int64 v33; // [rsp+60h] [rbp-68h]
  LPCWSTR *v34; // [rsp+68h] [rbp-60h] BYREF
  char v35; // [rsp+70h] [rbp-58h]
  int v36; // [rsp+88h] [rbp-40h] BYREF
  void *v37[4]; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v31[1] = -2LL;
  try
  {
    hUSKey = 0LL;
    if ( *((_QWORD *)a2 + 2) )
    {
      v6 = *((_QWORD *)&xmmword_1803B6B10 + 1);
      for ( i = xmmword_1803B6B10; i != v6; i += 128LL )
      {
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
            (void *)0x361,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)(unsigned int)updated);
          return v9;
        }
      }
      v10 = std::operator+<unsigned short>(&v34, (__int64)&::pwzPath, (char *)L"\\");
      std::operator+<unsigned short>(pwzPath, (__int64)v10, (__int64)a2);
      std::wstring::_Tidy((void **)&v34, 1, 0LL);
      hUSKey = 0LL;
      v11 = (const WCHAR *)pwzPath;
      if ( v33 >= 8 )
        v11 = pwzPath[0];
      v12 = SHRegCreateUSKeyW(v11, 2u, 0LL, &hUSKey, 2u);
      if ( v12 )
      {
        v14 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x36C,
                (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)v12,
                dwFlags);
        std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
        if ( hUSKey )
          SHRegCloseUSKey(hUSKey);
        result = v14;
      }
      else
      {
        v34 = pwzPath;
        v35 = 1;
        v31[0] = hUSKey;
        v15 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
                v13,
                v31,
                L"Manufacturer",
                (char *)a2 + 32);
        v17 = v15;
        if ( v15 >= 0 )
        {
          v31[0] = hUSKey;
          v19 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
                  v16,
                  v31,
                  L"ConnectionType",
                  (char *)a2 + 64);
          v21 = v19;
          if ( v19 >= 0 )
          {
            v31[0] = hUSKey;
            v23 = SystemSettings::Accessibility::CBrailleLogicSingleton::WriteStringKey(
                    v20,
                    v31,
                    L"SerialPort",
                    (char *)a2 + 96);
            v24 = v23;
            if ( v23 >= 0 )
            {
              v35 = 0;
              std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::push_back(&xmmword_1803B6B10, a2);
              v36 = 5;
              std::wstring::wstring(v37);
              v31[0] = &v36;
              SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem_____ptr64_::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___(
                (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
                v31);
              v27 = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v26, a2);
              v28 = v27;
              if ( v27 >= 0 )
              {
                std::wstring::_Tidy(v37, 1, 0LL);
                std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
                if ( hUSKey )
                  SHRegCloseUSKey(hUSKey);
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  (void *)0x37F,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                  (const char *)(unsigned int)v27);
                std::wstring::_Tidy(v37, 1, 0LL);
                std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
                if ( hUSKey )
                  SHRegCloseUSKey(hUSKey);
                result = v28;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x376,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                (const char *)(unsigned int)v23);
              v25 = (const WCHAR *)pwzPath;
              if ( v33 >= 8 )
                v25 = pwzPath[0];
              SHDeleteKeyW(HKEY_CURRENT_USER, v25);
              std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
              if ( hUSKey )
                SHRegCloseUSKey(hUSKey);
              result = v24;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x375,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
              (const char *)(unsigned int)v19);
            v22 = (const WCHAR *)pwzPath;
            if ( v33 >= 8 )
              v22 = pwzPath[0];
            SHDeleteKeyW(HKEY_CURRENT_USER, v22);
            std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
            if ( hUSKey )
              SHRegCloseUSKey(hUSKey);
            result = v21;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x374,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)(unsigned int)v15);
          v18 = (const WCHAR *)pwzPath;
          if ( v33 >= 8 )
            v18 = pwzPath[0];
          SHDeleteKeyW(HKEY_CURRENT_USER, v18);
          std::wstring::_Tidy((void **)pwzPath, 1, 0LL);
          if ( hUSKey )
            SHRegCloseUSKey(hUSKey);
          result = v17;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x358,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL);
      result = 2147549183LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x383,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v3);
  }
  return result;
}
