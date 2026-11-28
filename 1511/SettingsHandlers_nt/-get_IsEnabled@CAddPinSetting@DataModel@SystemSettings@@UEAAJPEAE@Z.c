/*
 * XREFs of ?get_IsEnabled@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EF1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@AddPinSettingGetIsEnabled@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801D1FBC (--$Start@$$$V@AddPinSettingGetIsEnabled@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1AddPinSettingGetIsEnabled@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D4808 (--1AddPinSettingGetIsEnabled@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?IsMSADefaultAccount@DataModel@SystemSettings@@YAJPEA_N@Z @ 0x1801E0184 (-IsMSADefaultAccount@DataModel@SystemSettings@@YAJPEA_N@Z.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F7DB8 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAddPinSetting::get_IsEnabled(
        SystemSettings::DataModel::CAddPinSetting *this,
        unsigned __int8 *a2)
{
  bool *v4; // rdx
  int IsMSADefaultAccount; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  unsigned __int8 v8; // si
  bool v9; // al
  char v11; // [rsp+20h] [rbp-178h] BYREF
  _BYTE v12[3]; // [rsp+21h] [rbp-177h] BYREF
  DWORD dwFlags; // [rsp+24h] [rbp-174h] BYREF
  __int64 v14; // [rsp+28h] [rbp-170h]
  _BYTE v15[320]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v14 = -2LL;
  SignInOptionsPageTelemetry::AddPinSettingGetIsEnabled::Start<>((struct wil::details::IFailureCallback *)v15, (char)a2);
  LOBYTE(v4) = InternetGetConnectedState(&dwFlags, 0);
  *((_BYTE *)this + 226) = (_BYTE)v4;
  IsMSADefaultAccount = SystemSettings::DataModel::IsMSADefaultAccount((SystemSettings::DataModel *)&v11, v4);
  v6 = IsMSADefaultAccount;
  if ( IsMSADefaultAccount < 0 )
  {
    v7 = 2143LL;
LABEL_13:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)IsMSADefaultAccount);
    goto LABEL_21;
  }
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  v8 = 1;
  v9 = (unsigned int)(dword_1803A5A40 - 4) <= 2 || v11 && (unsigned int)(dword_1803A5A40 - 2) <= 1;
  *((_BYTE *)this + 227) = v9;
  if ( v9 && !*((_BYTE *)this + 226) )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180329120);
  IsMSADefaultAccount = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CAddPinSetting *, _BYTE *))(*(_QWORD *)this + 64LL))(
                          this,
                          v12);
  v6 = IsMSADefaultAccount;
  if ( IsMSADefaultAccount < 0 )
  {
    v7 = 2158LL;
    goto LABEL_13;
  }
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  if ( byte_1803A5A45 || *((_BYTE *)this + 225) || v12[0] || *((_BYTE *)this + 227) && !*((_BYTE *)this + 226) )
    v8 = 0;
  *a2 = v8;
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v15, 0);
  v6 = 0;
LABEL_21:
  SignInOptionsPageTelemetry::AddPinSettingGetIsEnabled::~AddPinSettingGetIsEnabled((SignInOptionsPageTelemetry::AddPinSettingGetIsEnabled *)v15);
  return v6;
}
