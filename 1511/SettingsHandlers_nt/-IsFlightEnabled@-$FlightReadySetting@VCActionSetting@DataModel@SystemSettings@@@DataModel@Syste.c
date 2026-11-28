/*
 * XREFs of ?IsFlightEnabled@?$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x1801DFF34
 * Callers:
 *     ?Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DDE90 (-Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DE4A0 (-Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?get_IsApplicable@CChangeMoreUserSettings@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EE3E0 (-get_IsApplicable@CChangeMoreUserSettings@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EE790 (-get_IsApplicable@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CResolveMSAccountError@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EEB40 (-get_IsApplicable@CResolveMSAccountError@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002E58C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHRegGetDWORDW @ 0x180216654 (SHRegGetDWORDW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::FlightReadySetting<SystemSettings::DataModel::CActionSetting>::IsFlightEnabled(
        _DWORD *a1,
        bool *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int DWORDW; // eax
  int v8; // eax
  __int64 v9; // rdx
  size_t *StringRawBuffer; // rax
  int v11; // eax
  HSTRING string; // [rsp+28h] [rbp-E0h] BYREF
  int v13; // [rsp+30h] [rbp-D8h] BYREF
  int v14; // [rsp+34h] [rbp-D4h] BYREF
  __int64 v15; // [rsp+38h] [rbp-D0h]
  unsigned __int16 v16[264]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v17[264]; // [rsp+258h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+490h] [rbp+388h]

  v15 = -2LL;
  *a2 = 0;
  v4 = StringCchCopyW(v17, 0x104uLL, L"Software\\Microsoft\\SystemSettings\\");
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      17LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\flightreadysetting.h",
      (const char *)(unsigned int)v4);
    return v5;
  }
  if ( !a1[48] )
  {
    DWORDW = SHRegGetDWORDW(-2147483646LL, v17, L"IsFlightReadyOverride", &v13);
    if ( DWORDW >= 0 )
    {
      a1[48] = 2 - (v13 != 0);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        22LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\flightreadysetting.h",
        (const char *)(unsigned int)DWORDW);
      WindowsDeleteString(0LL);
      string = 0LL;
      v8 = (*(__int64 (__fastcall **)(_DWORD *, HSTRING *))(*(_QWORD *)a1 + 48LL))(a1, &string);
      v5 = v8;
      if ( v8 < 0 )
      {
        v9 = 29LL;
LABEL_12:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v9,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\flightreadysetting.h",
          (const char *)(unsigned int)v8);
        WindowsDeleteString(string);
        string = 0LL;
        return v5;
      }
      v8 = StringCchCopyW(v16, 0x104uLL, L"Software\\Microsoft\\SystemSettings\\SettingId\\");
      v5 = v8;
      if ( v8 < 0 )
      {
        v9 = 32LL;
        goto LABEL_12;
      }
      StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
      v8 = StringCchCatW(v16, 260LL, StringRawBuffer);
      v5 = v8;
      if ( v8 < 0 )
      {
        v9 = 33LL;
        goto LABEL_12;
      }
      v11 = SHRegGetDWORDW(-2147483646LL, v16, L"IsFlightReady", &v14);
      if ( v11 >= 0 )
      {
        a1[48] = 2 - (v14 != 0);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          36LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\flightreadysetting.h",
          (const char *)(unsigned int)v11);
        a1[48] = 2;
      }
      WindowsDeleteString(string);
      string = 0LL;
    }
  }
  *a2 = a1[48] != 2;
  return 0LL;
}
