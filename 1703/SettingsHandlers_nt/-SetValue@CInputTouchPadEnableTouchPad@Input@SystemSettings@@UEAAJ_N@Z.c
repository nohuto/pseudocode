/*
 * XREFs of ?SetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801B54C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800147CC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1800535E4 (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     _TlgKeywordOn @ 0x1800749E4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180074A08 (_TlgWrite.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180088308 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x180185FF8 (-get@-$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AX.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_50b309da634936a09cfcbebae694105d___ @ 0x1801B2B4C (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Input--TouchpadSet_ea_1801B2B4C.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadEnableTouchPad::SetValue(
        SystemSettings::Input::CInputTouchPadEnableTouchPad *this,
        unsigned __int8 a2)
{
  RTL_SRWLOCK *v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  const unsigned __int16 *v8; // r8
  SystemSettings::Input::CInputTouchPadSingleton *v9; // rcx
  RTL_SRWLOCK *v10; // rcx
  __int64 v11; // rcx
  const struct _TlgProvider_t *v12; // rcx
  const struct _TlgProvider_t *v13; // rcx
  int v14; // [rsp+38h] [rbp-49h] BYREF
  unsigned int *v15; // [rsp+40h] [rbp-41h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-39h] BYREF
  int *v17; // [rsp+68h] [rbp-19h]
  int v18; // [rsp+70h] [rbp-11h]
  int v19; // [rsp+74h] [rbp-Dh]
  wchar_t Buffer[32]; // [rsp+88h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  *((_BYTE *)this + 232) = a2;
  memset_0(Buffer, 0, sizeof(Buffer));
  v5 = StringCchPrintfW(Buffer, 32LL, L"EnableTouchPad %d", a2 != 0);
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
  stru_180408778.Data4[0] = 1;
  v15 = (unsigned int *)&v14;
  v14 = 1;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_50b309da634936a09cfcbebae694105d___(
    v4,
    &v15);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802F59A0);
  v5 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)Buffer, v8);
  if ( v5 < 0 )
  {
    v6 = 84LL;
    goto LABEL_3;
  }
  SystemSettings::Input::CInputTouchPadSingleton::RefreshConfiguration(v9);
  stru_180408778.Data4[0] = 0;
  v15 = (unsigned int *)&v14;
  v14 = 1;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_50b309da634936a09cfcbebae694105d___(
    v10,
    &v15);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802F59A0);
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
      v14 = a2;
      v17 = &v14;
      v18 = 4;
      TlgWrite(v13, &unk_180331194, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return 0LL;
}
