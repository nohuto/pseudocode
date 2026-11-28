/*
 * XREFs of ?get_IsEnabled@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021C610
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F3418 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??$Start@$$V@AddPinSettingGetIsEnabled@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801FCC24 (--$Start@$$V@AddPinSettingGetIsEnabled@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 *     ??1AddPinSettingGetIsEnabled@SignInOptionsPageTelemetry@@QEAA@XZ @ 0x1802002F4 (--1AddPinSettingGetIsEnabled@SignInOptionsPageTelemetry@@QEAA@XZ.c)
 *     ?IsInternetConnected@DataModel@SystemSettings@@YAJPEA_N@Z @ 0x18020C2FC (-IsInternetConnected@DataModel@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsInternetRequiredForNgc@DataModel@SystemSettings@@YAJ_NPEA_N@Z @ 0x18020C328 (-IsInternetRequiredForNgc@DataModel@SystemSettings@@YAJ_NPEA_N@Z.c)
 *     ?Stop@?$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802104F4 (-Stop@-$ActivityBase@VSignInOptionsPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAddPinSetting::get_IsEnabled(
        SystemSettings::DataModel::CAddPinSetting *this,
        unsigned __int8 *a2)
{
  _BYTE *v4; // r14
  bool *v5; // rdx
  int IsInternetConnected; // eax
  SystemSettings::DataModel *v7; // rcx
  bool *v8; // r8
  unsigned int v9; // ebx
  __int64 v10; // rdx
  _BYTE *v11; // rbp
  unsigned __int8 v12; // si
  _BYTE v14[8]; // [rsp+20h] [rbp-188h] BYREF
  __int64 v15; // [rsp+28h] [rbp-180h]
  __int64 v16[40]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v15 = -2LL;
  SignInOptionsPageTelemetry::AddPinSettingGetIsEnabled::Start<>((SignInOptionsPageTelemetry::AddPinSettingGetIsEnabled *)v16);
  v4 = (char *)this + 242;
  IsInternetConnected = SystemSettings::DataModel::IsInternetConnected(
                          (SystemSettings::DataModel::CAddPinSetting *)((char *)this + 242),
                          v5);
  v9 = IsInternetConnected;
  if ( IsInternetConnected < 0 )
  {
    v10 = 2333LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)IsInternetConnected);
    goto LABEL_18;
  }
  v11 = (char *)this + 243;
  v12 = 1;
  LOBYTE(v7) = 1;
  IsInternetConnected = SystemSettings::DataModel::IsInternetRequiredForNgc(v7, (bool *)this + 243, v8);
  v9 = IsInternetConnected;
  if ( IsInternetConnected < 0 )
  {
    v10 = 2336LL;
    goto LABEL_10;
  }
  if ( *v11 && !*v4 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803BA130);
  IsInternetConnected = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CAddPinSetting *, _BYTE *))(*(_QWORD *)this + 64LL))(
                          this,
                          v14);
  v9 = IsInternetConnected;
  if ( IsInternetConnected < 0 )
  {
    v10 = 2346LL;
    goto LABEL_10;
  }
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  if ( byte_1804515D5 || *((_BYTE *)this + 241) || v14[0] || *v11 && !*v4 )
    v12 = 0;
  *a2 = v12;
  wil::ActivityBase<SignInOptionsPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v16);
  v9 = 0;
LABEL_18:
  SignInOptionsPageTelemetry::AddPinSettingGetIsEnabled::~AddPinSettingGetIsEnabled((SignInOptionsPageTelemetry::AddPinSettingGetIsEnabled *)v16);
  return v9;
}
