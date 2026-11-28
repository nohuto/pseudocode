/*
 * XREFs of ?SetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJ_N@Z @ 0x18018B620
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000C644 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18004AA74 (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     _TlgKeywordOn @ 0x180072BF4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180072C18 (_TlgWrite.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18007EB44 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x18015D978 (-get@-$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AX.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_50b309da634936a09cfcbebae694105d___ @ 0x180188D6C (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Input--TouchpadSet_ea_180188D6C.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadEnableTouchPad::SetValue(
        SystemSettings::Input::CInputTouchPadEnableTouchPad *this,
        unsigned __int8 a2)
{
  unsigned int v2; // esi
  _RTL_CRITICAL_SECTION *v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  const unsigned __int16 *v8; // r8
  SystemSettings::Input::CInputTouchPadSingleton *v9; // rcx
  _RTL_CRITICAL_SECTION *v10; // rcx
  __int64 v11; // rcx
  const struct _TlgProvider_t *v12; // rcx
  const struct _TlgProvider_t *v13; // rcx
  int v14; // [rsp+38h] [rbp-39h] BYREF
  unsigned int *v15; // [rsp+40h] [rbp-31h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-29h] BYREF
  int *v17; // [rsp+68h] [rbp-9h]
  int v18; // [rsp+70h] [rbp-1h]
  int v19; // [rsp+74h] [rbp+3h]
  wchar_t Buffer[32]; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v2 = a2;
  *((_BYTE *)this + 248) = a2;
  memset_0(Buffer, 0, sizeof(Buffer));
  v5 = StringCchPrintfW(Buffer, 32LL, L"EnableTouchPad %d", v2);
  if ( v5 < 0 )
  {
    v6 = 77LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  stru_1803BBDB8.Data4[0] = 1;
  v15 = (unsigned int *)&v14;
  v14 = 1;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_50b309da634936a09cfcbebae694105d___(
    v4,
    &v15);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802AB650);
  v5 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)Buffer, v8);
  if ( v5 < 0 )
  {
    v6 = 84LL;
    goto LABEL_3;
  }
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v9);
  stru_1803BBDB8.Data4[0] = 0;
  v15 = (unsigned int *)&v14;
  v14 = 1;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_50b309da634936a09cfcbebae694105d___(
    v10,
    &v15);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802AB650);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  v12 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<SettingsHandlersLogging>::get(
                                                     v11,
                                                     (void (__cdecl *)())lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_)
                                       + 1);
  if ( *(_DWORD *)v12 > 5u )
  {
    if ( TlgKeywordOn(v12, 0x200000000000uLL) )
    {
      v19 = 0;
      v14 = (unsigned __int8)v2;
      v17 = &v14;
      v18 = 4;
      TlgWrite(v13, &unk_1802FE6A6, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return 0LL;
}
