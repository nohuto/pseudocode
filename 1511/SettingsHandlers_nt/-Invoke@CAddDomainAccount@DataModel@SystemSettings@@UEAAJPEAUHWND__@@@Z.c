/*
 * XREFs of ?Invoke@CAddDomainAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DD560
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1800805E0 (-StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@AddDomainAccountInvoke@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801D1E7C (--$Start@$$$V@AddDomainAccountInvoke@OtherUsersPageTelemetry@@SA-AV01@XZ.c)
 *     ??1AddDomainAccountInvoke@OtherUsersPageTelemetry@@QEAA@XZ @ 0x1801D4650 (--1AddDomainAccountInvoke@OtherUsersPageTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CAddDomainAccount::Invoke(
        SystemSettings::DataModel::CAddDomainAccount *this,
        HWND a2)
{
  int *Value; // rdi
  const char *v5; // rdx
  unsigned int v6; // ecx
  unsigned int v7; // edx
  __int64 v8; // rsi
  int v10; // [rsp+28h] [rbp-190h]
  __int64 v11; // [rsp+30h] [rbp-188h] BYREF
  int TlsValue; // [rsp+38h] [rbp-180h] BYREF
  __int64 v13; // [rsp+40h] [rbp-178h]
  int *v14; // [rsp+48h] [rbp-170h]
  _BYTE v15[320]; // [rsp+50h] [rbp-168h] BYREF

  v13 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v11) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v11) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  if ( Value )
    ++*Value;
  v5 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Au,
        &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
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
        &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
        &asc_18032A0F0[479LL - v6],
        this);
  }
  OtherUsersPageTelemetry::AddDomainAccountInvoke::Start<>((struct wil::details::IFailureCallback *)v15, (char)v5);
  if ( !*((_QWORD *)this + 28) )
  {
    *((_QWORD *)this + 28) = a2;
    SystemSettings::DataModel::CAdminFlowResizeHelper::StartMonitoring(
      (SystemSettings::DataModel::CAddDomainAccount *)((char *)this + 232),
      a2);
    (*(void (__fastcall **)(SystemSettings::DataModel::CAddDomainAccount *, SystemSettings::DataModel::CAddDomainAccount *))(*(_QWORD *)this + 192LL))(
      this,
      this);
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v15, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    v10 = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x5Bu,
      &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
      &asc_18032A0F0[v8],
      this,
      v10,
      v11);
  }
  OtherUsersPageTelemetry::AddDomainAccountInvoke::~AddDomainAccountInvoke((OtherUsersPageTelemetry::AddDomainAccountInvoke *)v15);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v11);
  return 0LL;
}
