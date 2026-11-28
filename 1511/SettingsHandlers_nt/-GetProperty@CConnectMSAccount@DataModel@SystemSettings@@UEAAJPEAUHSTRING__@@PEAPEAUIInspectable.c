/*
 * XREFs of ?GetProperty@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DB0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002B720 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800BC5CC (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BFB4C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@ConnectMSAccountGetProperty@UserPageTelemetry@@SA?AV01@XZ @ 0x1801D209C (--$Start@$$$V@ConnectMSAccountGetProperty@UserPageTelemetry@@SA-AV01@XZ.c)
 *     ?GetCurrentUserConnectedState@@YAJPEA_N@Z @ 0x18025B380 (-GetCurrentUserConnectedState@@YAJPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CConnectMSAccount::GetProperty(
        SystemSettings::DataModel::CConnectMSAccount *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int Boolean; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rdx
  bool v12; // [rsp+20h] [rbp-178h] BYREF
  __int64 v13; // [rsp+28h] [rbp-170h]
  _QWORD v14[40]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v13 = -2LL;
  *a3 = 0LL;
  UserPageTelemetry::ConnectMSAccountGetProperty::Start<>((struct wil::details::IFailureCallback *)v14, (char)a2);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180328488, v6) )
  {
    GetCurrentUserConnectedState(&v12);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v12, a3);
    v8 = Boolean;
    v9 = retaddr;
    if ( Boolean < 0 )
    {
      v10 = 908LL;
LABEL_6:
      wil::details::in1diag3::_Log_Hr(
        v9,
        v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)Boolean);
    }
  }
  else
  {
    Boolean = SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
    v8 = Boolean;
    v9 = retaddr;
    if ( Boolean < 0 )
    {
      v10 = 912LL;
      goto LABEL_6;
    }
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v14, v8);
  v14[0] = &UserPageTelemetry::ConnectMSAccountGetProperty::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)v14);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v14);
  return v8;
}
