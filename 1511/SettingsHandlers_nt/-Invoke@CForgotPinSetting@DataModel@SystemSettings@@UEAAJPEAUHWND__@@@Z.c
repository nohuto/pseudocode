/*
 * XREFs of ?Invoke@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DE800
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e77185c5b16da61f0b06adf889b14092_@@@Z @ 0x1801B38E8 (--$_Notify@V_lambda_e77185c5b16da61f0b06adf889b14092_@@@-$CSingletonHelper@W4CallbackType@DataMo.c)
 *     ??$Start@$$$V@ForgotPinActionInvoke@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801D20DC (--$Start@$$$V@ForgotPinActionInvoke@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1ForgotPinActionInvoke@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1801D5290 (--1ForgotPinActionInvoke@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?InvokeAADPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x1801DF7C8 (-InvokeAADPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 *     ?InvokeAdConnectedPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x1801DF874 (-InvokeAdConnectedPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 *     ?InvokeLocalPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1801DFBB0 (-InvokeLocalPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?InvokeMSAPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z @ 0x1801DFE88 (-InvokeMSAPinReset@DataModel@SystemSettings@@YAJPEAUHWND__@@@Z.c)
 *     ?IsMSADefaultAccount@DataModel@SystemSettings@@YAJPEA_N@Z @ 0x1801E0184 (-IsMSADefaultAccount@DataModel@SystemSettings@@YAJPEA_N@Z.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F7DB8 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CForgotPinSetting::Invoke(HWND *this, SystemSettings::DataModel *a2)
{
  bool *v4; // rdx
  const unsigned __int16 *v5; // r8
  int CanCurrentUserProvisionNgcKey; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  HWND v9; // rdx
  SystemSettings::DataModel *v10; // rcx
  char v12; // [rsp+28h] [rbp-E0h] BYREF
  int v13; // [rsp+2Ch] [rbp-DCh] BYREF
  unsigned int *v14[2]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v15[320]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v14[1] = (unsigned int *)-2LL;
  SignInOptionsPageTelemetry::ForgotPinActionInvoke::Start<>(
    (SignInOptionsPageTelemetry::ForgotPinActionInvoke *)v15,
    (char)a2);
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  if ( dword_1803A5A40 == 1 )
  {
    v10 = a2;
    goto LABEL_18;
  }
  if ( dword_1803A5A40 <= 1 )
    goto LABEL_19;
  if ( dword_1803A5A40 > 3 )
  {
    if ( dword_1803A5A40 == 4 )
    {
      SystemSettings::DataModel::InvokeMSAPinReset((HWND)a2, (HWND)v4);
    }
    else if ( (unsigned int)(dword_1803A5A40 - 5) <= 1 )
    {
      goto LABEL_16;
    }
LABEL_19:
    v13 = 4;
    v14[0] = (unsigned int *)&v13;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::_Notify<_lambda_e77185c5b16da61f0b06adf889b14092_>(
      (__int64)&SystemSettings::DataModel::g_UserManagerSingleton,
      v14);
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v15, 0);
    v7 = 0;
    goto LABEL_20;
  }
  v13 = 0;
  CanCurrentUserProvisionNgcKey = DsrCanCurrentUserProvisionNgcKey(&v13);
  v7 = CanCurrentUserProvisionNgcKey;
  if ( CanCurrentUserProvisionNgcKey >= 0 )
  {
    if ( v13 )
    {
LABEL_16:
      SystemSettings::DataModel::InvokeAADPinReset(a2, (HWND)v4);
      goto LABEL_19;
    }
    CanCurrentUserProvisionNgcKey = SystemSettings::DataModel::IsMSADefaultAccount(
                                      (SystemSettings::DataModel *)&v12,
                                      v4);
    v7 = CanCurrentUserProvisionNgcKey;
    if ( CanCurrentUserProvisionNgcKey < 0 )
    {
      v8 = 3078LL;
      goto LABEL_13;
    }
    v10 = a2;
    if ( v12 )
    {
      SystemSettings::DataModel::InvokeAdConnectedPinReset(a2, v9);
      goto LABEL_19;
    }
LABEL_18:
    SystemSettings::DataModel::InvokeLocalPinReset(v10, this[24], v5);
    goto LABEL_19;
  }
  v8 = 3074LL;
LABEL_13:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
    (const char *)(unsigned int)CanCurrentUserProvisionNgcKey);
LABEL_20:
  SignInOptionsPageTelemetry::ForgotPinActionInvoke::~ForgotPinActionInvoke((SignInOptionsPageTelemetry::ForgotPinActionInvoke *)v15);
  return v7;
}
