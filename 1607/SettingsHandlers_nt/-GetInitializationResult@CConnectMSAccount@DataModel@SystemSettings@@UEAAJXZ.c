/*
 * XREFs of ?GetInitializationResult@CConnectMSAccount@DataModel@SystemSettings@@UEAAJXZ @ 0x180205E50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$Start@$$V@ConnectMSAccountGetInitResult@UserPageTelemetry@@SA?AV01@XZ @ 0x1801FCD74 (--$Start@$$V@ConnectMSAccountGetInitResult@UserPageTelemetry@@SA-AV01@XZ.c)
 *     ??1ConnectMSAccountGetInitResult@UserPageTelemetry@@QEAA@XZ @ 0x180200CAC (--1ConnectMSAccountGetInitResult@UserPageTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180210730 (-Stop@-$ActivityBase@VUserPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CConnectMSAccount::GetInitializationResult(
        SystemSettings::DataModel::CConnectMSAccount *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  int InitResult; // eax
  unsigned int v5; // edi
  unsigned int v6; // ecx
  __int64 v7; // rsi
  unsigned int v9; // [rsp+28h] [rbp-190h]
  __int64 v10; // [rsp+30h] [rbp-188h] BYREF
  int TlsValue; // [rsp+38h] [rbp-180h] BYREF
  __int64 v12; // [rsp+40h] [rbp-178h]
  int *v13; // [rsp+48h] [rbp-170h]
  _BYTE v14[320]; // [rsp+50h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v12 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v10) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v10) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v13 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
        &asc_1803BB160[479LL - v3],
        this);
  }
  UserPageTelemetry::ConnectMSAccountGetInitResult::Start<>((UserPageTelemetry::ConnectMSAccountGetInitResult *)v14);
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_UserManagerSingleton);
  v5 = InitResult;
  if ( InitResult < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x377,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)InitResult);
  wil::ActivityBase<UserPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v14, v5);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v9 = v5;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Du,
      &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
      &asc_1803BB160[v7],
      this,
      v9,
      v10);
  }
  UserPageTelemetry::ConnectMSAccountGetInitResult::~ConnectMSAccountGetInitResult((UserPageTelemetry::ConnectMSAccountGetInitResult *)v14);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v10);
  return v5;
}
