/*
 * XREFs of ?ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18018F02C
 * Callers:
 *     ?Invoke@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18018B5C0 (-Invoke@CInputTouchpadResetAction@Input@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000C644 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18004AA74 (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800713C0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18007EB44 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_50b309da634936a09cfcbebae694105d___ @ 0x180188D6C (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Input--TouchpadSet_ea_180188D6C.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x18018EF50 (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSingleton::ResetTouchpadDefaults(_RTL_CRITICAL_SECTION *this)
{
  _RTL_CRITICAL_SECTION *v1; // rcx
  int v2; // eax
  const unsigned __int16 *v3; // r8
  __int64 v4; // rdx
  signed int LastError; // eax
  bool v6; // sf
  char *v7; // rbx
  const WCHAR *v8; // r8
  int v9; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v10; // rcx
  bool v11; // sf
  __int64 v12; // rdx
  SystemSettings::Input::CInputTouchPadSingleton *v13; // rcx
  _RTL_CRITICAL_SECTION *v14; // rcx
  _RTL_CRITICAL_SECTION *v15; // rcx
  _RTL_CRITICAL_SECTION *v16; // rcx
  int v18; // [rsp+38h] [rbp-9h] BYREF
  unsigned int *v19; // [rsp+40h] [rbp-1h] BYREF
  wchar_t Buffer[32]; // [rsp+48h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  stru_1803BBDB8.Data4[0] = 1;
  v18 = 1;
  v19 = (unsigned int *)&v18;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_50b309da634936a09cfcbebae694105d___(
    this,
    &v19);
  v18 = 1;
  v19 = (unsigned int *)&v18;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_50b309da634936a09cfcbebae694105d___(
    v1,
    &v19);
  memset_0(Buffer, 0, sizeof(Buffer));
  v2 = StringCchPrintfW(Buffer, 32LL, L"EnableTouchPad %d", 1LL);
  if ( v2 < 0 )
  {
    v4 = 435LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_6;
  }
  v2 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)Buffer, v3);
  if ( v2 < 0 )
  {
    v4 = 437LL;
    goto LABEL_5;
  }
LABEL_6:
  LODWORD(qword_1803BBDCC) = 2;
  LODWORD(qword_1803BBDD4) = 10;
  HIDWORD(qword_1803BBDCC) = HIDWORD(qword_1803BBDCC) & 0xFFFFF877 | 0x780;
  HIDWORD(qword_1803BBDD4) |= 7u;
  if ( !(unsigned int)SetPrecisionTouchPadConfiguration(&stru_1803BBDB8.Data4[4]) )
  {
    LastError = GetLastError();
    v6 = LastError < 0;
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
      v6 = LastError < 0;
    }
    if ( v6 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        452LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
        (const char *)(unsigned int)LastError);
  }
  v7 = (char *)&unk_1803AEB40;
  do
  {
    v8 = (const WCHAR *)*((_QWORD *)v7 + 1);
    v18 = *((_DWORD *)v7 + 4);
    v9 = _RegSetKeyValue(
           HKEY_CURRENT_USER,
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
           v8,
           4u,
           (BYTE *)&v18,
           4u);
    v11 = v9 < 0;
    if ( v9 > 0 )
    {
      v9 = (unsigned __int16)v9 | 0x80070000;
      v11 = v9 < 0;
    }
    if ( v11 )
    {
      v12 = 456LL;
    }
    else
    {
      v9 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v10, *(_DWORD *)v7);
      if ( v9 >= 0 )
        goto LABEL_19;
      v12 = 459LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)v9);
LABEL_19:
    v7 += 24;
  }
  while ( v7 != (char *)&unk_1803AED80 );
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v13);
  stru_1803BBDB8.Data4[0] = 0;
  v19 = (unsigned int *)&v18;
  v18 = 1;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_50b309da634936a09cfcbebae694105d___(
    v14,
    &v19);
  v18 = 1;
  v19 = (unsigned int *)&v18;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_50b309da634936a09cfcbebae694105d___(
    v15,
    &v19);
  v18 = 3;
  v19 = (unsigned int *)&v18;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_50b309da634936a09cfcbebae694105d___(
    v16,
    &v19);
  return 0LL;
}
