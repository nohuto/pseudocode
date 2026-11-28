/*
 * XREFs of ?GetSettingsCollection@CUserList@DataModel@SystemSettings@@MEAAJXZ @ 0x180207D80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$Start@$$V@UserListGetSettingsCollection@OtherUsersPageTelemetry@@SA?AV01@XZ @ 0x1801FD3FC (--$Start@$$V@UserListGetSettingsCollection@OtherUsersPageTelemetry@@SA-AV01@XZ.c)
 *     ??1UserListGetSettingsCollection@OtherUsersPageTelemetry@@QEAA@XZ @ 0x180201198 (--1UserListGetSettingsCollection@OtherUsersPageTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802103D8 (-Stop@-$ActivityBase@VOtherUsersPageLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CUserList::GetSettingsCollection(
        SystemSettings::DataModel::CUserList *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  unsigned int v4; // ecx
  __int64 v5; // rdi
  int v7; // [rsp+28h] [rbp-190h]
  __int64 v8; // [rsp+30h] [rbp-188h] BYREF
  int TlsValue; // [rsp+38h] [rbp-180h] BYREF
  __int64 v10; // [rsp+40h] [rbp-178h]
  int *v11; // [rsp+48h] [rbp-170h]
  _BYTE v12[320]; // [rsp+50h] [rbp-168h] BYREF

  v10 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v8) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v8) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v11 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x76u,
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
        0x76u,
        &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
        &asc_1803BB160[479LL - v3],
        this);
  }
  OtherUsersPageTelemetry::UserListGetSettingsCollection::Start<>((OtherUsersPageTelemetry::UserListGetSettingsCollection *)v12);
  if ( !*((_BYTE *)this + 264) )
    (*(void (__fastcall **)(SystemSettings::DataModel::CUserList *, SystemSettings::DataModel::CUserList *))(*(_QWORD *)this + 192LL))(
      this,
      this);
  wil::ActivityBase<OtherUsersPageLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v12, 0LL);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      v5 = 0LL;
    else
      v5 = 479LL - v4;
    v7 = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x77u,
      &WPP_8fae75ca9dd438a4f36bc6809fca4eb7_Traceguids,
      &asc_1803BB160[v5],
      this,
      v7,
      v8);
  }
  OtherUsersPageTelemetry::UserListGetSettingsCollection::~UserListGetSettingsCollection((OtherUsersPageTelemetry::UserListGetSettingsCollection *)v12);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v8);
  return 0LL;
}
