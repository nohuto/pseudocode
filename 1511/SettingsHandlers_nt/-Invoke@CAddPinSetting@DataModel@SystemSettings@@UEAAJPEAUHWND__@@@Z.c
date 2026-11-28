/*
 * XREFs of ?Invoke@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DD750
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e77185c5b16da61f0b06adf889b14092_@@@Z @ 0x1801B38E8 (--$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@-$CSingletonHelper@W4CallbackType@DataMo.c)
 *     ??$Start@$$$V@AddPinSettingInvoke@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801D1FFC (--$Start@$$$V@AddPinSettingInvoke@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1AddPinSettingInvoke@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D4860 (--1AddPinSettingInvoke@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?AddAadPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801D6B28 (-AddAadPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     ?AddAdPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801D6BD4 (-AddAdPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     ?AddConnectedAdPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801D6C7C (-AddConnectedAdPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     ?AddLocalPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801D6D24 (-AddLocalPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     ?AddMsaPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1801D6FE0 (-AddMsaPin@CAddPinSetting@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     ?IsMSADefaultAccount@DataModel@SystemSettings@@YAJPEA_N@Z @ 0x1801E0184 (-IsMSADefaultAccount@DataModel@SystemSettings@@YAJPEA_N@Z.c)
 *     ?_SetEnrollmentInProgress@CAddPinSetting@DataModel@SystemSettings@@AEAAJE@Z @ 0x1801EC3B8 (-_SetEnrollmentInProgress@CAddPinSetting@DataModel@SystemSettings@@AEAAJE@Z.c)
 *     ??$ScopeExit@V_lambda_a5ecf21bde083ff0d786a1021db9ca8e_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_a5ecf21bde083ff0d786a1021db9ca8e_@@@details@0@$$QEAV_lambda_a5ecf21bde083ff0d786a1021db9ca8e_@@@Z @ 0x1801F5ED0 (--$ScopeExit@V_lambda_a5ecf21bde083ff0d786a1021db9ca8e_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_a5ecf.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F7DB8 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAddPinSetting::Invoke(
        SystemSettings::DataModel::CAddPinSetting *this,
        SystemSettings::DataModel *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  bool *v6; // rdx
  SystemSettings::DataModel::CAddPinSetting *v7; // rcx
  HWND v8; // rdx
  int v9; // eax
  int IsMSADefaultAccount; // eax
  SystemSettings::DataModel::CAddPinSetting *v11; // rcx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int CanCurrentUserProvisionNgcKey; // eax
  __int64 v16; // [rsp+28h] [rbp-E0h] BYREF
  SystemSettings::DataModel::CAddPinSetting *v17; // [rsp+30h] [rbp-D8h] BYREF
  SystemSettings::DataModel::CAddPinSetting **v18; // [rsp+38h] [rbp-D0h] BYREF
  SystemSettings::DataModel::CAddPinSetting *v19; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-C0h]
  __int64 v21; // [rsp+50h] [rbp-B8h]
  _BYTE v22[320]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v21 = -2LL;
  SignInOptionsPageTelemetry::AddPinSettingInvoke::Start<>(
    (SignInOptionsPageTelemetry::AddPinSettingInvoke *)v22,
    (char)a2);
  v4 = SystemSettings::DataModel::CAddPinSetting::_SetEnrollmentInProgress(this, 1u);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      2229LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_29;
  }
  v17 = this;
  wil::ScopeExit<_lambda_a5ecf21bde083ff0d786a1021db9ca8e_>(&v19, &v17);
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  if ( dword_1803A5A40 == 1 )
  {
    v9 = SystemSettings::DataModel::CAddPinSetting::AddLocalPin(v7, a2);
    goto LABEL_20;
  }
  if ( dword_1803A5A40 <= 1 )
    goto LABEL_26;
  if ( dword_1803A5A40 > 3 )
  {
    if ( dword_1803A5A40 != 4 )
    {
      if ( (unsigned int)(dword_1803A5A40 - 5) > 1 )
        goto LABEL_26;
      v8 = (HWND)a2;
      goto LABEL_9;
    }
    v9 = SystemSettings::DataModel::CAddPinSetting::AddMsaPin(v7, (HWND)a2);
    goto LABEL_20;
  }
  IsMSADefaultAccount = SystemSettings::DataModel::IsMSADefaultAccount((SystemSettings::DataModel *)&v16, v6);
  v5 = IsMSADefaultAccount;
  if ( IsMSADefaultAccount < 0 )
  {
    v12 = (unsigned int)IsMSADefaultAccount;
    v13 = 2248LL;
LABEL_25:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)v12);
    goto LABEL_27;
  }
  if ( (_BYTE)v16 )
  {
    v9 = SystemSettings::DataModel::CAddPinSetting::AddConnectedAdPin(v11, (HWND)a2);
    goto LABEL_20;
  }
  LODWORD(v17) = 0;
  CanCurrentUserProvisionNgcKey = DsrCanCurrentUserProvisionNgcKey(&v17);
  v5 = CanCurrentUserProvisionNgcKey;
  if ( CanCurrentUserProvisionNgcKey < 0 )
  {
    v12 = (unsigned int)CanCurrentUserProvisionNgcKey;
    v13 = 2256LL;
    goto LABEL_25;
  }
  v8 = (HWND)a2;
  if ( (_DWORD)v17 )
  {
LABEL_9:
    v9 = SystemSettings::DataModel::CAddPinSetting::AddAadPin(v7, v8);
    goto LABEL_20;
  }
  v9 = SystemSettings::DataModel::CAddPinSetting::AddAdPin(v7, (HWND)a2);
LABEL_20:
  v5 = v9;
  if ( v9 < 0 )
  {
    if ( v9 != -2146893770 && v9 != -2147023673 )
    {
      LODWORD(v17) = 8;
      v18 = &v17;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_e77185c5b16da61f0b06adf889b14092_>(
        (__int64)&SystemSettings::DataModel::g_UserManagerSingleton,
        (unsigned int **)&v18);
    }
    v12 = v5;
    v13 = 2282LL;
    goto LABEL_25;
  }
LABEL_26:
  LODWORD(v17) = 4;
  v18 = &v17;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_e77185c5b16da61f0b06adf889b14092_>(
    (__int64)&SystemSettings::DataModel::g_UserManagerSingleton,
    (unsigned int **)&v18);
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v22, 0);
  v5 = 0;
LABEL_27:
  if ( (_BYTE)v20 )
  {
    LOBYTE(v20) = 0;
    SystemSettings::DataModel::CAddPinSetting::_SetEnrollmentInProgress(v19, 0);
  }
LABEL_29:
  SignInOptionsPageTelemetry::AddPinSettingInvoke::~AddPinSettingInvoke((SignInOptionsPageTelemetry::AddPinSettingInvoke *)v22);
  return v5;
}
