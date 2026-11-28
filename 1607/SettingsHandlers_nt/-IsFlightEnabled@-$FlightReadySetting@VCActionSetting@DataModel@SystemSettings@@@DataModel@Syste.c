/*
 * XREFs of ?IsFlightEnabled@?$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x18020C0B0
 * Callers:
 *     ?Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180209BD0 (-Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18020A490 (-Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?get_IsApplicable@CChangeMoreUserSettings@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021B810 (-get_IsApplicable@CChangeMoreUserSettings@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021BBC0 (-get_IsApplicable@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CResolveMSAccountError@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021BF80 (-get_IsApplicable@CResolveMSAccountError@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180052BC8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180052CB4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18005AF4C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::FlightReadySetting<SystemSettings::DataModel::CActionSetting>::IsFlightEnabled(
        _DWORD *a1,
        bool *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  LSTATUS DWORD; // eax
  int v8; // eax
  __int64 v9; // rdx
  size_t *StringRawBuffer; // rax
  LSTATUS v11; // eax
  HSTRING string; // [rsp+28h] [rbp-E0h] BYREF
  unsigned int v13[2]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v14; // [rsp+38h] [rbp-D0h]
  unsigned __int16 v15[264]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v16[264]; // [rsp+258h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+490h] [rbp+388h]

  v14 = -2LL;
  *a2 = 0;
  v4 = StringCchCopyW(v16, 0x104uLL, (size_t *)L"Software\\Microsoft\\SystemSettings\\");
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\flightreadysetting.h",
      (const char *)(unsigned int)v4);
    return v5;
  }
  if ( !a1[52] )
  {
    DWORD = SHRegGetDWORD(HKEY_LOCAL_MACHINE, (const WCHAR *)v16, (const WCHAR *)L"IsFlightReadyOverride", &v13[1]);
    if ( DWORD >= 0 )
    {
      a1[52] = 2 - (v13[1] != 0);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x16,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\flightreadysetting.h",
        (const char *)(unsigned int)DWORD);
      WindowsDeleteString(0LL);
      string = 0LL;
      v8 = (*(__int64 (__fastcall **)(_DWORD *, HSTRING *))(*(_QWORD *)a1 + 48LL))(a1, &string);
      v5 = v8;
      if ( v8 < 0 )
      {
        v9 = 29LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\flightreadysetting.h",
          (const char *)(unsigned int)v8);
        WindowsDeleteString(string);
        string = 0LL;
        return v5;
      }
      v8 = StringCchCopyW(v15, 0x104uLL, (size_t *)L"Software\\Microsoft\\SystemSettings\\SettingId\\");
      v5 = v8;
      if ( v8 < 0 )
      {
        v9 = 32LL;
        goto LABEL_12;
      }
      StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
      v8 = StringCchCatW(v15, 260LL, StringRawBuffer);
      v5 = v8;
      if ( v8 < 0 )
      {
        v9 = 33LL;
        goto LABEL_12;
      }
      v11 = SHRegGetDWORD(HKEY_LOCAL_MACHINE, (const WCHAR *)v15, (const WCHAR *)L"IsFlightReady", v13);
      if ( v11 >= 0 )
      {
        a1[52] = 2 - (v13[0] != 0);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x24,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\flightreadysetting.h",
          (const char *)(unsigned int)v11);
        a1[52] = 2;
      }
      WindowsDeleteString(string);
      string = 0LL;
    }
  }
  *a2 = a1[52] != 2;
  return 0LL;
}
