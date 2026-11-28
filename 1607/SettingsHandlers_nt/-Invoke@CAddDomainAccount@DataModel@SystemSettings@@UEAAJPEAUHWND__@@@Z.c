/*
 * XREFs of ?Invoke@CAddDomainAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180209430
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1800A13B8 (-StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     ??$Start@$$V@AddDomainAccountInvoke@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801FCB0C (--$Start@$$V@AddDomainAccountInvoke@OtherUsersPageTelemetry@@SA-AV01@XZ.c)
 *     ??1AddDomainAccountInvoke@OtherUsersPageTelemetry@@QEAA@XZ @ 0x180200218 (--1AddDomainAccountInvoke@OtherUsersPageTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802103D8 (-Stop@-$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CAddDomainAccount::Invoke(
        SystemSettings::DataModel::CAddDomainAccount *this,
        HWND a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  unsigned int v6; // edx
  __int64 v7; // rdi
  int v9; // [rsp+28h] [rbp-190h]
  __int64 v10; // [rsp+30h] [rbp-188h] BYREF
  int TlsValue; // [rsp+38h] [rbp-180h] BYREF
  __int64 v12; // [rsp+40h] [rbp-178h]
  int *v13; // [rsp+48h] [rbp-170h]
  _BYTE v14[320]; // [rsp+50h] [rbp-168h] BYREF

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
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Au,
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
        0x5Au,
        &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
        &asc_1803BB160[479LL - v5],
        this);
  }
  OtherUsersPageTelemetry::AddDomainAccountInvoke::Start<>((OtherUsersPageTelemetry::AddDomainAccountInvoke *)v14);
  if ( !*((_QWORD *)this + 30) )
  {
    *((_QWORD *)this + 30) = a2;
    SystemSettings::DataModel::CAdminFlowResizeHelper::StartMonitoring(
      (SystemSettings::DataModel::CAddDomainAccount *)((char *)this + 248),
      a2);
    (*(void (__fastcall **)(SystemSettings::DataModel::CAddDomainAccount *, SystemSettings::DataModel::CAddDomainAccount *))(*(_QWORD *)this + 192LL))(
      this,
      this);
  }
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v14, 0LL);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v9 = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x5Bu,
      &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
      &asc_1803BB160[v7],
      this,
      v9,
      v10);
  }
  OtherUsersPageTelemetry::AddDomainAccountInvoke::~AddDomainAccountInvoke((OtherUsersPageTelemetry::AddDomainAccountInvoke *)v14);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v10);
  return 0LL;
}
